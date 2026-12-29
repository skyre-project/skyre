// name: PlayerControls::~PlayerControls`adjustor{24}'  // src: COMMONLIB (slot 0 of PlayerControls's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_1407b1c40 = PlayerControls::~PlayerControls; target named by COMMONLIB [vtable slot 0x0: ~PlayerControls[] override = default])
// sub_1407b1950: adjustor thunk (-0x18) to sub_1407b1c40
#include "types/PlayerControls.h"
struct PlayerControls;
extern "C" PlayerControls* PlayerControls_dtor_b1c40(void* self, char deleteFlags);  // 1407b1c40

extern "C" PlayerControls* sub_1407b1950(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PlayerControls_dtor_b1c40(subobject - 0x18, deleteFlags);
}
