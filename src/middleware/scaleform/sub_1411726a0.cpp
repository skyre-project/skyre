// name: GSysMemoryMap::~GSysMemoryMap  // src: SCALEFORM_SDK (vtable slot 5 of RTTI GSysMemoryMap, the destructor in the GFx 3.3.94 headers' layout)
// GSysMemoryMap scalar deleting destructor (vtable store, optional free with size 8).
#include "types/GSysMemoryMap.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a9a950[];
extern "C" void* sub_1411726a0(GSysMemoryMap* memoryMap /* src: SCALEFORM_SDK (the destructor's class: Include layout, sizeof = the freed size) */, char deleteFlags /* src: GUESS (medium) */) {
    memoryMap->__vftable = GSysMemoryMap_vftable;
    if (deleteFlags & 1)
        ((void (*)(void*, int))operator_delete_sized)(memoryMap, 8);
    return memoryMap;
}
