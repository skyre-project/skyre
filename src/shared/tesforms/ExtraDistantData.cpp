// ExtraDistantData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDistantData.h
#include "types/ExtraDistantData.h"
#include "types/TESObjectLAND.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_140182920 -- ExtraDistantData ctor: +0x18 = 0.9700000286 (0x3F7851EC), vptr, +8 = 0, +0x10 = 0.
namespace {
// Struct_140182920_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140182920_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (low) (field of ExtraDistantData)
    long long landNormal;                    // 10  src: GUESS (low) (field of ExtraDistantData)
    unsigned int distance;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140182920_self) == 0x20, "Struct_140182920_self layout");
}
extern "C" char vtbl_1417ed450[];
// Opaque_140162550_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140162550_arg2;
extern "C" bool TESObjectLAND_TestDataBit3(void* a);
extern "C" bool TESObjectLAND_GetLandNormal(TESObjectLAND* a, void* b, void* c, void* d);

// sub_14018f0d0  name: ExtraDistantData::~ExtraDistantData  // src: COMMONLIB (vtable slot 0x0: ~ExtraDistantData() override)
ExtraDistantData* ExtraDistantData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14018f0d0);
    *((void**)this) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140182920  name: ExtraDistantData::ExtraDistantData  // src: FO4_PDB (??0ExtraDistantData@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 7.8)
// sub_140182920 -- ExtraDistantData ctor: +0x18 = 0.9700000286 (0x3F7851EC), vptr, +8 = 0, +0x10 = 0.
void* ExtraDistantData::Construct_140182920() {
    SKD_FN(140182920);
    Struct_140182920_self* self = (Struct_140182920_self*)this;
    self->distance = 0x3F7851ECu;
    self->vtbl = vtbl_1417ed450;
    self->next = 0;
    self->landNormal = 0;
    return self;
}

// sub_140182950  name: ExtraDistantData::UpdateFromLand  // src: FO4_PDB (order: between 140182610 and 140182fb0; bytes alike, no other candidate close, callees or strings agree; FO4 size 116, here 153)
// sub_140182950: if a2 passes sub_1402b2600, call sub_1402b1af0 and copy its two float outputs into a1[4..6].
void ExtraDistantData::UpdateFromLand(TESObjectLAND* obj /* src: GUESS (low) */, void* ctx__p) {
    SKD_FN(140182950);
    float* outPos /* src: GUESS (medium) */ = (float*)this;
    Opaque_140162550_arg2* ctx /* src: GUESS (low) */ = (Opaque_140162550_arg2*)ctx__p;
    if (obj) {
        unsigned long long pointBuf[2] = {0};  // 12-byte point buffer: sub_1402b1af0 writes x, y (+0) and z (+8)
        unsigned long long& point = pointBuf[0];  // src: GUESS (medium)
        unsigned zWord = 0;  // src: GUESS (medium)
        // splitlocal_fix: retail stack record rsp+0x30..0x3c {flags9 +0x0, flags10 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v9[0x0 + 0x10];
        using slf_v9_t0 = unsigned long long;
        slf_v9_t0& flags9 = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x0 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: flags9 overruns its retail slot");
        using slf_v9_t1 = unsigned;
        slf_v9_t1& flags10 = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x0 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_v9_t1) <= 0x4, "splitlocal_fix: flags10 overruns its retail slot");
        flags9 = 0;
        flags10 = 0;
        if (TESObjectLAND_TestDataBit3(obj)) {
            if (TESObjectLAND_GetLandNormal(obj, ctx, pointBuf, &flags9)) {
                float x = *((float*)&point);  // src: GUESS (high)
                float y = *((float*)&point + 1);  // src: GUESS (high)
                float z = *((float*)&zWord);  // src: GUESS (high)
                outPos[4] = x;
                outPos[6] = z;
                outPos[5] = y;
            }
        }
    }
}
