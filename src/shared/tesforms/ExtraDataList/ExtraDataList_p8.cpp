// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/ExtraLock.h"
#include "types/MemoryManager.h"
#include "types/ExtraDataList.h"

// Opaque_14015f920_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14015f920_block;
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* param_1, unsigned long long param_2);  // 14017e840
#include <stdint.h>
#include "global_names.h"  // global names
struct BSExtraData;
struct ExtraLock;
struct MemoryManager;
extern "C" ExtraLock* ExtraLock_ctor(void* a, void* b);  // 140180e90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) int core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
struct UnlockGuard {
    char* p;
    ~UnlockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}

// sub_14015f920  name: ExtraDataList::SetLockPtr  // src: LE_MAP (?SetLockPtr@ExtraDataList@@QAEPAVExtraLock@@PAUREFR_LOCK@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructed sub_14015f920: TLS-tagged lookup/insert of a slot at self+0x18 under a lock.
ExtraLock* ExtraDataList::SetLockPtr(REFR_LOCK* target /* src: GUESS (medium) (stored in ExtraLock::lock) */) {
    SKD_FN(14015f920);
    TagScope tag(&core1_tlsAllocTag, 0x61);  // src: GUESS (low) RAII tag set for this scope
    UnlockGuard ug{(char*)&this->_lock};  // src: GUESS (medium) releases _lock on every exit
    BSReadWriteLock_LockForWrite(&this->_lock);
    ExtraLock* r = (ExtraLock*)BaseExtraList_GetExtraByType(this, 0x2A);  // src: GUESS (low)
    ExtraLock* result;  // src: GUESS (medium)
    if (r) {
        REFR_LOCK* current = r->lock;  // src: COMMONLIB (ExtraLock::lock)
        if (current != target) {
            operator_delete_sized(current, 0x20);  // retail frees (p, size); this was sub_1415a743c() with no arguments
            r->lock = target;
        }
        result = r;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14015f920_block* block = (Opaque_14015f920_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (low)
        if (block)
            result = ExtraLock_ctor(block, target);
        else
            result = 0;
        this->Add(result);
    }
    return result;
}
