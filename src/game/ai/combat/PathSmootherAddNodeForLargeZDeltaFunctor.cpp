// PathSmootherAddNodeForLargeZDeltaFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathSmootherAddNodeForLargeZDeltaFunctor.h
#include "types/PathSmootherAddNodeForLargeZDeltaFunctor.h"
#include "types/_nested.h"
struct BSNavmesh;
namespace {
// Struct_141241580_recIn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141241580_recIn {
    long long navMesh;                    // 00  src: GUESS (medium)
    unsigned short flags;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char location[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141241580_recIn) == 0x20, "Struct_141241580_recIn layout");
}
namespace {
// Struct_141241580_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141241580_slot {
    long long navMesh;                    // 00  src: GUESS (medium)
    unsigned short flags;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    float locationX;                        // 18  src: GUESS (medium)
    float locationY;                        // 1C  src: GUESS (medium)
    float locationZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141241580_slot) == 0x28, "Struct_141241580_slot layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* self, unsigned short triIndex, void* query, void* outHeight);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
// 140ce0a20
namespace {
struct Rec {
    long long handle;  // src: GUESS (medium) (u64 at +0x00)
    unsigned short flags;  // src: GUESS (low) (u16 at +0x08)
    int field10;  // src: GUESS (low) (u32 at +0x10)
    float pos[3];  // src: GUESS (medium) (float triple at +0x18)
};
struct ScrapFunctor {
    void* vt;
    char* arr;
};
}

// sub_141241580  name: PathSmootherAddNodeForLargeZDeltaFunctor::operator()  // src: FO4_PDB (order: between 141241490 and 141241670; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 217, here 225)
// sub_141241580: copies the 0x28-byte record a2 {u64 +0, u16 +8, u32 +0x10, float[3] +0x18} into a newly reserved slot of the
// scrap array a1; the third float is first replaced by the height sub_1411e3a50(a2[0], a2[8], &a2[0x18], &rec.f[2]) computes. Returns 1.
char PathSmootherAddNodeForLargeZDeltaFunctor::sub_141241580(void* recIn__p) {
    SKD_FN(141241580);
    clib::BSScrapArray<void>* scrap /* src: GUESS (medium) */ = (clib::BSScrapArray<void>*)this;
    Struct_141241580_recIn* recIn /* src: GUESS (medium) */ = (Struct_141241580_recIn*)recIn__p;
    Rec rec;  // src: GUESS (medium) (record copied out of recIn)
    rec.handle = recIn->navMesh;
    rec.flags = recIn->flags;
    rec.field10 = recIn->unk10;
    float* srcPos = (float*)&recIn->location;  // src: GUESS (medium) (float triple at +0x18)
    rec.pos[0] = srcPos[0];
    rec.pos[1] = srcPos[1];
    rec.pos[2] = srcPos[2];
    // height pass replaces the third float before the record is stored
    BSNavmesh_ComputeTriangleZForLocation((BSNavmesh*)rec.handle, rec.flags, srcPos, &rec.pos[2]);
    ScrapFunctor alloc = {vtbl_1417efb40, (char*)scrap};  // src: GUESS (medium) (allocator functor over scrap array)
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&scrap->size, &alloc, scrap->capacity, 0x28);  // src: GUESS (medium) (reserve one 0x28-byte slot)
    if (slotIndex != 0xffffffffu) {
        Struct_141241580_slot* slot = &((Struct_141241580_slot*)scrap->data)[slotIndex];  // src: GUESS (medium) (target slot)
        slot->navMesh = rec.handle;
        slot->flags = rec.flags;
        slot->unk10 = rec.field10;
        slot->locationX = rec.pos[0];
        slot->locationY = rec.pos[1];
        slot->locationZ = rec.pos[2];
    }
    return 1;
}
