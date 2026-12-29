// name: PlayerControls::~PlayerControls`adjustor{16}'  // src: COMMONLIB (slot 0 of PlayerControls's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1407b1c40 = PlayerControls::~PlayerControls; target named by COMMONLIB [vtable slot 0x0: ~PlayerControls[] override = default])
// Adjustor thunk (-0x10) forwarding to sub_1407b1c40
#include "types/PlayerControls.h"
#include "types/BSTEventSink.h"
struct PlayerControls;
extern "C" PlayerControls* PlayerControls_dtor_b1c40(void* self, char deleteFlags);  // 1407b1c40

extern "C" PlayerControls* sub_1407b1944(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PlayerControls_dtor_b1c40((char*)subobject - 0x10, deleteFlags);
}
