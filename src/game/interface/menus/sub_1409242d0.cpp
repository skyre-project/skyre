// name: BSTEventSource<ItemCrafted::Event>::Notify  // src: LE_MAP (matched by reading the code, confidence: high: calls ProcessEvent on every sink; all callers use the ItemCrafted source; LE map name)
// sub_1409242d0: lock-guarded reconcile of object lists at +0x00/+0x18/+0x30, then guard release
#include "types/_A0x76ca921f__ItemCraftedToMiscStatHandler.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

// Opaque_1409242d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409242d0_ctx;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_1e6e0(void* self, void* item);  // 14091e6e0

namespace {
struct LockGuard {
    void* p;
    explicit LockGuard(volatile unsigned long* lock) { BSAutoLock_BSSpinLock_ctor(&p, (void*)lock); }
    ~LockGuard() {
        char* g = (char*)p;
        if (g) {
            _mm_lfence();
            unsigned tid = GetCurrentThreadId();
            if (*(volatile unsigned*)g == tid) {
                if (*(volatile long*)(g + 4) == 1) {
                    *(volatile unsigned*)g = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(g + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(g + 4));
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1409242d0(BSTEventSource* self /* src: GUESS (medium) */, Opaque_1409242d0_ctx* ctx /* src: GUESS (low) */) {
    unsigned long long scanIdx = 0;  // src: GUESS (low)
    LockGuard guard((volatile unsigned long*)&self->lock);
    unsigned char wasBusy = *(unsigned char*)&self->notifying;  // src: GUESS (medium) re-entrancy flag
    *(unsigned char*)&self->notifying = 1;
    long long retVal = 0;  // src: GUESS (medium)
    if (!wasBusy && self->pendingRegisters.size) {
        unsigned n = self->pendingRegisters.size;  // src: GUESS (medium)
        if (n) {
            void** it = self->pendingRegisters.items;  // src: GUESS (medium)
            void** endIt = it + n;  // src: GUESS (medium)
            for (; it != endIt; ++it) {
                unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned listCount = self->sinks.size;  // src: GUESS (medium)
                scanIdx = 0;
                if (listCount) {
                    while (matchIdx == 0xFFFFFFFF) {
                        matchIdx = scanIdx;
                        if ((self->sinks.items)[(unsigned)scanIdx] != *it) matchIdx = 0xFFFFFFFF;
                        scanIdx = (unsigned)(scanIdx + 1);
                        if ((unsigned)scanIdx >= listCount) break;
                    }
                    if (matchIdx == 0xFFFFFFFF) BSTArray_push_back_1e6e0(self, it);  // retail passes the element's address
                } else {
                    BSTArray_push_back_1e6e0(self, it);
                }
            }
        }
        if (self->pendingRegisters.data) self->pendingRegisters.size = 0;
    }
    unsigned primaryCount = self->sinks.size;  // src: GUESS (medium)
    if (primaryCount) {
        void** cur = self->sinks.items;  // src: GUESS (medium)
        void** curEnd = cur + primaryCount;  // src: GUESS (medium)
        int stopRet = 0;  // src: GUESS (medium) callback result, stops loop when nonzero
        if (curEnd != cur) {
            do {
                if (stopRet) break;
                unsigned secCount = self->pendingUnregisters.size;  // src: GUESS (medium)
                bool doCall = true;  // src: GUESS (medium)
                if (secCount) {
                    unsigned matchIdx2 = 0xFFFFFFFF;  // src: GUESS (medium)
                    unsigned secLimit = secCount;  // src: GUESS (medium)
                    scanIdx = 0;
                    while (matchIdx2 == 0xFFFFFFFF) {
                        matchIdx2 = scanIdx;
                        retVal = (long long)(*cur);
                        if ((self->pendingUnregisters.items)[(unsigned)scanIdx] != *cur) matchIdx2 = 0xFFFFFFFF;
                        scanIdx = (unsigned)(scanIdx + 1);
                        if ((unsigned)scanIdx >= secLimit) break;
                    }
                    if (matchIdx2 != 0xFFFFFFFF) doCall = false;
                }
                if (doCall) {
                    _A0x76ca921f__ItemCraftedToMiscStatHandler* target = (_A0x76ca921f__ItemCraftedToMiscStatHandler*)*cur;  // src: GUESS (medium) [retyped target -> _A0x76ca921f__ItemCraftedToMiscStatHandler: GUESS (confidence: medium), read off the code]
                    retVal = ((int (*)(void*, void*, void*, unsigned long long))(*(_A0x76ca921f__ItemCraftedToMiscStatHandler_vtbl**)target)->ProcessEvent)(target, ctx, self, scanIdx);
                    stopRet = retVal;
                }
                ++cur;
            } while (curEnd != cur);
        }
    }
    *(unsigned char*)&self->notifying = wasBusy;
    if (!wasBusy && self->pendingUnregisters.size) {
        unsigned n = self->pendingUnregisters.size;  // src: GUESS (medium)
        if (n) {
            void** pendingIter = self->pendingUnregisters.items;  // src: GUESS (medium)
            void** endIt2 = pendingIter + n;  // src: GUESS (medium)
            for (; pendingIter != endIt2; ++pendingIter) {
                unsigned matchIdx3 = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned listCount3 = self->sinks.size;  // src: GUESS (medium)
                unsigned unregScan = 0;  // src: GUESS (medium)
                if (listCount3) {
                    while (matchIdx3 == 0xFFFFFFFF) {
                        matchIdx3 = unregScan;
                        retVal = (long long)(*pendingIter);
                        if ((self->sinks.items)[unregScan] != *pendingIter) matchIdx3 = 0xFFFFFFFF;
                        if (++unregScan >= listCount3) break;
                    }
                    if (matchIdx3 != 0xFFFFFFFF) {
                        unsigned shift = 1;  // src: GUESS (low)
                        if (listCount3 - matchIdx3 == 1) shift = listCount3 - matchIdx3 - 1;
                        BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, matchIdx3, listCount3 - shift, shift, 8);
                        --self->sinks.size;
                    }
                }
            }
        }
        if (self->pendingUnregisters.data) self->pendingUnregisters.size = 0;
    }
    return retVal;
}
