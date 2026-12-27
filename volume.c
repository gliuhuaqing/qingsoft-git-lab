#include "volume.h"

int player_volume(int input) {
    return input < 0 ? 0 : input;
}
