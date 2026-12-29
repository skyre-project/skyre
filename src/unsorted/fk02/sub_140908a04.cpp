// name: BookMenu::~BookMenu`adjustor{72}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk to sub_140908a10 (this - 0x48)
#include "types/BookMenu.h"
#include "types/BSTEventSink.h"
struct BookMenu;
extern "C" BookMenu* BookMenu_dtor_08a10(void* self, char flags);  // 140908a10

extern "C" BookMenu* sub_140908a04(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BookMenu_dtor_08a10((char*)subobject - 0x48, deleteFlags);
}
