#include <raylib.h>
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <queue>
#include <random>

int windowHeight = 1000;
int windowWidth = 1000;
int map_width = 10;
int map_height = 10;
int max_rooms = 10;
float cell_size = 100;

struct Room{
    bool can_create_room;
    bool is_end_room;
    bool is_start_room;
    bool is_boss_room;
    bool is_key_room;
    bool is_locked_room;
    int distance_from_start;
    Color color;
};

enum RoomType {
    EMPTY = 0,
    START = 1,
    REGULAR = 2,
    END = 3,
    BOSS = 4,
    //NOT IMPLEMENTED YET
    KEY = 5,
    LOCKED = 6,
};

std::queue<Room> checkable_rooms;
std::vector<std::vector<RoomType>> map;

void CreateRoom(int x, int y, RoomType room_type){
    // Fix this
    Room room;
    switch(room_type){
        case 0: // EMPTY CELL
            break;
        case 1: // START ROOM
            room.is_start_room = true;
            break;
        case 2: // REGULAR ROOM
            break;
        case 3: // END ROOM
            break;
        case 4: // BOSS ROOM
            break;
        case 5: // KEY ROOM
            break;
        case 6: // LOCKED ROOM
            break;
        default:
            break;
    }
    map[x][y] = room_type;
}

void GenerateStartRoom(){
    int x = GetRandomValue(0, map_width - 1);
    int y = GetRandomValue(0, map_height - 1);
    std::cout << x << y;
    CreateRoom(x, y, START);
}

void GenerateRooms(){
    int room_count = 0;
    while(room_count <= max_rooms){

    }
}

void GenerateBossRoom(){

}

void DrawEmptyGrid(){
    for(int i = 0; i < map_width; i++){
        for(int j = 0; j < map_height; j++){
           DrawRectangleLines(i * cell_size, j * cell_size, cell_size, cell_size, WHITE);
        }
    }
};

void DrawMap(){
    for(int i = 0; i < map_width; i++){
        for(int j = 0; j < map_height; j++){
            RoomType room_type = map[i][j];
            Color color = BLANK;
            switch(room_type){
                case 0: // EMPTY CELL
                    break;
                case 1: // START ROOM
                    color = BLUE;
                    break;
                case 2: // REGULAR ROOM
                    color = GRAY;
                    break;
                case 3: // END ROOM
                    color = DARKGRAY;
                    break;
                case 4: // BOSS ROOM
                    color = RED;
                    break;
                case 5: // KEY ROOM
                    color = YELLOW;
                    break;
                case 6: // LOCKED ROOM
                    color = ORANGE;
                    break;
                default:
                    break;
            }
            DrawRectangle(i * cell_size, j * cell_size, cell_size, cell_size, color);
        }
    }
}

int main(){
    InitWindow(windowWidth, windowHeight, "Exercise 05 - Generation");
    map = std::vector<std::vector<RoomType>>(map_width, std::vector<RoomType>(map_height));
    GenerateStartRoom();
    GenerateRooms();
    GenerateBossRoom();

    while(!WindowShouldClose()){
        BeginDrawing();
        ClearBackground(BLACK);
        DrawMap();
        DrawEmptyGrid();
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
