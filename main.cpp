#include <iostream>
#include <chrono>
#include <thread>

void fnaf1() {
	const std::string cam_map = R"(
                   [CAM 1A]
                      |
                   [CAM 1B]
    [CAM 5]------- [      ] ------------------------[CAM 7]
             |        |            |
             |        |            |
             |     [CAM 1C]        |                 
    [CAM 3]  |        |            |          ----[CAM 6]
		 |___|		  |            |          |
                      [CAM 2A]     |    [CAM 4A]
                         |         |     |  |
                         |         |_____|  |
                         |                  |
                      [CAM 2B]--[ YOU ]--[CAM 4B]
    )";
}

int main() {
	int fnafGame = 0;
	std::cout << "Enter Fnaf Game (1 to 6) : " << std::endl;
	std::cin >> fnafGame;
	fnafGame += 1;

	switch (fnafGame) {
		case 1:
			fnaf1();
			break;
		case 2:
			break;
		default:
			std::cerr << "Invalid Game\n";
			return 1;
	}

	// Test
	std::chrono::seconds seconds = std::chrono::seconds(5);
	std::this_thread::sleep_for(seconds);
	std::cout << "Hi\n";

	return 0;
}