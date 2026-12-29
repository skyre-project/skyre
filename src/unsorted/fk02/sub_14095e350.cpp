// name: MainMenu::~MainMenu`adjustor{56}'  // src: COMMONLIB (slot 0 of MainMenu's vtable for its +0x38 subobject (RTTI); adjustor thunk: this-0x38 then jmp sub_14095e400 = MainMenu::~MainMenu; target named by COMMONLIB [vtable slot 0x0: ~MainMenu[] override])
// sub_14095e350: adjustor thunk (-0x38) to scalar deleting destructor sub_14095e400
#include "types/MainMenu.h"
struct MainMenu;
struct Opaque_14095e350_a1;
extern "C" MainMenu* MainMenu_dtor_5e400(MainMenu* self, unsigned int deleteFlags);  // 14095e400

extern "C" MainMenu* sub_14095e350(Opaque_14095e350_a1* subobject /* src: GUESS (medium) */, unsigned int deleteFlags /* src: GUESS (medium) */) {
    return MainMenu_dtor_5e400((MainMenu*)((char*)subobject - 0x38), deleteFlags);
}
