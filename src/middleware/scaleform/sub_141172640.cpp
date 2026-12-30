// name: GSysAllocBase::~GSysAllocBase  // src: COMMONLIB (vtable slot 0x0: virtual ~GSysAllocBase() = default)
#include "types/GSysAllocBase.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a9a8b0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141172640(GSysAllocBase* allocBase /* src: SCALEFORM_SDK (the destructor's class: Include layout, sizeof = the freed size) */, char deleteFlags /* src: GUESS (medium) */) {
    allocBase->__vftable = GSysAllocBase_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(allocBase, 8);
    return allocBase;
}
