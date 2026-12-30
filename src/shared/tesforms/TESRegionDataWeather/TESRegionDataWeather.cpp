// TESRegionDataWeather: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataWeather.h
#include "types/MemoryManager.h"
#include "types/TESRegionDataWeather.h"
#include <new>
#include <windows.h>
#include "types/TESFile.h"
#include "types/TESRegion.h"
#include <intrin.h>
#include "types/TESRegionData.h"
#include "types/Struct_14030a310.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140253d20_apRegionData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140253d20_apRegionData {
    unsigned char _pad_0[0x10];
    unsigned char weatherTypes[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESRegionDataWeather)
};
static_assert(sizeof(Struct_140253d20_apRegionData) == 0x18, "Struct_140253d20_apRegionData layout");
}
extern "C" void TESRegionData_ctor_4fe70(void*);  // 14024fe70
extern "C" TESRegionDataWeather* TESWeatherList_ctor(TESRegionDataWeather* self);  // 14030a150
extern "C" char DAT_141809ea0[];
namespace {
struct Base {
    __forceinline Base(void* s) { TESRegionData_ctor_4fe70(s); }
    ~Base() {}
};
struct Mid : Base {
    void* vt;
    char pad[8];
    Mid(void* s) : Base(s) { vt = TESRegionDataWeather_vftable; }
};
struct Mem {
    __forceinline Mem() { TESWeatherList_ctor((TESRegionDataWeather*)this); }  // swapfixA: member ctor runs on the +0x10 member, not the outer object
    ~Mem() {}
};
struct Obj : Mid {
    Mem m;
    Obj(void* s) : Mid(s), m() {}
};
}
struct Struct_14030a1c0;
extern "C" char* TESRegionData_ctor_4fe90(char* a, char* b);  // 14024fe90
extern "C" void TESWeatherList_CopyComponent(TESRegionDataWeather* self, Struct_14030a1c0* srcList, char clearDest);
extern "C" void TESWeatherList_LoadWeatherListChunk(void* p, TESFile* a2, void* a3);  // 14030a5d0
extern "C" int DAT_14332dedc;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void TESRegionData_SetPriority(void* a, int b);  // 14024ff10
extern "C" void TESWeatherList_dtor(void* p);  // 14030a190
extern "C" void TESRegionData_dtor_4fec0(void** a);  // 14024fec0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void TESWeatherList_FlushList(TESRegionDataWeather* p);  // 14030a310
extern "C" long long sub_14030a880(long long self);
// Opaque_1402a5f00_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a5f00_context;
namespace {
// Struct_14030a310_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030a310_node {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14030a310_node) == 0x10, "Struct_14030a310_node layout");
}
extern "C" void* ForEachAndClearList(void** list, void* (*callback)(void*, void*), Opaque_1402a5f00_context* a3);
typedef __int64* (*FreeFn)(void*, int);
typedef void (*ReleaseFn)(void*, int, int);

// sub_140253a80  name: TESRegionDataWeather::TESRegionDataWeather  // src: LE_MAP (??0TESRegionDataWeather@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140253a80: TESRegionDataWeather-style ctor. Base ctor, set vptr, construct member at +0x10, return this.
TESRegionDataWeather* TESRegionDataWeather::Construct_140253a80() {
    SKD_FN(140253a80);
    __assume((void*)this);
    new ((void*)this) Obj((void*)this);
    return this;
}

