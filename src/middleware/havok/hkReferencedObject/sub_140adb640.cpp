// name: hkbSymbolLinker::~hkbSymbolLinker  // src: GUESS (confidence: high) (hkbWorld's destructor runs it on its four linkers, the functions that link a behaviour on their own ones)
// Destroys the map and the names. The first memory of the names came from the stack of the thread and goes back there.
#include "havok_stack_memory.h"
#include "havok_object.h"
#include "types/hkbSymbolLinker.h"

extern "C" void hkCachedHashMap_dtor_b55b0(clib::hkMapOf* map);  // 140ab55b0
extern "C" void hkStringPtr_dtor(clib::hkStringPtr* self);  // 140aa77d0

static __forceinline void DestroyNames(clib::hkArrayOf<clib::hkStringPtr>& names) {
    for (int i = names.size - 1; i >= 0; --i)
        hkStringPtr_dtor(&names.items[i]);
    names.size = 0;
}

extern "C" void sub_140adb640(hkbSymbolLinker* self) {
    hkCachedHashMap_dtor_b55b0(&self->nameToIdMap);
    if (self->localMemory == self->idToNameMap.data)
        DestroyNames(self->idToNameMap);
    havok::StackFree(self->localMemory, havok::RoundUp(self->localCapacity * (int)sizeof(clib::hkStringPtr), 128));
    DestroyNames(self->idToNameMap);
    havok::FreeArray<sizeof(clib::hkStringPtr)>(self->idToNameMap);
}
