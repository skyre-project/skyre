// name: CreditsMenu::~CreditsMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~GFxFunctionHandler() = default)
// sub_140929d34: adjustor thunk (-0x30) forwarding to sub_140929d40
#include "types/CreditsMenu.h"
struct CreditsMenu;
struct Opaque_140929d34_a1;
extern "C" CreditsMenu* CreditsMenu_dtor_29d40(void* a1, char a2);  // 140929d40

extern "C" CreditsMenu* sub_140929d34(Opaque_140929d34_a1* a1, char a2) {
    return CreditsMenu_dtor_29d40((char*)a1 - 0x30, a2);
}
