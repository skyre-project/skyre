// name: hkDataWorldDict::findObjectsByBaseClass  // src: HAVOK_SDK (vtable slot 0x13 of hkDataWorldDict, declared by hkDataWorld: void findObjectsByBaseClass(const char* baseClassName, void* objectsOut))
// sub_140c5ceb0: loads a1->+0x10, zeroes dword at a3+8, forwards to sub_140c606d0(v3, a2, 1, 1, a3).
// a2 is a pointer (sub_140c606d0 tests rdx as 64-bit and uses it as the lookup key): no int truncation.
#include "types/hkDataWorldDict.h"

namespace {
// Struct_140c5ceb0_objectsOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5ceb0_objectsOut {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140c5ceb0_objectsOut) == 0xC, "Struct_140c5ceb0_objectsOut layout");
}
extern "C" __int64 hkDataWorldDict_ObjectTracker_findTrackedObjectsByBase(void* a, const void* key, int c, int d, void* e);  // 140c606d0

struct Opaque_140c5ceb0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_140c5ceb0(hkDataWorldDict* self, const Opaque_140c5ceb0_a2* className /* name src: FO4_PDB */, Struct_140c5ceb0_objectsOut* objectsOut /* name src: FO4_PDB */) {
    void* tracker = self->tracker;
    objectsOut->unk08 = 0;
    return hkDataWorldDict_ObjectTracker_findTrackedObjectsByBase(tracker, className, 1, 1, objectsOut);
}
