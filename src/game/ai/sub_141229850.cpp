// name: `anonymous namespace'::ReadBezierCurve  // src: FO4_PDB (?ReadBezierCurve@?A0x22d6a4a4@@YAXAEAVBSPathingStreamRead@@AEAVBSBezierCurve@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 12.1)
// sub_141229850: enumerates a1 via vfuncs into a scrap array of 12-byte records, then copies results to a2.
#include "types/PathingStreamLoadGame.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141229850_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141229850_rec {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141229850_rec) == 0x10, "Struct_141229850_rec layout");
}

// Opaque_141229850_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141229850_dest;
struct ScrapArray;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void CurveSampler_ResampleWithArcLength(void* a, void* b, unsigned int c);  // 1415743c0
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

extern "C" void sub_141229850(PathingStreamLoadGame* self /* src: GUESS (medium) */, Opaque_141229850_dest* dest /* src: GUESS (low) */) {
    unsigned int count = 0;  // src: GUESS (medium) vfunc out-param, record count
    self->DoRead_4(&count);
    unsigned int n = count;  // src: GUESS (medium) copy of count for the fill loop
    struct {
        u64 lo;
        char* data;
        unsigned int n;
        unsigned int pad14;
        unsigned int size[2];  // +0x18: retail passes array+0x18 to 0970/09f0/0ca0, and sub_1415743c0 gets &v11
    } scrap;  // src: GUESS (medium) BSScrapArray-like local
    scrap.lo = 0;
    scrap.data = 0;
    scrap.n = 0;
    static_assert(sizeof(scrap) == 0x20, "BSScrapArray (the size was a separate local)");
    unsigned int* sizePtr = scrap.size;  // src: GUESS (medium) pointer to the size field
    BSTArrayBase_ctor(sizePtr);
    sizePtr[0] = 0;
    void** args[2];  // src: GUESS (low) argument pair for sub_140ce09f0
    args[0] = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    args[1] = (void**)&scrap;
    BSTArrayBase_InitialReserve(sizePtr, args, n, 0xCu);
    args[0] = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (n && count == count) {
        unsigned int* cursor = (unsigned int*)(scrap.data + 8);  // src: GUESS (medium) walks the 12-byte records
        u64 remaining = n;  // src: GUESS (medium) loop counter
        do {
            *((unsigned long long*)cursor - 1) = 0;
            *cursor = 0;
            cursor += 3;
            --remaining;
        } while (remaining);
        sizePtr[0] = n;
    }
    for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) index over records
        Struct_141229850_rec* rec = (Struct_141229850_rec*)(scrap.data + 12 * i);  // src: GUESS (medium) current 12-byte record
        self->DoRead_1(rec);
        self->DoRead_1(&rec->unk04);
        self->DoRead_1(&rec->unk08);
    }
    unsigned int count2 = 0;  // src: GUESS (low) second vfunc out-param
    self->DoRead_4(&count2);
    if (count)
        CurveSampler_ResampleWithArcLength(dest, &scrap, count2);
    if (scrap.data) {
        BSScrapArrayAllocator_Deallocate(&scrap);  // BSScrapArray::Clear
        sizePtr[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(sizePtr);
}
