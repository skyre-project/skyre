// name: tryMoveEntity  // src: HAVOK_SDK (matching code (stage gap, score 0.850))
// sub_140ba2680: find a3 in a1 (index v8) and a2; if absent from a2 and present in a1, set a2->flag(+0x60), call sub_140b7ae20 and sub_140b7afa0.
#include "types/hkpPhysicsSystem.h"

namespace {
// Struct_140ba2680_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpPhysicsSystem at the same offsets
}
extern "C" unsigned char* hkpEntity_isActive(void* a, void* out);  // 140b4b240
extern "C" void hkpPhysicsSystem_addRigidBody(void* self, void* body);  // 140b7ae20
extern "C" void hkpPhysicsSystem_removeRigidBody(void* sys, int idx);  // 140b7afa0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ba2680(hkpPhysicsSystem* srcSys /* src: GUESS (medium) */, hkpPhysicsSystem* dstSys /* src: GUESS (medium) */, void* body /* src: GUESS (medium) */) {
    char buf;
    int srcIdx = 0;
    int n1 = srcSys->rigidBodies.size;
    if (n1 <= 0) {
        srcIdx = -1;
    } else {
        void** p = (void**)srcSys->rigidBodies.data;
        int i = 0;
        while (*p != body) {
            ++srcIdx;
            ++i;
            ++p;
            if (i >= n1) {
                srcIdx = -1;
                break;
            }
        }
    }
    int idx2 = -1;
    int n2 = dstSys->rigidBodies.size;
    if (n2 > 0) {
        void** q = (void**)dstSys->rigidBodies.data;
        int j = 0;
        while (*q != body) {
            ++idx2;
            ++j;
            ++q;
            if (j >= n2) {
                idx2 = -1;
                break;
            }
        }
        if (idx2 != -1) return;
    }
    if (srcIdx == -1) return;
    bool activeFlag = dstSys->active != 0 || *hkpEntity_isActive(body, &buf) != 0;
    dstSys->active = activeFlag;
    hkpPhysicsSystem_addRigidBody(dstSys, body);
    hkpPhysicsSystem_removeRigidBody(srcSys, srcIdx);
}
