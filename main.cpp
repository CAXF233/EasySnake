#include<iostream>
#include<vector>

void process_input();
char input;

void update();
void render();
const int FRAME_HEIGHT{15};
const int FRAME_WIDTH{20};
const char FRAME_EMPTY_CELL{'#'};
std::vector<std::vector<char>>frame(FRAME_HEIGHT, std:: vector<char>(FRAME_WIDTH,FRAME_EMPTY_CELL));

int main()
{
    while (true){
        render();
    }
	//test unit
	std::cout << "Hello,world!" << std::endl;
}

void process_input()
{

}

void update()
{

}

void render()
{
    std::system("cls");
    for (int row = 0; row < FRAME_HEIGHT; ++row) {
        for (int col = 0; col < FRAME_WIDTH; ++col) {
            std::cout << frame[row][col];
        }
    std::cout << "\n";
    }
}
