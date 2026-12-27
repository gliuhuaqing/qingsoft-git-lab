#include "volume.h"
#include <iostream>

int main() {
    std::cout << "volume(101) = " << player_volume(101) << '\n';
    if (player_volume(-1) != 0) return 1;
    if (player_volume(40) != 40) return 1;
    if (player_volume(100) != 100) return 1;
    if (player_volume(101) != 100) return 1;
    std::cout << "PASS\n";
    return 0;
}
