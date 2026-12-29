// name: ModManagerMenu::~ModManagerMenu`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: virtual ~GFxFunctionHandler() = default)
// Adjustor thunk (-0x40) forwarding to scalar deleting destructor sub_1405b7c80.
#include "types/ModManagerMenu.h"
struct ModManagerMenu;

extern "C" ModManagerMenu* ModManagerMenu_dtor_b7c80(ModManagerMenu* self, char flags);  // 1405b7c80

extern "C" ModManagerMenu* sub_1405b7b0c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return ModManagerMenu_dtor_b7c80((ModManagerMenu*)(subobject - 0x40), deleteFlags);
}
