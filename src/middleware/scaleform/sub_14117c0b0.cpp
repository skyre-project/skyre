// name: GSysAllocWrapper::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.926; declared void * GSysAllocWrapper::`scalar deleting destructor'(unsigned int))
// GSysAllocBase scalar deleting destructor (vptr set twice; sized free of 0x168 when dl&1)
#include "types/GSysAllocWrapper.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a9a8b0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14117c0b0(GSysAllocWrapper* a1, char a2) {
    a1->Granulator = GSysAllocBase_vftable;
    (*(void**)a1) = GSysAllocBase_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x168);
    return a1;
}
