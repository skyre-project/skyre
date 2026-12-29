// name: ExtraDataList::SetActivateRefFlag  // src: GUESS (confidence: medium) (locks self+0x18, finds or creates an extra type 0x52, sets or clears bit 0 at extra+0x20, passes sel)
// Sets/clears ExtraActivateRef flag bit under lock at self+0x18, creating the extra if absent.
#include "types/BSExtraData.h"
#include "types/ExtraActivateRef.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

extern "C" unsigned DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_1417e9ed8[];

extern "C" BSExtraData* ExtraDataList_Add(void* self, BSExtraData* arg);  // 14017e0e0
#include <stdint.h>
#include "global_names.h"  // global names
struct BSExtraData;
struct MemoryManager;

namespace {
// Struct_1401689e0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_1401689e0_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401689e0_self) == 0x20, "Struct_1401689e0_self layout");
}
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* param_1, unsigned long long param_2);  // 14017e840
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q, int v) : p(q), old(*q) { *p = v; }
    ~TagScope() { *p = old; }
};
}

extern "C" void* sub_1401689e0(Struct_1401689e0_self* self, bool setFlag /* src: GUESS (medium) */) {
    // Temporarily tags the thread-local slot for the duration of the call; restored on exit.
    TagScope tag((int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768), 0x61);  // src: GUESS (medium) (scope guard restores old value)
    char* lock = (char*)&self->_lock;  // src: GUESS (medium) (self+0x18 passed to lock/unlock)
    BSReadWriteLock_LockForWrite(lock);
    BSExtraData* resultExtra = BaseExtraList_GetExtraByType(self, 0x52);  // src: GUESS (low) (returned to caller)
    ExtraActivateRef* activateRef = (ExtraActivateRef*)resultExtra;  // src: GUESS (medium) (ExtraActivateRef entry)
    if (!activateRef && setFlag) {
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        activateRef = (ExtraActivateRef*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
        if (activateRef) {
            activateRef->next = 0;
            *(char**)activateRef = ExtraActivateRef_vftable;
            activateRef->parents.item = 0;
            activateRef->parents.next = 0;
            activateRef->activateFlags = 0;
        } else {
            activateRef = 0;
        }
        resultExtra = ExtraDataList_Add(self, activateRef);  // src: GUESS (low)
    }
    if (activateRef) {
        if (setFlag)
            activateRef->activateFlags |= 1u;
        else
            activateRef->activateFlags &= ~1u;
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
    return resultExtra;  // src: GUESS (low)
}
