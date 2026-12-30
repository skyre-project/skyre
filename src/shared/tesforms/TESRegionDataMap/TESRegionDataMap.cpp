// TESRegionDataMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataMap.h
#include "types/MemoryManager.h"
#include "types/TESRegionData.h"
#include "types/TESRegionDataMap.h"
#include <windows.h>
#include <new>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_140251f50_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140251f50_src {
    unsigned char _pad_0[0x10];
    char* mapName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140251f50_src) == 0x18, "Struct_140251f50_src layout");
}
extern "C" void* BGSLocalizedString_ctor_0d060(long long* out, const char* name);  // 14020d060
extern "C" char DAT_141809a28[];
extern "C" char* DAT_1431a5388;
extern "C" char* TESRegionData_ctor_4fe90(char* a, char* b);  // 14024fe90
extern "C" void TESRegionData_dtor_4fec0(void** a);  // 14024fec0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void* vtbl_141809a28;
namespace {
struct Base {
    void* vftable;
    char pad[8];
    __forceinline Base(char* b) {
        TESRegionData_ctor_4fe90((char*)this, b);
    }
    __forceinline ~Base() {
        TESRegionData_dtor_4fec0(&vftable);
    }
};

// +0x10 in the source object is mapName (BSFixedString) per types/TESRegionDataMap_140251d00.h
struct TESRegionDataMap_140251d00 : Base {
    void* str;
    __forceinline TESRegionDataMap_140251d00(char* b) : Base(b) {
        vftable = &vtbl_141809a28;
        BSFixedString_ctor_b1040(&str, (void* const*)(b + 0x10));
    }
};
}
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
struct BSStringPool__Entry;
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void TESRegionData_SetPriority(unsigned char* self, int v);  // 14024ff10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140251cb0  name: TESRegionDataMap::TESRegionDataMap  // src: LE_MAP (??0TESRegionDataMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140251cb0: TESRegionDataMap ctor (base ctor, set vftable, init member at +0x10 from global).
TESRegionDataMap* TESRegionDataMap::Construct_140251cb0() {
    SKD_FN(140251cb0);
    try {
        this->Construct();
        (*(void**)this) = TESRegionDataMap_vftable;
        BGSLocalizedString_ctor_0d060((long long*)&this->mapName, g_strDefaultRegionName);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140251d00  name: TESRegionDataMap::TESRegionDataMap  // src: LE_MAP (??0TESRegionDataMap@@QAE@ABV0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructed TESRegionDataMap copy constructor (sub_140251d00)
void* TESRegionDataMap::Construct_140251d00(char* src /* src: GUESS (medium) */) {
    SKD_FN(140251d00);
    __assume(this != nullptr);
    return new ((void*)this) TESRegionDataMap_140251d00(src);
}

// sub_140251d60  name: TESRegionDataMap::TESRegionDataMap  // src: FO4_PDB (order: between 140251ca0 and 140251de0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 91, here 108)
// sub_140251d60: ctor - base init, set vptr, init member at +0x10, conditionally copy-init from arg when vfunc+0x18 returns 4
TESRegionDataMap* TESRegionDataMap::Construct_140251d60(TESRegionDataMap* other /* src: GUESS (high) */) {
    SKD_FN(140251d60);
    try {
        // base ctor on both objects, then install this class's vtable
        TESRegionData_ctor_4fe90((char*)this, (char*)other);
        *(char**)this = TESRegionDataMap_vftable;
        BGSLocalizedString_ctor(&this->mapName);
        // copy-init mapName only when the source reports type 4
        if (((unsigned (*)(void*))(*(const TESRegionDataMap_vtbl**)(other))->GetType)(other) == 4)
            BSFixedString_assign_b11e0((char**)&this->mapName, (char**)&other->mapName);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140251de0  name: TESRegionDataMap::~TESRegionDataMap  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// Sets TESRegionDataMap vptr, runs member ctor at +0x10, then tail-calls sub_14024fec0(this).
void** TESRegionDataMap::Construct_140251de0() {
    SKD_FN(140251de0);
    (*(void**)this) = TESRegionDataMap_vftable;
    BSFixedString_Release(&this->mapName);
    return ((void** (*)(void**))TESRegionData_dtor_4fec0)(reinterpret_cast<void**>(this));
}

// sub_140251e70  name: TESRegionDataMap::ConstructSelf  // src: COMMONLIB (vtable slot 0x4: void ConstructSelf() override)
// Allocates a 0x18-byte TESRegionDataMap, copies the base from self, sets the vtable and copies mapName; returns it or null.
TESRegionDataMap* TESRegionDataMap::ConstructSelf_140251e70() {
    SKD_FN(140251e70);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TESRegionDataMap* obj = (TESRegionDataMap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (!obj)
        return nullptr;
    TESRegionData_ctor_4fe90((char*)obj, (char*)this);  // src: GUESS (low)
    (*(const TESRegionDataMap_vtbl**)(obj)) = (const TESRegionDataMap_vtbl*)TESRegionDataMap_vftable;
    BSFixedString_ctor_b1040((void**)&obj->mapName, (void* const*)&this->mapName);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_140251f10  name: TESRegionDataMap::Blend  // src: LE_MAP (?Blend@TESRegionDataMap@@UBEPAVTESRegionData@@PBV2@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140251f10: vfunc(+0x20) on a1 yields obj; obj->vfunc(+0x30)(a2, 2); returns obj.
void* TESRegionDataMap::Blend(TESRegionData* apRegionData /* name src: FO4_PDB */) {
    SKD_FN(140251f10);
    void* obj = ((void* (*)(void*))(*(const TESRegionDataMap_vtbl**)this)->ConstructSelf)(this);  // src: GUESS (medium)
    ((void (*)(void*, void*, int))(*(TESRegionDataMap_vtbl**)obj)->CopyFrom)(obj, apRegionData, 2);
    return obj;  // src: GUESS (low)
}

// sub_140251f50  name: TESRegionDataMap::BlendInto  // src: LE_MAP (?BlendInto@TESRegionDataMap@@UAEXPBVTESRegionData@@I@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataMap::CopyFrom)
// sub_140251f50: conditional byte-field merge of two records with weighted float blend and floor rounding
void TESRegionDataMap::BlendInto(TESRegionData* src, int aiTotalBlending /* name src: FO4_PDB */) {
    SKD_FN(140251f50);
    unsigned char srcFlag /* src: GUESS (low) */;
    unsigned char srcWeight /* src: GUESS (low) */;
    unsigned char selfWeight /* src: GUESS (low) */;
    __m128 blend /* src: GUESS (low) */;
    int rounded /* src: GUESS (low) */;
    if (src && ((int (*)(unsigned char*))(*(const TESRegionData_vtbl**)(src))->GetType)((unsigned char*)src) == 4 && aiTotalBlending && !((unsigned char*)&src->dataHeader)[1]) {
        if (((unsigned char*)&this->dataHeader)[1]) {
            ((unsigned char*)&this->dataHeader)[0] = ((unsigned char*)&src->dataHeader)[0];
            goto L11;
        }
        srcFlag = ((unsigned char*)&src->dataHeader)[0];
        if (((unsigned char*)&this->dataHeader)[0]) {
            if (srcFlag && ((unsigned char*)&src->dataHeader)[2] > ((unsigned char*)&this->dataHeader)[2])
                goto L10;
        } else {
            if (srcFlag)
                goto L10;
            srcWeight = ((unsigned char*)&src->dataHeader)[2];
            selfWeight = ((unsigned char*)&this->dataHeader)[2];
            if (srcWeight > selfWeight) {
                BSFixedString_assign_b11e0((char**)&this->mapName, &((Struct_140251f50_src*)src)->mapName);
                selfWeight = ((unsigned char*)&this->dataHeader)[2];
                srcWeight = ((unsigned char*)&src->dataHeader)[2];
            }
            float weight /* src: GUESS (low) */ = srcWeight * (100 - selfWeight);
            weight = weight + (float)(selfWeight * selfWeight);
            weight = weight + (float)(selfWeight * (100 - srcWeight) + srcWeight * srcWeight);
            weight = weight * 0.005f;
            blend = _mm_set_ss(weight);
            rounded = _mm_cvtss_f32(blend);
            if (rounded != (int)0x80000000 && (float)rounded != _mm_cvtss_f32(blend))
                blend = _mm_set_ss(rounded - (_mm_movemask_ps(_mm_unpacklo_ps(blend, blend)) & 1));
            TESRegionData_SetPriority((unsigned char*)this, _mm_cvtss_f32(blend));
        }
    }
    return;
L10:
    ((unsigned char*)&this->dataHeader)[0] = srcFlag;
L11:
    TESRegionData_SetPriority((unsigned char*)this, ((unsigned char*)&src->dataHeader)[2]);
    BSFixedString_assign_b11e0((char**)&this->mapName, &((Struct_140251f50_src*)src)->mapName);
}

// sub_1402520c0  name: TESRegionDataMap::~TESRegionDataMap  // src: COMMONLIB (vtable slot 0x0: ~TESRegionDataMap() override)
TESRegionDataMap* TESRegionDataMap::DeletingDtor(unsigned int flags) {
    SKD_FN(1402520c0);
    *(void**)this = TESRegionDataMap_vftable;
    BSFixedString_Release(&this->mapName);
    TESRegionData_dtor_4fec0((void**)this);
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}
