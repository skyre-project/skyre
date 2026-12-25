// name: Papyrus_ObjectReference_StopTranslation  // src: EXE (Papyrus native registration "ObjectReference"."StopTranslation")
// Stops a moving reference in its parent cell and updates extra data and process lists.
#include "types/ExtraDataList.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BaseExtraList.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_pad_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_pad_ptr {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}
struct BaseExtraList;
struct TESObjectCELL;

namespace {
// Struct_140a4a3f0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a4a3f0_mgr {
    unsigned char _pad_0[0x898];
    unsigned char unk898[0x8];  // 898  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a4a3f0_mgr) == 0x8A0, "Struct_140a4a3f0_mgr layout");
}

namespace {
struct Obj {};
}

extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned int idx);  // 1401573e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void BSTEventSource_Notify(void* self, void* a2);  // 1402d5130
extern "C" void TESObjectCELL_RemoveMovingRef(TESObjectCELL* self, void* key);  // 1402d9010
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

namespace {

struct ReadLockGuard {
    unsigned* p;
    __forceinline ReadLockGuard(unsigned* l) : p(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};

struct WriteLockGuard {
    char* p;
    __forceinline WriteLockGuard(char* l) : p(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~WriteLockGuard() {
        if (p)
            BSReadWriteLock_UnlockForWrite(p);
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rcObj = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct RefPair {
    char* p;
    int flag;
    int pad;
    __forceinline RefPair(char* ptr) : p(ptr), flag(0), pad(0) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&((Struct_pad_ptr*)ptr)->unk28[0]);
        }
    }
    __forceinline ~RefPair() {
        if (p) {
            char* rcObj = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}  // namespace

extern "C" void sub_140a4a3f0(BSScript__Internal__VirtualMachine* sink /* src: GUESS (low) */, unsigned int msgFlags /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (high) */) {
    TESObjectCELL* cell = self->parentCell;
    if (cell) {
        BaseExtraList* extraList = (BaseExtraList*)(&self->extraList);  // src: GUESS (medium) ExtraDataList block at 0x70
        char* lock = (char*)&((ExtraDataList*)extraList)->_lock;  // src: GUESS (medium) lock lives at 0x88 (unk88)
        bool hasData;  // src: GUESS (medium)
        {
            ReadLockGuard rlock((unsigned*)lock);
            hasData = BaseExtraList_HasExtra(extraList, 0xA1u);
        }
        if (hasData) {
            unsigned handle;  // src: GUESS (medium)
            self->GetHandle(&handle);
            RefPtr ref;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref.p);
            {
                WriteLockGuard wlock(lock);
                extraList->RemoveExtra(0xA1);
            }
            int key = handle;  // src: GUESS (low)
            TESObjectCELL_RemoveMovingRef(cell, &key);
            Struct_140a4a3f0_mgr* mgr = (Struct_140a4a3f0_mgr*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (low) (singleton with +0x898 member)
            {
                RefPair pair(ref.p);  // src: GUESS (low)
                BSTEventSource_Notify(&mgr->unk898, &pair);
            }
        }
    } else {
        // Vtable slot 2 on the sink logs the failure message.
        sink->PostErrorToLogger_2("Failed to stop moving reference because it has no parent cell", msgFlags, 2);
    }
}
