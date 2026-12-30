// name: GridArray::~GridArray  // src: COMMONLIB (vtable slot 0x0: virtual ~GridArray())
// GridArray scalar deleting destructor: set vtable, conditionally free(this, 0x18).
#include "types/GridArray.h"
#include "global_names.h"
extern "C" char DAT_141804488[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_140226f70(GridArray* self, char freeFlag /* src: GUESS (high) */) {
    *(void**)self = GridArray_vftable;
    if ((freeFlag & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18);
    return self;
}
