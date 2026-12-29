// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 37: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/ExtraDataList.h"
#include "types/MemoryManager.h"
#include "types/ExtraWaterCurrentZoneData.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ExtraWaterCurrentZoneData* ExtraWaterCurrentZoneData_ctor(ExtraWaterCurrentZoneData* self);
extern "C" BSExtraData* ExtraDataList_Add(void* self, BSExtraData* arg);
struct BSExtraData;
struct ExtraWaterCurrentZoneData;
struct MemoryManager;
namespace {
// Struct_1401745c0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_1401745c0_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401745c0_self) == 0x20, "Struct_1401745c0_self layout");
}
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* param_1, unsigned long long param_2);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void BSReadWriteLock_LockForWrite(void* lock);
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);
// 140ce3520
namespace {
struct LockGuard {
    char* p;
    __forceinline LockGuard(char* l) : p(l) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}

// sub_1401745c0  name: ExtraDataList::SetOrCreatePosition  // src: GUESS (confidence: medium) (locks self+0x18, finds or adds a tag-0xAB extra record via ExtraDataList::Add, stores float triple a)
// sub_1401745c0: lock a1+0x18 via RAII guard, find or create record for a1 (tag 0xAB), store float triple at +0x50.
long long ExtraDataList::SetOrCreatePosition(float* pos /* src: GUESS (medium) */) {
    SKD_FN(1401745c0);
    Struct_1401745c0_self* self /* src: GUESS (medium) */ = (Struct_1401745c0_self*)this;
    LockGuard lockGuard((char*)&self->_lock);  // src: GUESS (medium) (RAII lock on self+0x18)
    int* tagRecord;  // src: GUESS (medium) (extra record viewed as int words)
    ExtraWaterCurrentZoneData* allocated;  // src: GUESS (medium) (raw block from the memory manager)
    long long* extra;  // src: GUESS (low) (result of the tag-0xAB lookup)
    extra = (long long*)BaseExtraList_GetExtraByType(self, 0xab);
    tagRecord = (int*)extra;
    if (extra)
        goto store;
    // Reuse the cached triple if it already matches the input position.
    if (*(float*)NiPoint3_ZERO != pos[0] || *(float*)g_HighProcessData_ctor_float != pos[1] || *(float*)g_HighProcessData_ctor_float_2 != pos[2]) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        allocated = (ExtraWaterCurrentZoneData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);
        tagRecord = allocated ? (int*)ExtraWaterCurrentZoneData_ctor(allocated) : nullptr;
        extra = (long long*)ExtraDataList_Add(self, (BSExtraData*)tagRecord);
        if (tagRecord) {
        store:
            tagRecord[0x14] = *(int*)&pos[0];
            tagRecord[0x15] = *(int*)&pos[1];
            tagRecord[0x16] = *(int*)&pos[2];
            extra = (long long*)(long long)(unsigned)tagRecord[0x16];
        }
    }
    return (long long)extra;
}
