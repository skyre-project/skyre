// bhkWorld__bhkConstraintProjector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld__bhkConstraintProjector.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/NiObject.h"
#include "types/hkReferencedObject.h"
#include "types/hkpConstraintInstance.h"
#include "types/bhkWorld__bhkConstraintProjector.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141050610_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141050610_cur {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141050610_cur) == 0x10, "Struct_141050610_cur layout");
}

namespace {
// Struct_141051510_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141051510_threadData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_141051510_threadData) == 0x60, "Struct_141051510_threadData layout");
}
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};
struct RecLock {
    unsigned owner;
    volatile long count;
};
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" char DAT_143338988[];
namespace {
struct Rel {
    RecLock* l;
    ~Rel() {
        if (l) {
            _mm_lfence();
            if (l->owner == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
}
extern "C" void hkpConstraintListener_dtor_50f70(void* self);  // 141050f70
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" unsigned long DAT_14325a844;

// sub_141050610  name: bhkWorld::bhkConstraintProjector::constraintViolatedCallback  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkpConstraintListener; the LE vtable of the class has the same number of slots and this function there)
// Recursive-lock guarded: acquire a1->0x20 lock, register a2 in a1's array if a2 is in list, release.
void bhkWorld__bhkConstraintProjector::AddConstraint(hkpConstraintInstance* constraint /* src: GUESS (medium) */) {
    SKD_FN(141050610);
    RecLock* lock = (RecLock*)this->constraintsLock;  // src: GUESS (medium)
    Rel rel = {lock};  // src: GUESS (medium) (RAII guard releasing lock on scope exit)
    if (lock) {
        unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
        _mm_lfence();
        if (lock->owner == threadId) {
            _InterlockedIncrement(&lock->count);
        } else {
            unsigned spinCount = 0;  // src: GUESS (low)
            unsigned sleepMs;  // src: GUESS (low)
            if (_InterlockedCompareExchange(&lock->count, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(&lock->count, 1, 0)) {
                LABEL_6:
                    ++spinCount;
                    for (sleepMs = 0;; sleepMs = 1) {
                        Sleep(sleepMs);
                        if (!_InterlockedCompareExchange(&lock->count, 1, 0))
                            break;
                        if (spinCount < 0x2710)
                            goto LABEL_6;
                    }
                }
                _mm_lfence();
            }
            lock->owner = threadId;
            _mm_sfence();
        }
    }
    if (constraint) {
        NiObject* listOwner = (NiObject*)constraint->userData;  // src: GUESS (medium)
        if (listOwner) {
            // Walk the owner's list looking for the sentinel node.
            Struct_141050610_cur* cur = (Struct_141050610_cur*)listOwner->GetRTTI();  // src: GUESS (low)
            while (cur && (char*)cur != bhkGroupConstraint_ms_RTTI)
                cur = (Struct_141050610_cur*)cur->next;
            if ((char*)cur == bhkGroupConstraint_ms_RTTI) {
                ArrData* arr = (ArrData*)&this->constraints;  // src: GUESS (medium)
                int count = this->constraintCount;  // src: GUESS (medium)
                bool found = false;  // src: GUESS (medium)
                if (count > 0) {
                    for (int idx = 0; idx < count; ++idx) {  // src: GUESS (medium)
                        if (arr->data[idx] == (void*)constraint) {
                            found = true;
                            break;
                        }
                    }
                }
                if (!found) {
                    if (count == (int)(this->constraintCapacityAndFlags & 0x3fffffff)) {
                        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, arr, 8);
                        count = this->constraintCount;
                    }
                    arr->data[count] = constraint;
                    ++this->constraintCount;
                    constraint->AddReference();
                }
            }
        }
    }
}

// sub_141051510  name: bhkWorld::bhkConstraintProjector::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkpConstraintListener; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
bhkWorld__bhkConstraintProjector* bhkWorld__bhkConstraintProjector::Destruct_141051510(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141051510);
    try {
        hkpConstraintListener_dtor_50f70(this);
        // bit 0 clear: no free requested
        if ((flags & 1) == 0)
            return this;
        // bit 2: free through the 0x28-byte helper instead of the allocator
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x28);
            return this;
        }
        if (this) {
            // per-thread data; the allocator pointer sits at +0x58
            hkMemoryRouter* threadData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            // allocator object; slot 2 (+0x10) is the free call
            hkMemoryAllocator* allocator = threadData->heap;  // src: GUESS (medium)
            allocator->blockFree(this, 8);
        }
        return this;
    } catch (...) {
        throw;
    }
}
