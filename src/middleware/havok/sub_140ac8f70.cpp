// name: hkbRagdollDriver::addAttachedRigidBody  // src: HAVOK_SDK (declared in hkbRagdollDriver.h; notes a body of the ragdoll in the map at +0x70; hkbAttachmentModifier::attach calls it)
// sub_140ac8f70: if obj->+0x88 is set and sub_140acad50(that) != -1, call sub_140aa6a60(&obj->+0x70, DAT_1420bce08, key, 1).
#include "global_names.h"  // global names
#include "types/hkbRagdollDriver.h"

struct Map;
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" int hkaRagdollInstance_FindBoneIndexForRigidBody(void* p, unsigned long long);  // 140acad50
extern "C" char DAT_1420bce08[];

extern "C" void sub_140ac8f70(hkbRagdollDriver* driver /* src: GUESS (high) */, unsigned long long rigidBody /* src: GUESS (high) */) {
    if (driver->ragdoll) {
        if (hkaRagdollInstance_FindBoneIndexForRigidBody(driver->ragdoll, rigidBody) != -1)
            hkMapBase_insert_a6a60((Map*)&driver->rigidBodyMap, hkContainerHeapAllocator_s_alloc, rigidBody, 1);
    }
}
