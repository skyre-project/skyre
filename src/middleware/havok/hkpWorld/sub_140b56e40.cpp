// name: hkpWorld::removePhysicsSystem  // src: HAVOK_SDK (between matched neighbours of the same object 0.602, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::removePhysicsSystem(hkpPhysicsSystem const *))
// sub_140b56e40: walks four pointer-array tables of a record, dispatching per-entry callees and a bulk fallback.
#include "types/hkpWorld.h"
#include "types/hkpPhysicsSystem.h"
#include "types/hkpWorldObject.h"

namespace {
// Struct_140b56e40_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b56e40_d {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140b56e40_d) == 0x50, "Struct_140b56e40_d layout");
}
extern "C" void hkpWorld_removeEntityBatch(char* self, void** ents, int n);  // 140b55500
extern "C" unsigned char* hkpWorld_removeConstraint(char* self, unsigned char* out, char* ent);  // 140b55a60
extern "C" void hkpWorld_removeAction(char* w, void* arg);  // 140b55e20
extern "C" void hkpWorld_removePhantomBatch(char* self, long long* ents, unsigned n);  // 140b56780

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b56e40(hkpWorld* self, hkpPhysicsSystem* d) {
    char outFlag;
    int phantomIdx = 0, constraintIdx = 0, actionIdx = 0, leadingBodyCount = 0, leadingPhantomCount = 0, bodyIdx = 0, n18 = 0, n48 = 0, idx = 0;
    long long off = 0;
    hkpWorldObject* e;
    void** p;
    void* result;

    if (d->constraints.size > 0) {
        off = 0;
        do {
            e = (hkpWorldObject*)*(char**)((char*)d->constraints.data + off);
            if (e && e->world) hkpWorld_removeConstraint((char*)self, (unsigned char*)&outFlag, (char*)e);
            ++constraintIdx;
            off += 8;
        } while (constraintIdx < d->constraints.size);
    }

    actionIdx = 0;
    if (d->actions.size > 0) {
        off = 0;
        do {
            e = (hkpWorldObject*)*(char**)((char*)d->actions.data + off);
            if (e) hkpWorld_removeAction((char*)self, e);
            ++actionIdx;
            off += 8;
        } while (actionIdx < d->actions.size);
    }

    n18 = d->rigidBodies.size;
    leadingBodyCount = 0;
    if (n18 <= 0) goto L16;
    idx = 0;
    p = (void**)d->rigidBodies.data;
    while (*p) {
        ++leadingBodyCount;
        ++idx;
        ++p;
        if (idx >= n18) goto L16;
    }
    if (leadingBodyCount == -1) goto L16;
    bodyIdx = 0;
    if (d->rigidBodies.size > 0) {
        off = 0;
        do {
            e = (hkpWorldObject*)*(char**)((char*)d->rigidBodies.data + off);
            if (e) self->RemoveEntity((unsigned char*)&outFlag, (char*)e);
            ++bodyIdx;
            off += 8;
        } while (bodyIdx < d->rigidBodies.size);
    }
    goto L4;
L16:
    hkpWorld_removeEntityBatch((char*)self, (void**)d->rigidBodies.data, d->rigidBodies.size);
L4:
    leadingPhantomCount = 0;
    n48 = d->phantoms.size;
    if (n48 <= 0) goto LCALL;
    idx = 0;
    p = (void**)d->phantoms.data;
    while (*p) {
        ++leadingPhantomCount;
        ++idx;
        ++p;
        if (idx >= n48) goto LCALL;
    }
    if (leadingPhantomCount == -1) goto LCALL;
    phantomIdx = 0;
    if (d->phantoms.size > 0) {
        off = 0;
        do {
            result = d->phantoms.data;
            e = (hkpWorldObject*)*(char**)((char*)result + off);
            if (e) self->RemovePhantom(e);
            ++phantomIdx;
            off += 8;
        } while (phantomIdx < d->phantoms.size);
    }
    return result;
LCALL:
    hkpWorld_removePhantomBatch((char*)self, (long long*)d->phantoms.data, d->phantoms.size);
    return d->phantoms.data;
}
