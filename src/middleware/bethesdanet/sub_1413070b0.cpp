// name: std::_Ref_count_obj::_Destroy  // src: GUESS (confidence: medium) (destroys the player that lies behind the counter block at +10; logs "Player was destroyed (%zu left)")
// The last owner of a player is gone.
#include "bnet_counted.h"

struct PlayerRefCount {
    char unk00[0x10];                   // 00
    bnet::Player player;                // 10
};

extern "C" void sub_1413070b0(PlayerRefCount* self) noexcept {
    bnet::DestroyPlayer(&self->player);
}