// sub_140253ac0  name: TESRegionDataWeather::TESRegionDataWeather  // src: LE_MAP (??0TESRegionDataWeather@@QAE@ABV0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESRegionDataWeather ctor: base init, set vtable, init member at +0x10 and copy-init from source.
TESRegionDataWeather* TESRegionDataWeather::Construct_140253ac0(TESRegionDataWeather* src /* src: GUESS (medium) */) {
    SKD_FN(140253ac0);
    try {
        TESRegionData_ctor_4fe90((char*)this, (char*)src);
        (*(void**)this) = TESRegionDataWeather_vftable;
        TESWeatherList_ctor((TESRegionDataWeather*)&this->weatherTypes);
        TESWeatherList_CopyComponent((TESRegionDataWeather*)&this->weatherTypes, (Struct_14030a1c0*)&src->weatherTypes, 0);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140253b30  name: TESRegionDataWeather::TESRegionDataWeather  // src: FO4_PDB (order: between 1402538a0 and 140253bc0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 108, here 125)
// sub_140253b30: TESRegionDataWeather copy-ctor (base ctor, vptr, member ctor, byte copies, conditional member copy)
TESRegionDataWeather* TESRegionDataWeather::Construct_140253b30(TESRegionDataWeather* other /* src: GUESS (medium) */) {
    SKD_FN(140253b30);
    TESRegionData_ctor_4fe90((char*)this, (char*)other);
    (*(void**)(this)) = TESRegionDataWeather_vftable;
    TESWeatherList_ctor((TESRegionDataWeather*)&this->weatherTypes);
    // dataHeader bytes 0 and 2 (offsets 0x8 and 0xA) are copied individually
    ((unsigned char*)&this->dataHeader)[0] = ((unsigned char*)&other->dataHeader)[0];
    ((unsigned char*)&this->dataHeader)[2] = ((unsigned char*)&other->dataHeader)[2];
    if (((unsigned int (*)(void*))(*(const TESRegionDataWeather_vtbl**)(other))->GetType)(other) == 3)
        TESWeatherList_CopyComponent((TESRegionDataWeather*)&this->weatherTypes, (Struct_14030a1c0*)&other->weatherTypes, 0);
    return this;
}

// sub_140253bc0  name: TESRegionDataWeather::LoadRegionDataWeather  // src: LE_MAP (?LoadRegionDataWeather@TESRegionDataWeather@@UAEXPAVTESFile@@PAVTESRegion@@@Z, matched by vtable slot 0x8 of TESRegionDataWeather)
// sub_140253bc0: interlocked inc of DAT_14332dedc, clamp>=0, call sub_14030a5d0(a1+0x10, a2, a3), interlocked dec, clamp>=0, return it.
int TESRegionDataWeather::LoadRegionDataWeather(TESFile* ctx /* src: GUESS (low) */, TESRegion* ctxExtra /* src: GUESS (low) */) {
    SKD_FN(140253bc0);
    _InterlockedIncrement((volatile long*)&g_TESDataHandler_CompileFiles_int);
    int refCount = g_TESDataHandler_CompileFiles_int;  // src: GUESS (medium)
    if (refCount < 0)
        refCount = 0;  // counter is kept non-negative
    g_TESDataHandler_CompileFiles_int = refCount;
    TESWeatherList_LoadWeatherListChunk(&this->weatherTypes, ctx, ctxExtra);
    _InterlockedDecrement((volatile long*)&g_TESDataHandler_CompileFiles_int);
    int clampedCount = g_TESDataHandler_CompileFiles_int;  // src: GUESS (medium)
    if (clampedCount < 0)
        clampedCount = 0;  // counter is kept non-negative
    g_TESDataHandler_CompileFiles_int = clampedCount;
    return clampedCount;  // src: GUESS (low)
}

// sub_140253c20  name: TESRegionDataWeather::ConstructSelf  // src: COMMONLIB (vtable slot 0x4: void ConstructSelf() override)
// sub_140253c20: lazy-init singleton guard, allocate 0x20 bytes, construct TESRegionDataWeather-like object from a1.
TESRegionDataWeather* TESRegionDataWeather::ConstructSelf_140253c20() {
    SKD_FN(140253c20);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TESRegionDataWeather* weatherData = (TESRegionDataWeather*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) (allocated object, 0x20 bytes)
    if (!weatherData)
        return 0;
    TESRegionData_ctor_4fe90((char*)weatherData, (char*)this);  // src: GUESS (low)
    *(void**)weatherData = TESRegionDataWeather_vftable;  // installs the vtable pointer on the new object
    TESWeatherList_ctor((TESRegionDataWeather*)&weatherData->weatherTypes);  // src: GUESS (low)
    TESWeatherList_CopyComponent((TESRegionDataWeather*)&weatherData->weatherTypes, (Struct_14030a1c0*)&this->weatherTypes, false);  // src: GUESS (low)
    return weatherData;  // src: GUESS (low)
}

// sub_140253ce0  name: TESRegionDataWeather::Blend  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of TESRegionData; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
void* TESRegionDataWeather::Blend(TESRegionData* src /* src: GUESS (low) */) {
    SKD_FN(140253ce0);
    // ConstructSelf is called through a cast that yields the new instance pointer
    TESRegionDataWeather* newData = (TESRegionDataWeather*)((void* (*)(void*))(*(const TESRegionDataWeather_vtbl**)(this))->ConstructSelf)(this);  // src: GUESS (medium)
    ((void (*)(void*, void*, int))(*(const TESRegionDataWeather_vtbl**)(newData))->CopyFrom)(newData, src, 2);
    return newData;  // src: GUESS (low)
}

// sub_140253d20  name: TESRegionDataWeather::BlendInto  // src: LE_MAP (?BlendInto@TESRegionDataWeather@@UAEXPBVTESRegionData@@I@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataWeather::CopyFrom)
// sub_140253d20: conditional merge of a2 into a1 (flag/weight logic, float weighted-average path).
void TESRegionDataWeather::BlendInto(TESRegionData* apRegionData /* name src: FO4_PDB */, int aiTotalBlending /* name src: FO4_PDB */) {
    SKD_FN(140253d20);
    if (apRegionData && ((unsigned int (*)(void*))(*(const TESRegionData_vtbl**)(apRegionData))->GetType)(apRegionData) == 3 && aiTotalBlending) {
        if (((unsigned char*)&this->dataHeader)[1]) {
            ((unsigned char*)&this->dataHeader)[0] = ((unsigned char*)&apRegionData->dataHeader)[0];
        LABEL_6:
            TESRegionData_SetPriority(this, (unsigned char)((unsigned char*)&apRegionData->dataHeader)[2]);
            TESWeatherList_CopyComponent((TESRegionDataWeather*)&this->weatherTypes, (Struct_14030a1c0*)((Struct_140253d20_apRegionData*)apRegionData)->weatherTypes, false);
            return;
        }
        if (!((unsigned char*)&apRegionData->dataHeader)[1]) {
            unsigned char srcFlag /* src: GUESS (medium) */ = ((unsigned char*)&apRegionData->dataHeader)[0];
            if (((unsigned char*)&this->dataHeader)[0]) {
                if (srcFlag && (unsigned char)((unsigned char*)&apRegionData->dataHeader)[2] > (unsigned char)((unsigned char*)&this->dataHeader)[2]) {
                    ((unsigned char*)&this->dataHeader)[0] = srcFlag;
                    goto LABEL_6;
                }
            } else if (srcFlag) {
                ((unsigned char*)&this->dataHeader)[0] = srcFlag;
                TESRegionData_SetPriority(this, (unsigned char)((unsigned char*)&apRegionData->dataHeader)[2]);
                TESWeatherList_CopyComponent((TESRegionDataWeather*)&this->weatherTypes, (Struct_14030a1c0*)((Struct_140253d20_apRegionData*)apRegionData)->weatherTypes, false);
            } else {
                TESWeatherList_CopyComponent((TESRegionDataWeather*)&this->weatherTypes, (Struct_14030a1c0*)((Struct_140253d20_apRegionData*)apRegionData)->weatherTypes, true);
                int srcLevel /* src: GUESS (low) */ = (unsigned char)((unsigned char*)&apRegionData->dataHeader)[2];
                int selfLevel /* src: GUESS (low) */ = (unsigned char)((unsigned char*)&this->dataHeader)[2];
                float blend /* src: GUESS (low) */ = srcLevel * (100 - selfLevel);
                blend = (float)((float)(blend + (float)(selfLevel * selfLevel)) + (float)(srcLevel * srcLevel + selfLevel * (100 - srcLevel))) * 0.0049999999f;
                __m128 blendSse /* src: GUESS (low) */ = _mm_set_ss(blend);
                int blendInt /* src: GUESS (low) */ = blend;
                if (blendInt != (int)0x80000000 && (float)blendInt != blend) {
                    blendSse = _mm_set_ss(blendInt - (_mm_movemask_ps(_mm_unpacklo_ps(blendSse, blendSse)) & 1));
                }
                TESRegionData_SetPriority(this, _mm_cvtss_f32(blendSse));
            }
        }
    }
}

// sub_140253ec0  name: TESRegionDataWeather::~TESRegionDataWeather  // src: LE_MAP (??1TESRegionDataWeather@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140253ec0: TESRegionDataWeather-style ctor thunk; set vptr, init sub-object at +0x10, tail-call sub_14024fec0(this)
void TESRegionDataWeather::Destruct() {
    SKD_FN(140253ec0);
    (*(void**)this) = TESRegionDataWeather_vftable;
    TESWeatherList_dtor(&this->weatherTypes);  // weatherTypes lives at +0x10
    TESRegionData_dtor_4fec0((void**)this);
}

// sub_140253ef0  name: TESRegionDataWeather::~TESRegionDataWeather  // src: COMMONLIB (vtable slot 0x0: ~TESRegionDataWeather() override)
// TESRegionDataWeather scalar deleting destructor (vtbl store, member/base dtor, optional free 0x20).
TESRegionDataWeather* TESRegionDataWeather::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140253ef0);
    (*(void**)this) = TESRegionDataWeather_vftable;
    TESWeatherList_dtor(&this->weatherTypes);  // src: GUESS (low)
    TESRegionData_dtor_4fec0((void**)this);  // src: GUESS (low)
    // bit 0 requests the scalar delete (free of 0x20 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;  // src: GUESS (low)
}
