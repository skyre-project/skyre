// name: MainMenu::~MainMenu`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: virtual ~GFxFunctionHandler() = default)
// sub_14095e35c: [thunk] this-adjuster (-0x40) tail-calling sub_14095e400
#include "types/MainMenu.h"
struct MainMenu;
struct Opaque_14095e35c_a1;
extern "C" MainMenu* MainMenu_dtor_5e400(MainMenu* a1, unsigned int a2);  // 14095e400

extern "C" MainMenu* sub_14095e35c(Opaque_14095e35c_a1* a1, unsigned int a2) {
    return MainMenu_dtor_5e400((MainMenu*)((char*)a1 - 0x40), a2);
}
