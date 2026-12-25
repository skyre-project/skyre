// name: ClearGrassFadeAlphasForRefs  // src: GUESS (confidence: low) (under spin-lock, walks records, zeroes fadeAlphas slots and calls GrowFadeAlphas on owner's grass pr)
// sub_1402cb4f0 -- under a spin-lock (DAT_14332e210, acquired by cmpxchg with Sleep(0) backoff): for each record in the
// list at lookup sub_140173540(p1+0x48) (count +0x10), walk its entries (count +0x28, index array +0x18), and for each
// index below the owner's +0x170 bound with a non-null slot in +0x160: clear the entry (+0x30 array, or grow via
// sub_1402d3e00), call sub_14151dbf0((BSGrassShaderProperty*)(owner+0x128), idx+1), and zero the owner's dword slot. Lock released with a store.
#include "types/CellGrassArray.h"
#include "types/BSGrassShaderProperty.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BaseExtraList;
struct CellGrassArray;

namespace {
// Struct_1402cb4f0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cb4f0_holder {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402cb4f0_holder) == 0x50, "Struct_1402cb4f0_holder layout");
}

namespace {
// Struct_1402cb4f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cb4f0_owner {
    unsigned char _pad_0[0x128];
    void* unk128;  // 128
    unsigned char _pad_130[0x30];
    void* unk160;  // 160
    unsigned char _pad_168[0x8];
    unsigned int unk170;  // 170
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_1402cb4f0_owner) == 0x178, "Struct_1402cb4f0_owner layout");
}

namespace {
// Struct_1402cb4f0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cb4f0_record {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1402cb4f0_record) == 0x48, "Struct_1402cb4f0_record layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" char DAT_1420794f0[];
extern "C" char DAT_14332e210[];
extern "C" CellGrassArray* ExtraDataList_GetGrassHandleArray(BaseExtraList* a, char b);  // 140173540
extern "C" unsigned int BSTArray_float_AppendCopies(void* arr, const void* val, unsigned int count);  // 1402d3e00: append count copies of *val

extern "C" void sub_1402cb4f0(Struct_1402cb4f0_holder* holder /* src: GUESS (low) */) {
    if (!*(unsigned char*)bEnableGrassFade_Grass)
        return;
    CellGrassArray* table = ExtraDataList_GetGrassHandleArray((BaseExtraList*)&holder->unk48, 0);  // src: GUESS (medium)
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
        Struct_1402cb4f0_owner* owner = (Struct_1402cb4f0_owner*)record->unk10;  // src: GUESS (medium)
        if (!owner)
            continue;
        BSGrassShaderProperty* ownerObj = (BSGrassShaderProperty*)owner->unk128;  // src: GUESS (medium)
        if (!ownerObj || record->unk28 == 0)
            continue;
        for (unsigned int j = 0; j < (unsigned int)record->unk28; j++) {  // src: GUESS (low)
            unsigned int idx = ((unsigned int*)record->unk18)[(size_t)j];  // src: GUESS (medium)
            if (idx < owner->unk170 && ((void**)owner->unk160)[(size_t)idx]) {
                unsigned int zeroVal = 0;  // src: GUESS (medium)
                if (j < record->unk40)
                    ((unsigned int*)record->unk30)[(size_t)j] = 0;
                else
                    BSTArray_float_AppendCopies(&record->unk30, &zeroVal, j - record->unk40 + 1);  // retail 0x1402cb5f2: r8d = j - size + 1
                ownerObj->GrowFadeAlphas(idx + 1);
                *(unsigned int*)((char*)ownerObj->fadeAlphas.data + (size_t)idx * 4) = 0;
            }
        }
    }

    _mm_mfence();
    *lock = 0;
}
