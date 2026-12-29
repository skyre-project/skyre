// name: MistMenu::~MistMenu`adjustor{72}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// Adjuster thunk for sub_140966be0 (this -= 0x48).
#include "types/MistMenu.h"
struct MistMenu;
struct Opaque_140966bcc_a1;

extern "C" MistMenu* MistMenu_dtor_66be0(MistMenu* self, char flags);  // 140966be0

extern "C" MistMenu* sub_140966bcc(Opaque_140966bcc_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MistMenu_dtor_66be0((MistMenu*)((char*)subobject - 0x48), deleteFlags);
}
