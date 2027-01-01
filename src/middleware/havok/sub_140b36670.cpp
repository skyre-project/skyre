// name: hkpDefaultConvexListFilter::~hkpDefaultConvexListFilter  // src: EXE (RTTI: slot 0 of hkpDefaultConvexListFilter's vtable, the deleting destructor)
// Destroys the default convex list filter and, if the flags say so, frees its memory.
#include "types/hkpDefaultConvexListFilter.h"
#include "havok_object.h"

extern "C" hkpDefaultConvexListFilter* sub_140b36670(hkpDefaultConvexListFilter* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
