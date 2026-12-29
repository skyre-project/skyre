// hkaRagdollInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaRagdollInstance.h
#include "types/Struct_140aca000.h"
#include "types/Struct_140acad50.h"
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include "types/hkaRagdollInstance.h"
extern "C" void hkpWorld_addEntityBatch(hkpWorld* w, void* ents, int n, int mode);
extern "C" hkpConstraintInstance* hkpWorld_addConstraint(hkpWorld* self, hkpConstraintInstance* item);
extern "C" void hkpWorld_updateCollisionFilterOnEntity(hkpWorld* self, char* obj, int p3, int flag);

// sub_140bf4c20  name: hkaRagdollInstance::InitRagdollInstance  // src: GUESS (confidence: medium) (early-outs if bodies are set up, then registers rigid bodies and constraints into the ragdoll contex)
// sub_140bf4c20: early-out if first entry is populated; else run sub_140b54e20, loop sub_140b55940 over a1+0x20, and if a3 loop sub_140b56fd0 over a1+0x10.
int hkaRagdollInstance::InitRagdollInstance(ahkpWorld* ragdollCtx /* src: GUESS (low) */, char updateBodies /* src: GUESS (low) */) {
    SKD_FN(140bf4c20);
    Struct_140acad50* bodyArray = (Struct_140acad50*)this->rigidBodies.data;  // src: GUESS (medium)
    if (bodyArray->unk00 && bodyArray->unk00->unk10)
        return 1;
    hkpWorld_addEntityBatch(ragdollCtx, this->rigidBodies.data, this->rigidBodies.size, 1);
    int bodyIndex = 0;  // src: GUESS (medium)
    int constraintIndex = 0;  // src: GUESS (medium)
    if (this->constraints.size > 0) {
        int constraintOffset = 0;  // src: GUESS (medium)
        do {
            hkpWorld_addConstraint(ragdollCtx, (hkpConstraintInstance*)*(char**)((char*)this->constraints.data + constraintOffset));
            ++constraintIndex;
            constraintOffset += 8;
        } while (constraintIndex < this->constraints.size);
    }
    if (updateBodies) {
        int rigidBodyCount = this->rigidBodies.size;  // src: GUESS (medium)
        if (rigidBodyCount > 0) {
            do {
                hkpWorld_updateCollisionFilterOnEntity(ragdollCtx, (char*)this->rigidBodies.items[bodyIndex], 1, 0);
                ++bodyIndex;
            } while (bodyIndex < rigidBodyCount);
        }
    }
    return 0;
}
