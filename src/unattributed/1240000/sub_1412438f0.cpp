// name: `anonymous namespace'::NodeAndTangentFunctor<`anonymous namespace'::WaterNodeAndTangentModifyFunctor>::operator()  // src: FO4_PDB (`anonymous namespace'::NodeAndTangentFunctor<`anonymous namespace'::WaterNodeAndTangentModifyFunctor>::operator(), Diaphora partial match (Local affinity, ratio 0.739), agrees with candidate rank 1)
#include "types/Struct_1411b6ab0.h"
#include "types/Struct_1412419a0.h"
#include <stddef.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/Struct_1411b6f20.h"

namespace {
// Struct_1412438f0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412438f0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_1412438f0_unk08_el) == 0x48, "Struct_1412438f0_unk08_el layout");
}

namespace {
// Struct_1412438f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412438f0_owner {
    unsigned char _pad_0[0x8];
    Struct_1412438f0_unk08_el* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412438f0_owner) == 0x20, "Struct_1412438f0_owner layout");
}

namespace {
// Struct_1412438f0_srcRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412438f0_srcRec {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
};
static_assert(sizeof(Struct_1412438f0_srcRec) == 0x24, "Struct_1412438f0_srcRec layout");
}

namespace {
// Struct_1412438f0_pathArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412438f0_pathArray {
    Struct_1412438f0_owner* nodes;      // 00  src: GUESS (medium)
    long long functor;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412438f0_pathArray) == 0x10, "Struct_1412438f0_pathArray layout");
}

namespace {
struct Blk {  // retail rsp+0x30..+0x53: q +0, w +8, d +0x10, f1 +0x18, f2 +0x1c, f3 +0x20 (sub_1411b6760 reads it)
    unsigned long long q;
    unsigned short w;
    unsigned char pad[6];
    unsigned int d;
    unsigned int pad14;  // f1..f3 sat 4 bytes low (+0x14) until 2026-11-11
    unsigned int f1;
    unsigned int f2;
    unsigned int f3;
};
static_assert(offsetof(Blk, f1) == 0x18 && offsetof(Blk, f3) == 0x20, "path location record");
}

extern "C" char DAT_14331c460[];

extern "C" char* BSPathingLocation_ctor_b6760(void* buf, void* src);  // 1411b6760
extern "C" unsigned int BSTArray_Add_42160(void* a, void* b, void* c);  // 141242160
extern "C" char WaterNodeAndTangentModifyFunctor_call(void* a, void* b);  // 141243a40
extern "C" void BSPathingNode_dtor(void* self);  // 141203e30

extern "C" unsigned char sub_1412438f0(Struct_1412438f0_pathArray* pathArray /* src: GUESS (medium) */, float* arAngle /* name src: FO4_PDB */, int aeDir /* name src: FO4_PDB */, Struct_1412419a0* arPOV /* name src: FO4_PDB */, Struct_1412438f0_srcRec* arLocation /* name src: FO4_PDB */) {
    float dy = arAngle[1];  // src: GUESS (medium)
    float dx = arAngle[0];  // src: GUESS (medium)
    Blk blk;  // src: GUESS (medium)
    blk.q = *(unsigned long long*)arLocation;
    blk.w = arLocation->unk08;
    blk.d = arLocation->unk10;
    blk.f1 = arLocation->unk18;
    blk.f2 = arLocation->unk1C;
    blk.f3 = arLocation->unk20;
    if (aeDir)
        dx = -dx;
    else
        dy = -dy;
    float scale = arPOV->unk10 * 3.0f;  // src: GUESS (medium)
    float zOffset = *(float*)g_HighProcessData_ctor_float_2 * scale;  // src: GUESS (low)
    char buf[104];  // src: GUESS (medium)
    Struct_1411b6ab0* converted = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6760(buf, &blk);  // src: GUESS (medium)
    float vec[4];  // src: GUESS (medium)
    Struct_1412438f0_owner* owner = pathArray->nodes;  // src: GUESS (medium)
    vec[0] = dy * scale;
    vec[1] = dx * scale;
    vec[2] = zOffset;
    BSTArray_Add_42160(owner, converted, vec);
    // the last 0x48-byte node of the BSTArray at *pathArray (data +8, size +0x18). This read the array's allocator word (+0)
    // as the data pointer until 2026-11-11 -> a garbage location, wild write in sub_1411b6600 (guard heap, route.txt)
    unsigned char ok = WaterNodeAndTangentModifyFunctor_call((void*)pathArray->functor,  // src: GUESS (medium)
                                                             (char*)&((Struct_1411b6f20*)((pathArray->nodes)->entries))[(unsigned int)(pathArray->nodes->count - 1)]);  // src: GUESS (medium) [retyped member Struct_1412438f0_owner: GUESS (confidence: low), read off the code]
    if (!ok) {
        Struct_1412438f0_owner* arr = pathArray->nodes;  // src: GUESS (medium)
        BSPathingNode_dtor((arr->entries)[(unsigned int)(arr->count - 1)].unk00);
        --arr->count;
    }
    return ok;  // src: GUESS (low)
}
