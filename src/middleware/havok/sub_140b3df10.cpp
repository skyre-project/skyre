// name: hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity  // src: EXE (RTTI: slot 0 of hkpConvexVerticesConnectivity's vtable, the deleting destructor)
// Destroys the convex vertices connectivity and, if the flags say so, frees its memory.
#include "types/hkpConvexVerticesConnectivity.h"
#include "havok_object.h"

extern "C" void hkpConvexVerticesConnectivity_dtor_3d9a0(hkpConvexVerticesConnectivity* self);  // 140b3d9a0: the destructor proper

extern "C" hkpConvexVerticesConnectivity* sub_140b3df10(hkpConvexVerticesConnectivity* self, unsigned flags) throw(...) {
    hkpConvexVerticesConnectivity_dtor_3d9a0(self);
    return havok::FreeDestroyed(self, flags);
}
