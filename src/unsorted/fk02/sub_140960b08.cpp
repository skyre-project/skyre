// name: MenuControls::~MenuControls`adjustor{8}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_140960b08: adjustor thunk (-8) to sub_140960be0
#include "types/MenuControls.h"
struct MenuControls;
struct Opaque_140960b08_a1;
extern "C" MenuControls* MenuControls_dtor_60be0(void* self, char deleteFlags);  // 140960be0

extern "C" MenuControls* sub_140960b08(Opaque_140960b08_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MenuControls_dtor_60be0((char*)subobject - 8, deleteFlags);
}
