// name: hkxNodeSelectionSet::~hkxNodeSelectionSet  // src: EXE (RTTI: slot 0 of hkxNodeSelectionSet's vtable, the deleting destructor)
// Destroys the node selection set and, if the flags say so, frees its memory.
#include "types/hkxNodeSelectionSet.h"
#include "havok_object.h"

extern "C" void hkxNodeSelectionSet_dtor_47ed0(hkxNodeSelectionSet* self);  // 140c47ed0: the destructor proper

extern "C" hkxNodeSelectionSet* sub_140c48ce0(hkxNodeSelectionSet* self, unsigned flags) throw(...) {
    hkxNodeSelectionSet_dtor_47ed0(self);
    return havok::FreeDestroyed(self, flags);
}
