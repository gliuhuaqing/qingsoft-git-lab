#include "volume.h"

int player_volume(int input) {
    if (input > 100) return 100;
    return input < 0 ? 0 : input;
}
