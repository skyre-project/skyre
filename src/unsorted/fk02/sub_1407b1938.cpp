// name: PlayerControls::~PlayerControls`adjustor{8}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1407b1938: [thunk]: adjustor{8} for scalar deleting destructor sub_1407b1c40
#include "types/PlayerControls.h"
struct PlayerControls;

extern "C" PlayerControls* PlayerControls_dtor_b1c40(void* self, char deleteFlags);  // 1407b1c40

extern "C" PlayerControls* sub_1407b1938(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PlayerControls_dtor_b1c40(subobject - 8, deleteFlags);
}
