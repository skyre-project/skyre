// name: GSysAllocWrapper::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.926; declared void * GSysAllocWrapper::`scalar deleting destructor'(unsigned int))
// GSysAllocBase scalar deleting destructor (vptr set twice; sized free of 0x168 when dl&1)
#include "types/GSysAllocWrapper.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a9a8b0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14117c0b0(GSysAllocWrapper* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->Granulator = GSysAllocBase_vftable;
    (*(void**)self) = GSysAllocBase_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x168);
    return self;
}
