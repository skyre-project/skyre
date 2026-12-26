// BGSImpactManager__ImpactDebugDataManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSImpactManager__ImpactDebugDataManager.h
#include "types/BGSImpactManager__ImpactDebugDataManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include <stdint.h>
namespace {
// Struct_1406439b0_lockWord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406439b0_lockWord {
    unsigned int unk00;                 // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_1406439b0_lockWord) == 0x8, "Struct_1406439b0_lockWord layout");
}
namespace {
// Struct_1406439b0_objB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406439b0_objB {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1406439b0_objB) == 0x30, "Struct_1406439b0_objB layout");
}
namespace {
}
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);
extern "C" void* DAT_1420b56e8;
namespace {
// Struct_1406437f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406437f0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1406437f0_a1) == 0x30, "Struct_1406437f0_a1 layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
// 140ce0ed0
namespace {
struct LockGuard {
    unsigned* lock;
    __forceinline LockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~LockGuard() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (lock[0] == tid) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock[1]);
            }
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_1406439b0  name: BGSImpactManager::ImpactDebugDataManager::TrackImpact  // src: FO4_PDB (?TrackImpact@ImpactDebugDataManager@BGSImpactManager@@QEAAXPEBVTESForm@@PEBVBGSMaterialType@@PEBVBGSImpactDataSet@@PEBVBGSImpactData@@W4ISDD_LOG_LEVEL@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 5.6)
// Lock-protected append of a 4-pointer record to a ring buffer, then owner-thread unlock.
unsigned long BGSImpactManager__ImpactDebugDataManager::TrackImpact(char* objA /* src: GUESS (low) */, void* objB__p, char* objC /* src: GUESS (low) */, char* objD /* src: GUESS (low) */, int minCount /* src: GUESS (low) */) {
    SKD_FN(1406439b0);
    BGSImpactManager__ImpactDebugDataManager* self /* src: GUESS (medium) */ = this;
    Struct_1406439b0_objB* objB /* src: GUESS (low) */ = (Struct_1406439b0_objB*)objB__p;
    Struct_1406439b0_lockWord* lockWord = (Struct_1406439b0_lockWord*)&self->debugDataLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lockWord, 0);
    unsigned long threadId;  // src: GUESS (medium)
    if (self->debugEnabled && self->currentLogLevel >= minCount) {
        char* fallback;  // src: GUESS (medium)
        char* item0;  // src: GUESS (low)
        char* item1;  // src: GUESS (low)
        char* item2;  // src: GUESS (low)
        char* item3;  // src: GUESS (low)
        if (objA) {
            item0 = (*(char* (**)(char*))(*(char**)objA + 0x190))(objA);
            fallback = (char*)g_pszNotSet;
        } else {
            fallback = (char*)g_pszNotSet;
            item0 = (char*)g_pszNotSet;
        }
        if (objB)
            item1 = (char*)objB->unk28;
        else
            item1 = fallback;
        if (objC) {
            item2 = (*(char* (**)(char*))(*(char**)objC + 0x190))(objC);
            fallback = (char*)g_pszNotSet;
        } else {
            item2 = fallback;
        }
        if (objD) {
            item3 = (*(char* (**)(char*))(*(char**)objD + 0x190))(objD);
            fallback = (char*)g_pszNotSet;
        } else {
            item3 = fallback;
        }
        if (!item0) item0 = fallback;
        if (!item1) item1 = fallback;
        if (!item2) item2 = fallback;
        if (!item3) item3 = fallback;
        // ring buffer: 32-byte records, index at +0x20 wraps at capacity +0x10
        *(char**)((char*)self->debugData.data + ((unsigned long long)self->trackerIndex << 5)) = item0;
        *(char**)((char*)self->debugData.data + ((unsigned long long)self->trackerIndex << 5) + 8) = item1;
        *(char**)((char*)self->debugData.data + ((unsigned long long)self->trackerIndex << 5) + 0x10) = item2;
        *(char**)((char*)self->debugData.data + ((unsigned long long)(self->trackerIndex)++ << 5) + 0x18) = item3;
        unsigned idx = self->trackerIndex;  // src: GUESS (medium)
        bool carry = idx < self->debugData.size;  // src: GUESS (medium)
        self->dataChanged = 1;
        if (!carry) idx = 0;  // wrap index back to start of ring
        self->trackerIndex = idx;
    }
    _mm_lfence();
    threadId = GetCurrentThreadId();
    if ((unsigned long)lockWord->unk00 == threadId) {  // lock owned by this thread: release it
        if ((long)lockWord->unk04 == 1) {
            lockWord->unk00 = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&lockWord->unk04, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lockWord->unk04);
        }
    }
    return threadId;  // src: GUESS (low)
}

// sub_1406437f0  name: BGSImpactManager::ImpactDebugDataManager::Disable  // src: FO4_PDB (order: between 140643490 and 1406440e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 171, here 175)
// Frees the array buffer under lock and TLS tag 7 if initialized.
void BGSImpactManager__ImpactDebugDataManager::Disable() {
    SKD_FN(1406437f0);
    Struct_1406437f0_a1* a1 = (Struct_1406437f0_a1*)this;
    LockGuard lockGuard((unsigned*)&a1->unk18);
    if (a1->unk28 != 0) {
        TagScope tagScope(7);
        a1->unk28 = 0;
        if (a1->unk00 != nullptr) {
            BSTArrayHeapAllocator_Deallocate(a1);
            a1->unk10 = 0;
        }
    }
}
