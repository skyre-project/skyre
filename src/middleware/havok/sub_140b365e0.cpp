// name: hkpConvexListFilter::~hkpConvexListFilter  // src: COMMONLIB (vtable slot 0x0: ~hkpConvexListFilter() override)
// Destroys the convex list filter and, if the flags say so, frees its memory.
#include "types/hkpConvexListFilter.h"
#include "havok_object.h"

extern "C" hkpConvexListFilter* sub_140b365e0(hkpConvexListFilter* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
