// name: CreditsMenu::~CreditsMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~GFxFunctionHandler() = default)
// sub_140929d34: adjustor thunk (-0x30) forwarding to sub_140929d40
#include "types/CreditsMenu.h"
struct CreditsMenu;
struct Opaque_140929d34_a1;
extern "C" CreditsMenu* CreditsMenu_dtor_29d40(void* self, char flags);  // 140929d40

extern "C" CreditsMenu* sub_140929d34(Opaque_140929d34_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return CreditsMenu_dtor_29d40((char*)subobject - 0x30, deleteFlags);
}
