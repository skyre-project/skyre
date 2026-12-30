// name: hkpWorldPostSimulationListener::~hkpWorldPostSimulationListener  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpWorldPostSimulationListener() = default)
// sub_14066f970: scalar deleting dtor for hkpWorldPostSimulationListener (vtable 0x1419189f8; frees 8 bytes if a2&1)
#include "types/hkpWorldPostSimulationListener.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1419189f8[];

extern "C" void* sub_14066f970(hkpWorldPostSimulationListener* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(char**)self = hkpWorldPostSimulationListener_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
