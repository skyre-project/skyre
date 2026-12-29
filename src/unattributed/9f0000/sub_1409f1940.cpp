// name: BSTEventSource::SendEvent  // src: GUESS (confidence: low) (locked sink list, deferred remove/add lists at +0x18/+0x30, virtual callback vt[1] stops on nonzero)
// Lock-guarded list reconciliation on object at self (lock self+0x48, flag self+0x50, lists +0x18/+0x30).
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409f1940_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f1940_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1409f1940_obj) == 0x8, "Struct_1409f1940_obj layout");
}

// Opaque_1409f1940_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409f1940_context;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void sub_1409f0f10(void* self, void* elem);

namespace {
struct LockGuard {
    unsigned* p;
    explicit LockGuard(unsigned* q) : p(q) { BSRecursiveLock_Lock(p, 0); }
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            unsigned tid = GetCurrentThreadId();
            if (p[0] == tid) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1409f1940(BSTEventSource* self /* src: GUESS (medium) */, Opaque_1409f1940_context* context /* src: GUESS (low) */) {
    int result = 0;  // src: GUESS (high) returned value
    {
        LockGuard g((unsigned*)&self->lock);
        unsigned char wasBusy = *(unsigned char*)&self->notifying;  // src: GUESS (medium) saved reentrancy flag
        *(unsigned char*)&self->notifying = 1;
        if (!wasBusy && self->pendingRegisters.size) {
            unsigned oldCount = self->pendingRegisters.size;  // src: GUESS (medium) count at +0x28
            if (oldCount) {
                void** it = self->pendingRegisters.items;  // src: GUESS (medium) list at +0x18
                void** end = it + oldCount;  // src: GUESS (medium) end of list
                for (; it != end; ++it) {
                    unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of match in main list
                    unsigned count10 = self->sinks.size;  // src: GUESS (medium) main list count
                    unsigned i = 0;  // src: GUESS (medium) scan index
                    if (count10) {
                        while (matchIdx == 0xFFFFFFFF) {
                            matchIdx = i;
                            if (((void**)(self->sinks.items))[i] != *it) matchIdx = 0xFFFFFFFF;
                            i = i + 1;
                            if (i >= count10) {
                                if (matchIdx != 0xFFFFFFFF) break;
                                goto LABEL_11;
                            }
                        }
                    } else {
                    LABEL_11:
                        sub_1409f0f10(self, it);
                    }
                }
            }
            if (self->pendingRegisters.data) self->pendingRegisters.size = 0;
        }

        unsigned cnt10 = self->sinks.size;  // src: GUESS (medium) main list count
        if (cnt10) {
            void** cur = self->sinks.items;  // src: GUESS (medium) cursor over main list
            void** last = cur + cnt10;  // src: GUESS (medium) end of main list
            int stop = 0;  // src: GUESS (medium) set when a callback returns nonzero
            if (last != cur) {
                do {
                    if (stop) break;
                    unsigned cnt40 = self->pendingUnregisters.size;  // src: GUESS (medium) secondary list count
                    if (cnt40) {
                        unsigned matchIdx2 = 0xFFFFFFFF;  // src: GUESS (medium) index of match in secondary list
                        unsigned i = 0;  // src: GUESS (medium) scan index
                        void** list30 = self->pendingUnregisters.items;  // src: GUESS (medium) secondary list at +0x30
                        while (matchIdx2 == 0xFFFFFFFF) {
                            matchIdx2 = i;
                            if (list30[i] != *cur) matchIdx2 = 0xFFFFFFFF;
                            i = i + 1;
                            if (i >= cnt40) {
                                if (matchIdx2 != 0xFFFFFFFF) break;
                                goto LABEL_25;
                            }
                        }
                    } else {
                    LABEL_25:
                        Struct_1409f1940_obj* obj = (Struct_1409f1940_obj*)*cur;  // src: GUESS (medium) object to notify
                        void** vt = (void**)obj->unk00;
                        int (*fn)(void*, void*, void*) = ((int (*)(void*, void*, void*))((const BSTEventSink_vtbl*)vt)->ProcessEvent);  // class: GUESS (confidence: medium) (read, not recorded)
                        result = fn(obj, context, self);
                        stop = result;
                    }
                    ++cur;
                } while (last != cur);
            }
        }

        *(unsigned char*)&self->notifying = wasBusy;
        if (!wasBusy && self->pendingUnregisters.size) {
            unsigned count40 = self->pendingUnregisters.size;  // src: GUESS (medium) secondary list count
            result = count40;
            if (count40) {
                void** unregisterCursor = self->pendingUnregisters.items;  // src: GUESS (medium) secondary list cursor
                void** end2 = unregisterCursor + count40;  // src: GUESS (medium) end of secondary list
                for (; unregisterCursor != end2; ++unregisterCursor) {
                    unsigned matchIdx3 = 0xFFFFFFFF;  // src: GUESS (medium) index of match in main list
                    unsigned count10b = self->sinks.size;  // src: GUESS (medium) main list count
                    unsigned j = 0;  // src: GUESS (medium) scan index
                    if (count10b) {
                        while (matchIdx3 == 0xFFFFFFFF) {
                            matchIdx3 = j;
                            if (((void**)(self->sinks.items))[j] != *unregisterCursor) matchIdx3 = 0xFFFFFFFF;
                            if (++j >= count10b) {
                                if (matchIdx3 == 0xFFFFFFFF) goto LABEL_40;
                                break;
                            }
                        }
                        unsigned tailCount = 1;  // src: GUESS (medium) number of trailing elements to shift
                        if (count10b - matchIdx3 == 1) tailCount = count10b - matchIdx3 - 1;
                        BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, matchIdx3, count10b - tailCount, tailCount, 8);
                        --self->sinks.size;
                    }
                LABEL_40:;
                }
            }
            if (self->pendingUnregisters.data) self->pendingUnregisters.size = 0;
        }
    }
    return result;
}
