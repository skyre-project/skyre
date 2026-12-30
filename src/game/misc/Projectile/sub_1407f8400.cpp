// name: Projectile::PruneActiveList  // src: GUESS (confidence: low) (drains handle array at +0x38 under lock at +0x50, removing invalid or released entries, called from )
// sub_1407f8400: TLS-tagged scope draining refcounted entries of a[0x38] array under a recursive lock at a+0x50.
#include "types/BSHandleRefObject.h"
#include "types/Projectile.h"
#include "types/Projectile__Manager.h"
#include "types/Struct_1407f7810.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407f8400_lockObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f8400_lockObj {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f8400_lockObj) == 0x8, "Struct_1407f8400_lockObj layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(void* handle /* src: GUESS (medium) */, void* outRef /* src: GUESS (medium) */);  // 1405d03f0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_PushBack_04e50(void* list /* src: GUESS (medium) */, void* handle /* src: GUESS (medium) */);  // 140804e50

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x6D; }
    ~TagScope() { *p = old; }
};
}

extern "C" unsigned int sub_1407f8400(Projectile__Manager* refData /* src: GUESS (low) */) {
    Struct_1407f7810* const self_ = (Struct_1407f7810*)refData;
    unsigned* threadFlag = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope scope(threadFlag);  // src: GUESS (high)
    Struct_1407f8400_lockObj* lockGuard = 0;  // src: GUESS (medium)
    unsigned int status = (unsigned int)(size_t)BSAutoLock_BSSpinLock_ctor(&lockGuard, &refData->projectileLock);  // src: GUESS (low)
    unsigned i = 0;  // src: GUESS (high)
    if (self_->projectileHandleCount != 0) {
        for (;;) {
            char* base = (char*)self_->projectileHandles;  // src: GUESS (medium)
            Projectile* entry = 0;  // src: GUESS (medium)
            size_t byteOff = (size_t)i * 4;  // src: GUESS (high)
            BSPointerHandleManagerInterface_GetSmartPointer_d03f0(base + byteOff, &entry);
            if (!entry || (entry->flags & 0x2000000))
                goto LABEL_7;
            status = entry->formFlags >> 0x15;
            if (!(entry->formFlags & 0x200000)) {
                status = entry->Check3DLoaded();  // src: GUESS (low)
                if ((unsigned char)status) {
                    BSTArray_PushBack_04e50(&refData->unlimited, base + byteOff);
                    goto LABEL_7;
                }
            }
            goto LABEL_10;
        LABEL_7: {
            unsigned moveCount = 1;  // src: GUESS (medium)
            if (self_->projectileHandleCount - i == 1)
                moveCount = self_->projectileHandleCount - i - 1;
            BSTArrayBase_MoveItems(&self_->projectileHandleCount, (char*)self_->projectileHandles, i, self_->projectileHandleCount - moveCount, moveCount, 4);  // src: GUESS (confidence: low) (read off the code: member Struct_1407f7810)
            --self_->projectileHandleCount;
            --i;
        }
        LABEL_10:
            if (entry) {
                status = (unsigned)_InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) - 1;
                if ((status & 0x3FF) == 0)
                    static_cast<BSHandleRefObject&>(*entry).DeleteThis();
            }
            if (++i >= self_->projectileHandleCount)
                break;
        }
    }
    Struct_1407f8400_lockObj* lockObj = lockGuard;  // src: GUESS (medium)
    if (lockObj && (_mm_lfence(), status = GetCurrentThreadId(), lockObj->owningThread == status)) {
        if (*(volatile long*)&lockObj->lockCount == 1) {
            lockObj->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lockObj->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lockObj->lockCount);
        }
        return scope.old;
    }
    return status;  // src: GUESS (low)
}
