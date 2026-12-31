// name: BSTEventSource<MainStatus::StageEvent>::Notify  // src: GUESS (confidence: high) (Notifying flag, pending merges and ProcessEvent loop; Main::Init and Main::Shutdown send the stage number)
// Lock-guarded sweep over two pointer arrays on the object (+0x10/+0x18, +0x30/+0x40), then recursive-lock release.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1406629f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406629f0_ctx;

namespace {
// Struct_1406629f0_guardObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406629f0_guardObj {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406629f0_guardObj) == 0x8, "Struct_1406629f0_guardObj layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" long long BSTArray_push_back_621b0(void* array, void* value);  // 1406621b0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1406629f0(BSTEventSource* self, Opaque_1406629f0_ctx* ctx /* src: GUESS (low) */) {
    BSTEventSource* obj = self;  // src: GUESS (high) same object as self
    Struct_1406629f0_guardObj* lockGuard = 0;  // src: GUESS (medium) BSAutoLock storage
    unsigned long long idx = 0;  // src: GUESS (medium) loop index
    int result = 0;  // src: GUESS (medium) last return value
    int handled = 0;  // src: GUESS (medium) nonzero stops the loop
    unsigned char savedFlag;  // src: GUESS (medium) previous reentrancy flag

    BSAutoLock_BSSpinLock_ctor(&lockGuard, &obj->lock);
    savedFlag = *(unsigned char*)&obj->notifying;
    *(unsigned char*)&obj->notifying = 1;

    if (!savedFlag && obj->pendingRegisters.size) {
        unsigned long long count = obj->pendingRegisters.size;  // src: GUESS (medium) entry count
        if ((unsigned int)count) {
            __int64* cur = (long long*)obj->pendingRegisters.data;  // src: GUESS (medium) array cursor
            __int64* end = cur + count;  // src: GUESS (medium) array end
            for (; cur != end; ++cur) {
                unsigned int found = 0xFFFFFFFF;  // src: GUESS (medium) match index
                unsigned int n = obj->sinks.size;  // src: GUESS (medium) array length
                idx = 0;
                if (n) {
                    while (found == 0xFFFFFFFF) {
                        found = idx;
                        if (((__int64*)*(long long**)&obj->sinks.data)[(unsigned int)idx] != *cur)
                            found = 0xFFFFFFFF;
                        idx = (unsigned int)(idx + 1);
                        if ((unsigned int)idx >= n) {
                            if (found != 0xFFFFFFFF)
                                break;
                            goto LABEL_11;
                        }
                    }
                } else {
                LABEL_11:
                    BSTArray_push_back_621b0(obj, cur);
                }
            }
        }
        if (obj->pendingRegisters.data)
            obj->pendingRegisters.size = 0;
    }

    result = obj->sinks.size;
    if (result) {
        __int64* arr = (long long*)obj->sinks.data;  // src: GUESS (medium) primary array cursor
        __int64* arrEnd = arr + (unsigned int)result;  // src: GUESS (medium) primary array end
        handled = 0;
        if (arrEnd != arr) {
            do {
                if (handled)
                    break;
                if (obj->pendingUnregisters.size && (idx = 0, 1)) {
                    unsigned int found2 = 0xFFFFFFFF;  // src: GUESS (medium) match index
                    unsigned int unregisterCount = obj->pendingUnregisters.size;  // src: GUESS (medium) secondary length
                    idx = 0;
                    if (unregisterCount) {
                        while (found2 == 0xFFFFFFFF) {
                            found2 = idx;
                            result = *arr;
                            if (((__int64*)*(long long**)&obj->pendingUnregisters.data)[(unsigned int)idx] != *arr)
                                found2 = 0xFFFFFFFF;
                            idx = (unsigned int)(idx + 1);
                            if ((unsigned int)idx >= unregisterCount) {
                                if (found2 != 0xFFFFFFFF)
                                    break;
                                goto LABEL_25;
                            }
                        }
                    } else {
                    LABEL_25:
                        result = ((int (*)(void*, void*, void*, unsigned long long))(*(const BSTEventSink_vtbl**)(*arr))->ProcessEvent)((void*)*arr, ctx, self, idx);
                        handled = result;
                    }
                } else {
                    result = ((int (*)(void*, void*, void*, unsigned long long))(*(const BSTEventSink_vtbl**)(*arr))->ProcessEvent)((void*)*arr, ctx, self, idx);
                    handled = result;
                }
                ++arr;
            } while (arrEnd != arr);
        }
    }

    *(unsigned char*)&obj->notifying = savedFlag;

    if (!savedFlag && obj->pendingUnregisters.size) {
        unsigned long long count2 = obj->pendingUnregisters.size;  // src: GUESS (medium) secondary entry count
        if ((unsigned int)count2) {
            __int64* cur2 = (long long*)obj->pendingUnregisters.data;  // src: GUESS (medium) secondary cursor
            __int64* end2 = cur2 + (unsigned int)count2;  // src: GUESS (medium) secondary end
            for (; cur2 != end2; ++cur2) {
                unsigned int found3 = 0xFFFFFFFF;  // src: GUESS (medium) match index
                unsigned int sinkCount = obj->sinks.size;  // src: GUESS (medium) array length
                unsigned int k = 0;  // src: GUESS (medium) probe index
                if (sinkCount) {
                    while (found3 == 0xFFFFFFFF) {
                        found3 = k;
                        result = *cur2;
                        if (((__int64*)*(long long**)&obj->sinks.data)[k] != *cur2)
                            found3 = 0xFFFFFFFF;
                        if (++k >= sinkCount) {
                            if (found3 == 0xFFFFFFFF)
                                goto LABEL_40;
                            break;
                        }
                    }
                    int shift = 1;  // src: GUESS (medium) element count to remove
                    if (sinkCount - found3 == 1)
                        shift = sinkCount - found3 - 1;
                    BSTArrayBase_MoveItems(&obj->sinks.size, obj->sinks.data, found3, sinkCount - shift, shift, 8);
                    --obj->sinks.size;
                }
            LABEL_40:;
            }
        }
        if (obj->pendingUnregisters.data)
            obj->pendingUnregisters.size = 0;
    }

    {
        Struct_1406629f0_guardObj* guardObj = lockGuard;  // src: GUESS (medium) lock owner record
        if (guardObj) {
            _mm_lfence();
            result = GetCurrentThreadId();
            if (guardObj->ownerThread == result) {
                if (guardObj->lockCount == 1) {
                    guardObj->ownerThread = 0;
                    _mm_mfence();
                    result = _InterlockedCompareExchange((volatile long*)&guardObj->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&guardObj->lockCount);
                }
            }
        }
    }
    return result;
}
