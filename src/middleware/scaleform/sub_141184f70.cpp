// name: GSysAllocMemoryMap::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.920; declared void * GSysAllocMemoryMap::`scalar deleting destructor'(unsigned int))
// GSysAllocBase scalar deleting dtor: set vftable, optional sized free, return this.
#include "global_names.h"  // global names
extern "C" char DAT_141a9a8b0[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

extern "C" void* sub_141184f70(void** a1, char a2) {
    *a1 = GSysAllocBase_vftable;
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x358);
    return a1;
}
