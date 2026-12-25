// SummonCreatureEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SummonCreatureEffect.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with SummonCreatureEffect.cpp.
#include "types/SummonCreatureEffect.h"
#include "types/Actor.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405e3c70_loc1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e3c70_loc1 {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
};
static_assert(sizeof(Struct_1405e3c70_loc1) == 0xC, "Struct_1405e3c70_loc1 layout");
}
namespace {
// Struct_1405e3c70_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e3c70_e {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    float unk18;                        // 18
    unsigned char unk1C[0x4];           // 1C
};
static_assert(sizeof(Struct_1405e3c70_e) == 0x20, "Struct_1405e3c70_e layout");
}
extern "C" char* DAT_1431df208;
extern "C" float DAT_1420ab870;
extern "C" float DAT_1420d40c0;
extern "C" void* vtbl_1418fc080[];
extern "C" void* vtbl_1418fc068[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char* ActiveEffect_QEffectSetting(void* effect);  // 1405bb090
extern "C" void* Pathing_MakePathingLocation_d71a0(char* mgr, void* outLoc, Actor* actor);  // 1404d71a0
extern "C" float sub_140277ad0(void* form);
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" void BSPathingLocation_ctor_b65c0(void* loc);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* loc);  // 1411b6ab0
extern "C" unsigned char BSPathing_CheckLineOfSight_bae60(char* mgr, void* from, float* to, void* outLoc, void* filter);  // 1411bae60
extern "C" void BSTArrayHeapAllocator_ctor(void* arr);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* sizeSlot);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeSlot, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* sizeSlot);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30
extern "C" bool Pathing_FindClosestLocationForSphere(char* mgr, void* loc, float radius, float maxDist, void* outLoc, void* obstacles,
                                                     bool flag);
namespace {
struct Arr {  // retail rsp+0x40..+0x5c, handed whole to sub_1404db8d0
    char* data;                         // +0x00
    unsigned cap;                       // +0x08
    unsigned pad0c;
    unsigned size;  // +0x10 (sub_140ce0970 slot)
    unsigned f14;
    unsigned f18;  // +0x18 = 0
    unsigned f1c;
};
struct Filter {
    void** vtbl;
    bool big;
};
struct Functor {
    void** vtbl;
    void* arr;
};
}

// sub_1405e3c70  name: SummonCreatureEffect::GetBestSummonLocation  // src: FO4_PDB (order: between 1405e3740 and 1405e41d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 815, here 750)
// sub_1405e3c70 -- find a navmesh spot in front of the caster for the summoned creature (SummonCreatureEffect).
// The summoned base (sub_1405bb090(effect)->+0x70) must accept placement (vfunc +0x138). From the caster's pathing
// location (sub_1404d71a0) step out along the caster's heading (vfunc +0x520 -> sincos sub_1415a8050) by
// casterRadius + creatureRadius + DAT_1420ab870 * 0.5, line-of-sight clip that point (sub_1411bae60, filter
// CheckLineOfSightFilterMisc{vtbl 0x1418fc080, big = creatureRadius > DAT_1420d40c0}), then search a sphere of
// radius (sum + DAT_1420ab870) around it (sub_1404db8d0) with a one-entry obstacle list {caster pos, 0, 0, sum,
// 1000.0f}. On success *out = the found position. Written by cellfix4 from the retail asm (was a trap stub; stepped
// over in 5 launches of the cellfix3 runs). Locals keep retail's room: loc1 0x38, loc3 0x30, loc2 0x88 bytes.
unsigned char SummonCreatureEffect::GetBestSummonLocation(Actor* caster, float* out) {
    SKD_FN(1405e3c70);
    unsigned char ok = 0;
    char* base = *(char**)(ActiveEffect_QEffectSetting(this) + 0x70);
    if (!base || !(*(unsigned char (**)(char*))(*(char**)base + 0x138))(base))
        return ok;
    __declspec(align(16)) char loc1[0x40];
    __declspec(align(16)) char loc2[0x90];
    __declspec(align(16)) char loc3[0x40];
    Pathing_MakePathingLocation_d71a0(Pathing_pInstance, loc1, caster);
    float casterR = caster->GetBoundRadius();
    float creatureR = sub_140277ad0(base);
    float heading = caster->GetHeading(0);
    __m128 sc = sincosf_a8050(heading);
    float s0 = _mm_cvtss_f32(sc);
    float s1 = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    float sum = creatureR + casterR;  // xmm9
    float step = fSummonedCreatureSearchRadius * 0.5f + sum;  // xmm2
    float to[4];
    to[0] = s0 * step + ((Struct_1405e3c70_loc1*)loc1)->unk00;
    to[1] = ((Struct_1405e3c70_loc1*)loc1)->unk04 + step * s1;
    to[2] = ((Struct_1405e3c70_loc1*)loc1)->unk08;
    BSPathingLocation_ctor_b65c0(loc2);
    Filter filter;
    filter.vtbl = vtbl_1418fc080;
    filter.big = creatureR > fPathingLargeActorRadius_Pathfinding;
    BSPathing_CheckLineOfSight_bae60(Pathing_pInstance, loc1, to, loc2, &filter);

    Arr arr;
    BSTArrayHeapAllocator_ctor(&arr);
    BSTArrayBase_ctor(&arr.size);
    arr.f18 = 0;
    float px = ((Struct_1405e3c70_loc1*)loc1)->unk00, py = ((Struct_1405e3c70_loc1*)loc1)->unk04, pz = ((Struct_1405e3c70_loc1*)loc1)->unk08;
    Functor fn;
    fn.vtbl = vtbl_1417e16e8;
    fn.arr = &arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &fn, arr.cap, 0x24);
    Struct_1405e3c70_e* e = (Struct_1405e3c70_e*)(arr.data + (unsigned long long)idx * 0x24);  // retail stores without checking for -1
    e->unk00 = px;
    e->unk04 = py;
    e->unk08 = pz;
    (*(unsigned long long*)&e->unk0C) = 0;
    e->unk14 = 0;
    e->unk18 = sum;
    *(unsigned long long*)&e->unk1C = 0x447a0000ull;  // 1000.0f, 0; src: GUESS (confidence: low) (read off the code: member Struct_1405e3c70_e)
    sum += fSummonedCreatureSearchRadius;
    BSPathingLocation_ctor_b65c0(loc3);
    if (Pathing_FindClosestLocationForSphere(Pathing_pInstance, loc2, sum, creatureR, loc3, &arr, true)) {
        out[0] = ((Struct_1405e3c70_loc1*)loc3)->unk00;
        out[1] = ((Struct_1405e3c70_loc1*)loc3)->unk04;
        out[2] = ((Struct_1405e3c70_loc1*)loc3)->unk08;
        ok = 1;
    }
    BSPathingLocation_dtor_b6ab0(loc3);
    if (arr.data) {
        BSTArrayHeapAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    if (arr.data) {
        BSTArrayHeapAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    BSTArrayHeapAllocator_dtor(&arr);
    filter.vtbl = vtbl_1418fc068;
    BSPathingLocation_dtor_b6ab0(loc2);
    BSPathingLocation_dtor_b6ab0(loc1);
    return ok;
}
