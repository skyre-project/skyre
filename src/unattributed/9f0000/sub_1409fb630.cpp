// name: ProcessLists::RemoveElement  // src: GUESS (confidence: low) (removes elem from arrays at +0x30, +0x10, +0x18 under lock at +0x48, then releases it)
// Removes a2 from the arrays at a1+0x30 / a1+0x10 and a1+0x18 under the lock at a1+0x48, then releases the lock.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_push_back_08d40(long long* self, long long* val);  // 140408d40
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_RemoveRange_f7430(BSTEventSource* self, int idx, unsigned flag);  // 1409f7430
extern "C" __declspec(dllimport) DWORD GetCurrentThreadId(void);

extern "C" void sub_1409fb630(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* elem /* src: GUESS (high) */) {
    if (elem) {
        try {
            // splitlocal_fix: retail stack record rsp+0x68..0x78 {key +0x0, lockArg +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v16[0x8 + 0x10];  // src: GUESS (low)
            using slf_v16_t0 = long long;  // src: GUESS (low)
            slf_v16_t0& key = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x8 + 0x0);  // src: GUESS (medium)
            static_assert(sizeof(slf_v16_t0) <= 0x8, "splitlocal_fix: v16 overruns its retail slot");
            using slf_v16_t1 = long long;  // src: GUESS (low)
            slf_v16_t1& lockArg = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x8 + 0x8);  // src: GUESS (medium)
            static_assert(sizeof(slf_v16_t1) <= 0x8, "splitlocal_fix: v17 overruns its retail slot");
            key = (long long)elem;
            lockArg = (long long)&self->lock;
            unsigned* lock = (unsigned*)&self->lock;  // src: GUESS (high)
            BSRecursiveLock_Lock(&self->lock, 0);
            if (self->notifying) {
                long long* arr = (long long*)&self->pendingUnregisters;  // src: GUESS (medium)
                unsigned foundA = 0xFFFFFFFFu;  // src: GUESS (medium)
                unsigned countA = self->pendingUnregisters.size;  // src: GUESS (medium)
                unsigned i = 0;  // src: GUESS (medium)
                if (countA) {
                    while (foundA == 0xFFFFFFFFu) {
                        if (((long long*)(*arr))[i] == (long long)elem) foundA = i;
                        i = i + 1;
                        if (i >= countA) {
                            if (foundA != 0xFFFFFFFFu) break;
                            BSTArray_push_back_08d40(arr, &key);
                            goto LABEL_17;
                        }
                    }
                } else {
                    BSTArray_push_back_08d40(arr, &key);
                }
            } else {
                int foundB = -1;  // src: GUESS (medium)
                unsigned countB = self->sinks.size;  // src: GUESS (medium)
                unsigned j = 0;  // src: GUESS (medium)
                if (countB) {
                    while (foundB == -1) {
                        if (((long long*)self->sinks.data)[j] == (long long)elem) foundB = j;
                        if (++j >= countB) {
                            if (foundB == -1) goto LABEL_17;
                            break;
                        }
                    }
                    BSTArrayBase_RemoveRange_f7430(self, foundB, 1u);
                }
            }
        LABEL_17: {
            unsigned foundC = 0xFFFFFFFFu;  // src: GUESS (medium)
            unsigned countC = self->pendingRegisters.size;  // src: GUESS (medium)
            unsigned k = 0;  // src: GUESS (medium)
            if (countC) {
                while (foundC == 0xFFFFFFFFu) {
                    if (((long long*)self->pendingRegisters.data)[k] == (long long)elem) foundC = k;
                    if (++k >= countC) {
                        if (foundC == 0xFFFFFFFFu) goto LABEL_26;
                        break;
                    }
                }
                int moveCount = 1;  // src: GUESS (medium)
                if (countC - foundC == 1) moveCount = countC - foundC - 1;
                BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, foundC, countC - moveCount, moveCount, 8);
                --*(int*)&self->pendingRegisters.size;
            }
        }
        LABEL_26:
            if (lock) {
                _mm_lfence();
                if (*lock == GetCurrentThreadId()) {
                    if (*(lock + 1) == 1) {
                        *lock = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)(lock + 1));
                    }
                }
            }
        } catch (...) {
            throw;
        }
    }
}
