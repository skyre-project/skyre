// name: hkDataWorldDict::findObjectsByExactClass  // src: HAVOK_SDK (vtable slot 0x14 of hkDataWorldDict, declared by hkDataWorld: void findObjectsByExactClass(const char* className, void* objectsOut))
// Wrapper: forwards self->+0x10 and a2 to sub_140c606d0 with flags (0,1,a3); zeroes a3->+8 first.
// a2 is a pointer (sub_140c606d0 tests rdx as 64-bit and uses it as the lookup key): no int truncation.
#include "types/hkDataWorldDict.h"

namespace {
// Struct_140c5cee0_objectsOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5cee0_objectsOut {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140c5cee0_objectsOut) == 0xC, "Struct_140c5cee0_objectsOut layout");
}
extern "C" long long hkDataWorldDict_ObjectTracker_findTrackedObjectsByBase(void* self, const void* key, int recurse, int collectObjects, void* a5);  // 140c606d0

struct Opaque_140c5cee0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c5cee0(hkDataWorldDict* self, const Opaque_140c5cee0_a2* className /* name src: FO4_PDB */, Struct_140c5cee0_objectsOut* objectsOut /* name src: FO4_PDB */) {
    void* tracker = self->tracker;
    objectsOut->unk08 = 0;
    return hkDataWorldDict_ObjectTracker_findTrackedObjectsByBase(tracker, className, 0, 1, objectsOut);
}
