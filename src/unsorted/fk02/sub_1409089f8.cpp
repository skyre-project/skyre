// name: BookMenu::~BookMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1409089f8: adjustor thunk (-0x30) forwarding to sub_140908a10
#include "types/BookMenu.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
struct BookMenu;
extern "C" BookMenu* BookMenu_dtor_08a10(void* a1, char a2);  // 140908a10

extern "C" BookMenu* sub_1409089f8(SimpleAnimationGraphManagerHolder* a1, char a2) {
    return BookMenu_dtor_08a10((char*)a1 - 0x30, a2);
}
