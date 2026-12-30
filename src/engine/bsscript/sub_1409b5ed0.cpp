// name: SkyrimScript::FragmentSystem::GetOrCreatePackageFragments  // src: GUESS (confidence: medium) (form id lookup, creates the 0x20 byte record if missing; users load the package form's three fragments)
// sub_1409b5ed0: conditional TLS-guarded create/replace of refcounted object at *a3 (returns saved TLS word)
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1409b5ed0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b5ed0_blk {
    unsigned char _pad_0[0x768];
    unsigned int allocTag;  // 768  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b5ed0_blk) == 0x76C, "Struct_1409b5ed0_blk layout");
}

namespace {
// Struct_1409b5ed0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b5ed0_self {
    unsigned char _pad_0[0xA8];
    unsigned char table[0x8];           // A8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char tableBody[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b5ed0_self) == 0xB8, "Struct_1409b5ed0_self layout");
}

namespace {
// Struct_1409b5ed0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b5ed0_newObj {
    unsigned long long refCount;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1409b5ed0_newObj) == 0x20, "Struct_1409b5ed0_newObj layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned char HashMap_TryGet(void* self /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 1409b76e0
extern "C" char BSScatterTable_Insert_b66e0(void* self /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* tmp /* src: GUESS (medium) */);  // 1409b66e0
extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(void* p /* src: GUESS (medium) */);  // 1409b9000

extern "C" __int64 sub_1409b5ed0(Struct_1409b5ed0_self* self /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, s64* slot /* src: GUESS (medium) */) {
    __int64 result;  // src: GUESS (low) lookup flag, then returned TLS word
    unsigned* tlsSlot;  // src: GUESS (medium) per-thread word used as a scratch save
    Struct_1409b5ed0_newObj* newObj;  // src: GUESS (medium) freshly allocated 0x20-byte object
    __int64 oldObj;  // src: GUESS (medium) previous value of *slot
    __int64 tmpObj;  // src: GUESS (low) holds the new object for the follow-up call
    int lookupKey;  // src: GUESS (medium) copy of key passed by address
    unsigned savedTls;  // src: GUESS (medium) previous value of the TLS word
    Struct_1409b5ed0_blk* blk;  // src: GUESS (medium) per-thread block from TLS array
    lookupKey = key;
    result = HashMap_TryGet(self->table, &lookupKey, slot);
    if (!(char)result || !*slot) {
        blk = (Struct_1409b5ed0_blk*)((char**)__readgsqword(0x58))[g_tls_index];
        tlsSlot = &blk->allocTag;
        savedTls = *tlsSlot;
        *tlsSlot = 0x18;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newObj = (Struct_1409b5ed0_newObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
        tmpObj = (__int64)newObj;
        if (newObj) {
            newObj->refCount = 0;
            *(unsigned*)newObj = 0;
            newObj->unk08 = 0;
            newObj->unk10 = 0;
            newObj->unk18 = 0;
            _InterlockedIncrement((volatile long*)newObj);
        } else {
            newObj = 0;
        }
        oldObj = *slot;
        if ((__int64)newObj != *slot) {
            if (newObj)
                _InterlockedIncrement((volatile long*)newObj);
            *slot = (__int64)newObj;
            BSTSmartPointerIntrusiveRefCount_Release_b9000((void*)oldObj);
        }
        BSTSmartPointerIntrusiveRefCount_Release_b9000(newObj);
        BSScatterTable_Insert_b66e0(self->tableBody, &lookupKey, slot, &tmpObj);
        result = savedTls;
        *tlsSlot = savedTls;
    }
    return result;
}
