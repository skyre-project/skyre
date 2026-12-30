// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 36: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/MemoryManager.h"
#include "types/ExtraMissingLinkedRefIDs.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/ExtraWaterCurrentZoneData.h"
struct BSExtraData;
struct MemoryManager;
namespace {
// Struct_1401670e0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_1401670e0_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401670e0_self) == 0x20, "Struct_1401670e0_self layout");
}
extern "C" char DAT_1417ea5f8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" BSExtraData* ExtraDataList_Add(void* self, BSExtraData* arg);
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned long long typeId);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void BSReadWriteLock_LockForWrite(void* lock);
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);
// 140ce3520
namespace {
struct LockGuard {
    char* l;
    ~LockGuard() {
        if (l)
            BSReadWriteLock_UnlockForWrite(l);
    }
};
}
namespace {
// Struct_1401744c0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_1401744c0_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401744c0_self) == 0x20, "Struct_1401744c0_self layout");
}
namespace {
// Struct_1401744c0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401744c0_record {
    unsigned char _pad_0[0x5C];
    unsigned int offsetX;                 // 5C  src: GUESS (medium)
    unsigned int offsetY;                 // 60  src: GUESS (medium)
    unsigned int offsetZ;                 // 64  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401744c0_record) == 0x68, "Struct_1401744c0_record layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" ExtraWaterCurrentZoneData* ExtraWaterCurrentZoneData_ctor(ExtraWaterCurrentZoneData* self);
// 140ce3520
namespace {
struct LockGuard_1401744c0 {
    char* p;
    ~LockGuard_1401744c0() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}

// sub_1401670e0  name: ExtraDataList::GetOrCreateExtraMissingLinkedRefIDs  // src: GUESS (confidence: medium) (locks a1+0x18, looks up type 0x30 extra, allocates a 0x28 ExtraMissingLinkedRefIDs if absent and add)
// sub_1401670e0: lock a1+0x18, look up 0x30-byte entry; if absent, allocate 0x28-byte ExtraMissingLinkedRefIDs and attach; unlock; return entry.
ExtraMissingLinkedRefIDs* ExtraDataList::GetOrCreateExtraMissingLinkedRefIDs() {
    SKD_FN(1401670e0);
    Struct_1401670e0_self* self /* src: GUESS (high) */ = (Struct_1401670e0_self*)this;
    // lock lives at +0x18 of the object
    char* lock = (char*)&self->_lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(lock);
    LockGuard lockGuard{lock};  // src: GUESS (medium)
    ExtraMissingLinkedRefIDs* extra = (ExtraMissingLinkedRefIDs*)BaseExtraList_GetExtraByType(self, 0x30);  // src: GUESS (medium)
    if (!extra) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        extra = (ExtraMissingLinkedRefIDs*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low)
        if (extra) {
            extra->next = 0;
            *(char**)extra = ExtraMissingLinkedRefIDs_vftable;
            (extra->entries)._size = 0;
            *(unsigned long long*)&extra->entries = 0;
        } else {
            extra = 0;
        }
        ExtraDataList_Add(self, extra);  // src: GUESS (low)
    }
    return extra;  // src: GUESS (low)
}

// sub_1401744c0  name: ExtraDataList::SetOrCreateVector3Extra  // src: GUESS (confidence: low) (locks self+0x18, finds or creates 0x68-byte extra record, copies 3 floats, adds via ExtraDataList::A)
// sub_1401744c0: lock a1+0x18, find-or-create a 0x68-byte record, copy 3 floats into it (+0x5c..+0x64), unlock.
long long ExtraDataList::SetOrCreateVector3Extra(float* vec /* src: GUESS (medium) */) {
    SKD_FN(1401744c0);
    Struct_1401744c0_self* self /* src: GUESS (medium) */ = (Struct_1401744c0_self*)this;
    long long ret = 0;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(&self->_lock);
    LockGuard_1401744c0 guard;  // src: GUESS (high)
    guard.p = (char*)&self->_lock;
    Struct_1401744c0_record* record = (Struct_1401744c0_record*)BaseExtraList_GetExtraByType(self, 0xAB);  // src: GUESS (medium)
    if (!record) {
        // Create a new record only when the vector differs from the stored constants.
        if (NiPoint3_ZERO != vec[0] || g_HighProcessData_ctor_float != vec[1] || g_HighProcessData_ctor_float_2 != vec[2]) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ExtraWaterCurrentZoneData* mem = (ExtraWaterCurrentZoneData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium)
            record = (Struct_1401744c0_record*)(mem ? (char*)ExtraWaterCurrentZoneData_ctor(mem) : nullptr);
            ret = (long long)ExtraDataList_Add(self, (BSExtraData*)record);  // src: GUESS (low)
            if (!record)
                goto done;
        } else {
            goto done;
        }
    }
    record->offsetX = *(unsigned int*)vec;
    record->offsetY = *((unsigned int*)vec + 1);
    record->offsetZ = *((unsigned int*)vec + 2);
    ret = (long long)record;
done:
    return ret;  // src: GUESS (low)
}
