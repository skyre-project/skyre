// name: TESObjectCELL::ClearGrassFade  // src: COMMUNITY (CrashLogger; the code agrees: zeroes grass fade alphas under lock)
// sub_1402cb4f0 -- under a spin-lock (DAT_14332e210, acquired by cmpxchg with Sleep(0) backoff): for each record in the
// list at lookup sub_140173540(p1+0x48) (count +0x10), walk its entries (count +0x28, index array +0x18), and for each
// index below the owner's +0x170 bound with a non-null slot in +0x160: clear the entry (+0x30 array, or grow via
// sub_1402d3e00), call sub_14151dbf0((BSGrassShaderProperty*)(owner+0x128), idx+1), and zero the owner's dword slot. Lock released with a store.
#include "types/CellGrassArray.h"
#include "types/BSGrassShaderProperty.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BaseExtraList;
struct CellGrassArray;


namespace {
// Struct_1402cb4f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cb4f0_owner {
    unsigned char _pad_0[0x128];
    void* ownerObj;  // 128  src: GUESS (low)
    unsigned char _pad_130[0x30];
    void* groups;  // 160  src: GUESS (low)
    unsigned char _pad_168[0x8];
    unsigned int groupCount;  // 170  src: GUESS (medium)
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_1402cb4f0_owner) == 0x178, "Struct_1402cb4f0_owner layout");
}

namespace {
// Struct_1402cb4f0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cb4f0_record {
    unsigned char _pad_0[0x10];
    void* shape;                        // 10  src: GUESS (low)
    void* groupIndices;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    int groupIndexCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* fadeLevels;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned int fadeLevelCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1402cb4f0_record) == 0x48, "Struct_1402cb4f0_record layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" char DAT_1420794f0[];
extern "C" char DAT_14332e210[];
extern "C" CellGrassArray* ExtraDataList_GetGrassHandleArray(BaseExtraList* a, char b);  // 140173540
extern "C" unsigned int BSTArray_float_AppendCopies(void* arr, const void* val, unsigned int count);  // 1402d3e00: append count copies of *val

extern "C" void sub_1402cb4f0(TESObjectCELL* holder /* src: GUESS (low) */) {
    if (!*(unsigned char*)bEnableGrassFade_Grass)
        return;
    CellGrassArray* table = ExtraDataList_GetGrassHandleArray((BaseExtraList*)&holder->extraList, 0);  // src: GUESS (medium)
    if (!table)
        return;

    volatile long* lock = (volatile long*)BSMultiStreamInstanceTriShape_AddGroupLock;  // src: GUESS (medium)
    while (_InterlockedCompareExchange(lock, 1, 0) != 0)
        Sleep(0);
    _mm_mfence();

    for (unsigned int i = 0; i < table->capacity; i++) {  // src: GUESS (low)
        Struct_1402cb4f0_record* record = (Struct_1402cb4f0_record*)((char**)table->data)[(size_t)i];  // src: GUESS (medium)
        if (!record)
            continue;
        Struct_1402cb4f0_owner* owner = (Struct_1402cb4f0_owner*)record->shape;  // src: GUESS (medium)
        if (!owner)
            continue;
        BSGrassShaderProperty* ownerObj = (BSGrassShaderProperty*)owner->ownerObj;  // src: GUESS (medium)
        if (!ownerObj || record->groupIndexCount == 0)
            continue;
        for (unsigned int j = 0; j < (unsigned int)record->groupIndexCount; j++) {  // src: GUESS (low)
            unsigned int idx = ((unsigned int*)record->groupIndices)[(size_t)j];  // src: GUESS (medium)
            if (idx < owner->groupCount && ((void**)owner->groups)[(size_t)idx]) {
                unsigned int zeroVal = 0;  // src: GUESS (medium)
                if (j < record->fadeLevelCount)
                    ((unsigned int*)record->fadeLevels)[(size_t)j] = 0;
                else
                    BSTArray_float_AppendCopies(&record->fadeLevels, &zeroVal, j - record->fadeLevelCount + 1);  // retail 0x1402cb5f2: r8d = j - size + 1
                ownerObj->GrowFadeAlphas(idx + 1);
                *(unsigned int*)((char*)ownerObj->fadeAlphas.data + (size_t)idx * 4) = 0;
            }
        }
    }

    _mm_mfence();
    *lock = 0;
}
