// NonActorMagicCaster__Manager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NonActorMagicCaster__Manager.h
#include "types/NonActorMagicCaster__Manager.h"
#include <stdint.h>
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/MagicCaster.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405d9520_refArray_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d9520_refArray_el {
    unsigned char unk00[0x4];  // 00
};
}
struct TESObjectREFR;
struct IAllocatorFunctor;
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned DAT_14219e55c;
extern "C" void* vtbl_1417e16e8[];
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Array32 {
    unsigned* data;
    unsigned cap;
    unsigned pad0C;
    unsigned size;
    unsigned pad14;
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() {}
};

}
struct BSExtraData;
struct BaseExtraList;
namespace {
// Struct_1405d9520_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d9520_found {
    unsigned char _pad_0[0x10];
    unsigned char magicCaster[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d9520_found) == 0x18, "Struct_1405d9520_found layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" unsigned char sub_1402e4a90(TESObjectREFR* a);
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* a);  // 1402e4ac0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" BSExtraData* BaseExtraList_GetComponentByTypeId(BaseExtraList* self, int id);  // 1401571c0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium)
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (medium)
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);  // src: GUESS (medium)
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct LockGuard {
    unsigned* lock;  // src: GUESS (medium)
    __forceinline LockGuard(unsigned* l) : lock(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~LockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};
}

// sub_1405d92b0  name: NonActorMagicCaster::Manager::Add  // src: LE_MAP (?Add@Manager@NonActorMagicCaster@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405d92b0: appends a TESObjectREFR handle to BSTArray at +8 under TLS tag 0x5F
void NonActorMagicCaster__Manager::Add(TESObjectREFR* ref) {
    SKD_FN(1405d92b0);
    char* self = (char*)this;
    TagScope tag(0x5F);
    if (ref && (*reinterpret_cast<unsigned*>(reinterpret_cast<char*>(ref) + 0x28) & 0x3FF) != 0) {
        unsigned handle;
        CreateRefHandle(&handle, ref);
        unsigned h = handle;
        if (h != BSUntypedPointerHandle_16_10_hNull) {
            Array32* arr = reinterpret_cast<Array32*>(self + 8);
            unsigned idx;
            {
                AllocFunctor fn(arr);
                idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->cap, 4);
            }
            if (idx != 0xFFFFFFFFu) {
                arr->data[idx] = h;
            }
        }
    }
}

// sub_1405d9520  name: NonActorMagicCaster::Manager::Update  // src: LE_MAP (?Update@Manager@NonActorMagicCaster@@QAEXM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 7.9)
// Updates ref-handle array entries with float delta and removes invalid or expired handles.
void NonActorMagicCaster__Manager::Update(float delta /* src: GUESS (medium) */) {
    SKD_FN(1405d9520);
    char* self = (char*)this;
    unsigned* refCount = (unsigned*)(self + 0x18);  // src: GUESS (medium)
    void** refArray = (void**)(self + 0x8);  // src: GUESS (medium)
    for (unsigned i = 0; i < *refCount; ++i) {  // src: GUESS (medium)
        RefGuard ref;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer((char*)&((Struct_1405d9520_refArray_el*)(*refArray))[(size_t)i], &ref.p);
        TESObjectREFR* obj = (TESObjectREFR*)ref.p;
        bool shouldRemove = (obj == nullptr);  // src: GUESS (medium)
        if (obj) {
            if (sub_1402e4a90(obj)) {
                Struct_1405d9520_found* found;  // src: GUESS (low)
                {
                    LockGuard lg((unsigned*)&obj->extraList._lock);  // src: GUESS (medium)
                    found = (Struct_1405d9520_found*)BaseExtraList_GetComponentByTypeId((BaseExtraList*)&obj->extraList, 0x31);
                }
                MagicCaster* entry = (MagicCaster*)(found ? (char*)&found->magicCaster : nullptr);  // src: GUESS (low)
                if (entry)
                    entry->Update(delta);
                else
                    shouldRemove = true;
            }
            if (((obj->formFlags >> 5) & 1) != 0 && !TESObjectREFR_GetRefPersists(obj)) {
                unsigned count = *refCount;  // src: GUESS (medium)
                unsigned tailCount = count - i - 1;  // src: GUESS (medium)
                unsigned moveCount = tailCount < 1 ? tailCount : 1;  // src: GUESS (medium)
                BSTArrayBase_MoveItems(refCount, *refArray, i, count - moveCount, moveCount, 4);
                --*refCount;
                --i;
                continue;
            }
        }
        if (shouldRemove) {
            unsigned count = *refCount;  // src: GUESS (medium)
            unsigned tailCount = count - i - 1;  // src: GUESS (medium)
            unsigned moveCount = tailCount < 1 ? tailCount : 1;  // src: GUESS (medium)
            BSTArrayBase_MoveItems(refCount, *refArray, i, count - moveCount, moveCount, 4);
            --*refCount;
            --i;
        }
    }
}
