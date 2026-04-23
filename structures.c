#include <stdio.h>


// Structures

typedef struct {
    int filled;
    char point_type;
} Cell;

typedef struct {
    Cell cells[3][3];
    char turns[250];
    
} Table;


// Functions

Table create_table() {
    Table table = {
        {
        {{0, '_'}, {0, '_'}, {0, '_'}},
        {{0, '_'}, {0, '_'}, {0, '_'}},
        {{0, '_'}, {0, '_'}, {0, '_'}}
        },
        {""}
    };
    printf("Table memory address: %p\n", &table);
    return table;
}


void display_table(Table table, char mode, int turn_pos) {
    printf("\n======================\n");
    for (int cy=0; cy<3; cy++) {
        for (int cx=0; cx<3; cx++) {
            if (mode == 'f') {
                int printer = table.cells[cy][cx].filled;
                printf(" %d ", printer);
            } else if (mode == 'p') {
                printf(" %p ", &table.cells[cy][cx]); 
            } else {
                char printer = table.cells[cy][cx].point_type;
                printf(" %c ", printer);
            };
        };
        printf("\n");
    };
    //printf("Turnos: \n(%d) - %s\n", turn_pos, table.turns);
    printf("\nTable memory address: %p\n", &table);
    printf("======================\n");
    printf("\n\n");
}


int check_for_winner(Table table, int *isWin_prt, char *winner_prt) {
    
    // Check rows
    for (int i=0; i<3; i++) {
        if (table.cells[i][0].point_type == table.cells[i][1].point_type &&
            table.cells[i][1].point_type == table.cells[i][2].point_type &&
            table.cells[i][0].filled) {
            *isWin_prt = 1;
            *winner_prt = table.cells[i][0].point_type;
            
            return 1; // Winner found
        };
    };
    // Check columns
    for (int i=0; i<3; i++) {
        if (table.cells[0][i].point_type == table.cells[1][i].point_type &&
            table.cells[1][i].point_type == table.cells[2][i].point_type &&
            table.cells[0][i].filled) {
            *isWin_prt = 1;
            *winner_prt = table.cells[0][i].point_type;
            return 1; // Winner found
        };
    };
    // Check diagonals
    if (table.cells[0][0].point_type == table.cells[1][1].point_type &&
        table.cells[1][1].point_type == table.cells[2][2].point_type &&
        table.cells[0][0].filled) {
        *isWin_prt = 1;
        *winner_prt = table.cells[0][0].point_type;
        return 1; // Winner found
    };
    if (table.cells[0][2].point_type == table.cells[1][1].point_type &&
        table.cells[1][1].point_type == table.cells[2][0].point_type &&
        table.cells[0][2].filled) {
        *isWin_prt = 1;
        *winner_prt = table.cells[0][2].point_type;
        return 1; // Winner found
    };
    //*winner_prt = 'no winner';
    return 0; // No winner found
    };


int player_turn(Table *table, char player, int pos, int *stop, int turn_pos) {
    printf("TURNO DEL JUGADOR %d (%c)\n", pos, player);
    char position[3]; // Incluye espacio para el carácter de terminación nulo
    printf("=> Posición del tablero (xy):");
    scanf("%s", position);
    //printf("\nSeleccionado: %s\n\n", position);
    if (position[0] == 'q') {
        *stop = 1;
        return 0;
    } else {
        int x = position[0] - '1';
        int y = position[1] - '1';
        if (x < 0 || x > 2 || y < 0 || y > 2) {
            printf("Posición inválida. Intente de nuevo.\n");
            return 0;
        } else {
            
            // Access the selected cell using a pointer (only to display values and get pointer)
            Cell selected_cell = table->cells[y][x];
            // Create a pointer to the selected cell (to modify its values)
            Cell *selected_cell_ptr = &selected_cell;
            if (selected_cell.filled) {
                printf("Posición ya ocupada. Intente de nuevo.\n");
                return 0;
            } else {
                
                // Set the selected cell members values using the pointer
                selected_cell_ptr->filled = 1;
                selected_cell_ptr->point_type = player;
                
                // Update the table with the modified cell
                table->cells[y][x] = *selected_cell_ptr;

                // Store the move in the turns array
                int turns_pos = turn_pos * 2;
                table->turns[turns_pos] = x + '0'; // Convert to character representation
                table->turns[turns_pos + 1] = y + '0'; // Convert to character representation

                // Emtpy -3 last cell to only store 3 moves per player (6 moves total)
                if (turn_pos >= 6) {
                    int empty_pos = turns_pos - 12;
                    int empty_x = table->turns[empty_pos] - '0';
                    int empty_y = table->turns[empty_pos + 1] - '0';
                    //printf("\n\nEmptying position %d: %d%d\n", empty_pos, empty_x, empty_y);
                    table->cells[empty_y][empty_x].filled = 0;
                    table->cells[empty_y][empty_x].point_type = '_';
                    
                };

                return 1;
            };
            
            
            
            
            return 1;
        };
    };
};


// Main function (program)

int main() {

    // Initialize the game
    printf("Initializing game...\n");
    Table table = create_table();

    int isWin = 0;
    char winner;
    int player_turn_pos = 0;
    int stop = 0;
    char player_name;
    int displaying_pos;

    // Game loop
    while (!(check_for_winner(table, &isWin, &winner))) {

        // Display the current state of the game
        display_table(table, 'p', player_turn_pos);

        // Determine the current player
        if (player_turn_pos % 2 == 0) {
            player_name = 'X';
            displaying_pos = 1;
        } else{
            player_name = 'O';
            displaying_pos = 2;
        };

        // Get player's move and update the game state
        int step_move = player_turn(&table, player_name, displaying_pos, &stop, player_turn_pos);
        // Move to next player's turn if movement valid (step_move == 1)
        player_turn_pos += step_move;
        // Check if the user decided to stop the game
        if (stop) {
            break;
        };
    };
    
    // Display the final result
    printf("\n\n");
    if (!(stop)) {
        display_table(table, 'b', player_turn_pos);
        printf("Ganador: %c\n\n···································\n", winner);
    } else {
        printf("Terminando juego por orden de jugador %d (%c).\n\n···································\n", displaying_pos, player_name);
    };

    
    return 0;
}