// name: BookMenu::~BookMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1409089f8: adjustor thunk (-0x30) forwarding to sub_140908a10
#include "types/BookMenu.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
struct BookMenu;
extern "C" BookMenu* BookMenu_dtor_08a10(void* self, char flags);  // 140908a10

extern "C" BookMenu* sub_1409089f8(SimpleAnimationGraphManagerHolder* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BookMenu_dtor_08a10((char*)subobject - 0x30, deleteFlags);
}
