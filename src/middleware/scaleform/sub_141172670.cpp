// name: GSysAllocPaged::~GSysAllocPaged  // src: COMMONLIB (vtable slot 0x0: virtual ~GSysAllocBase() = default)
// GSysAllocBase scalar deleting destructor: set vtable, conditionally free (size 8), return this.
#include "types/GSysAllocPaged.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a9a8b0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141172670(GSysAllocPaged* pagedAlloc /* src: SCALEFORM_SDK (the destructor's class: Include layout, sizeof = the freed size) */, char deleteFlags /* src: GUESS (medium) */) {
    pagedAlloc->__vftable = GSysAllocBase_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)((void**)pagedAlloc, 8);
    return pagedAlloc;
}
