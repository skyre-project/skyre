// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ProcessLists.cpp.
#include "types/ReferenceEffect.h"
#include "types/BSTempEffect.h"
#include "types/_nested.h"
#include "types/ProcessLists.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140785040_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140785040_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    int target;  // 38  src: GUESS (low) (field of ReferenceEffect)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140785040_obj) == 0x40, "Struct_140785040_obj layout");
}
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" unsigned DAT_14219e55c;
namespace {
struct CritGuard {
    char* p;
    __forceinline CritGuard(char* q) {
        p = q;
        BSRecursiveLock_Lock(q, 0);
    }
    __forceinline ~CritGuard() {
        if (p) {
            _mm_lfence();
            if (*(unsigned long*)p == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)p)->lockCount == 1) {
                    *(unsigned long*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};
}
namespace {
// Struct_14077a790_keyArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077a790_keyArray {
    void* handles;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14077a790_keyArray) == 0x18, "Struct_14077a790_keyArray layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, void*);  // 14018ff80
extern "C" void BSTArray_uint_Push(void*, void*);  // 14078bb20
extern "C" char DAT_143245560[];
namespace {
struct Lock {
    void* p;
    __forceinline Lock(void* q) {
        p = q;
        BSReadWriteLock_LockForWrite(q);
    }
    __forceinline ~Lock() { BSReadWriteLock_UnlockForWrite(p); }
};
}

// sub_140785040  name: ProcessLists::SuspendReferenceTempEffects  // src: LE_MAP (?SuspendReferenceTempEffects@ProcessLists@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140785040 -- under the lock at self+0x120, call virtual 0x1b8 on every listed object of kind 9/10 whose id (+0x38) == *key.
void ProcessLists::SuspendReferenceTempEffects(int* key /* src: GUESS (medium) */) {
    SKD_FN(140785040);
    int id = *key;  // src: GUESS (medium) (compared against DAT_14219e55c sentinel and object ids)
    // sentinel id is skipped; otherwise walk the listeners under the lock
    if (id != (int)BSUntypedPointerHandle_16_10_hNull) {
        CritGuard guard((char*)&this->magicEffectsLock);  // src: GUESS (medium) (lock held while walking list)
        if (this->magicEffects.size != 0) {
            void** cur = (void**)this->magicEffects.data;  // src: GUESS (medium) (list begin)
            void** end = (void**)(&((unsigned long long*)cur)[(unsigned long long)this->magicEffects.size]);  // src: GUESS (medium) (list end)
            for (; cur != end; ++cur) {
                Struct_140785040_obj* obj = (Struct_140785040_obj*)*cur;  // src: GUESS (medium) (list element)
                if (obj && (((int (*)(void*))(*(const BSTempEffect_vtbl**)obj)->GetType)(obj) == 9 || ((int (*)(void*))(*(const BSTempEffect_vtbl**)obj)->GetType)(obj) == 10) && obj->target == id)
                    ((ReferenceEffect*)obj)->Suspend();
            }
        }
    }
}

// sub_14077a790  name: ProcessLists::AddReferenceUnique  // src: LE_MAP (?AddReferenceUnique@ProcessLists@@QAEXV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@W4PROCESS_TYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14077a790 -- under global lock, resolve key handle and append key to self->slot[idx] array if absent.
void ProcessLists::AddReferenceUnique(unsigned* key /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */) {
    SKD_FN(14077a790);
    Lock lk(ProcessArraysLock);  // src: GUESS (low)
    u64 i = 0;  // src: GUESS (medium)
    RefGuard g(0);  // src: GUESS (medium)
    // resolve the key handle to a smart pointer before scanning the slot
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(key, &g.p);
    if (g.p) {
        Struct_14077a790_keyArray* keyArray = (Struct_14077a790_keyArray*)((char**)(&this->allProcesses[0]))[(long long)idx];  // src: GUESS (medium)
        int foundIdx = -1;  // src: GUESS (medium)
        unsigned count = keyArray->count;  // src: GUESS (medium)
        if (count != 0) {
            do {
                // key already present in the array: nothing to append
                if (foundIdx != -1) return;
                foundIdx = i;
                if (((unsigned*)keyArray->handles)[i] != *key) foundIdx = -1;
                unsigned ni = (unsigned)i + 1;  // src: GUESS (low)
                i = ni;
            } while ((unsigned)i < keyArray->count);
            if (foundIdx != -1) return;
        }
        BSTArray_uint_Push(keyArray, key);
    }
}
