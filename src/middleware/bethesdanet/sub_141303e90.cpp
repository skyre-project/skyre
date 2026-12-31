// name: bnet::Player::~Player  // src: GUESS (confidence: high) (logs "Player was destroyed (%zu left)")
// Destroys a player: tells the log, releases the session and counts one player less.
#include "bnet_counted.h"

extern "C" void sub_141303e90(bnet::Player* self) noexcept {
    bnet::DestroyPlayer(self);
}
