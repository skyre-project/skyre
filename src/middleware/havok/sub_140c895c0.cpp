// name: hkpMultiRayConvexAgent::~hkpMultiRayConvexAgent  // src: EXE (RTTI: slot 0 of hkpMultiRayConvexAgent's vtable, the deleting destructor)
// Destroys the multi ray convex agent and, if the flags say so, frees its memory.
#include "types/hkpMultiRayConvexAgent.h"
#include "havok_object.h"

extern "C" hkpMultiRayConvexAgent* sub_140c895c0(hkpMultiRayConvexAgent* self, unsigned flags) throw(...) {
    havok::FreeArray<2>(self->contactInfo);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
