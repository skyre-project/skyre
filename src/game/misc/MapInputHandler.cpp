// MapInputHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapInputHandler.h
#include "types/MapInputHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418f02e0[];

// sub_14099f8f0  name: MapInputHandler::~MapInputHandler  // src: COMMONLIB (vtable slot 0x0: virtual ~MapInputHandler())
// Destroys the object; the caller's flag says whether its memory is freed too.
MapInputHandler* MapInputHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14099f8f0);
    *(void**)this = MenuEventHandler_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}
