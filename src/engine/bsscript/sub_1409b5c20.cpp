// name: BSScript_GetOrCreateRefCountedEntry  // src: GUESS (confidence: low) (looks up a key, allocates a 0x38-byte refcounted object if missing, swaps it into the slot, then reg)
// sub_1409b5c20: TLS-tagged refcounted object swap into *a3, then sub_1409b6a90(a1+8, key, a3, &obj).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1409b5c20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b5c20_a1 {
    unsigned char _pad_0[0x8];
    unsigned char hashMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b5c20_a1) == 0x10, "Struct_1409b5c20_a1 layout");
}

namespace {
// Struct_1409b5c20_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b5c20_obj_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_1409b5c20_obj_2) == 0x20, "Struct_1409b5c20_obj_2 layout");
}

namespace {
// Struct_1409b5c20_prevRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b5c20_prevRef {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b5c20_prevRef) == 0x18, "Struct_1409b5c20_prevRef layout");
}

namespace {
// Struct_1409b5c20_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b5c20_obj {
    long long refCount;                    // 00  src: GUESS (medium)
    long long unk08;                    // 08
    long long entries;                    // 10  src: GUESS (medium)
    long long unk18;                    // 18
    void* sentinel;                        // 20  src: GUESS (medium)
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_1409b5c20_obj) == 0x38, "Struct_1409b5c20_obj layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420bc9f8[];

extern "C" unsigned char BSTHashMapBase_GetAt_b7860(void* self, void* key, void* outRef);  // 1409b7860
extern "C" void ReleaseEntryArray_b7200(void* p);  // 1409b7200
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char BSTHashMap_Insert_b6a90(void* self, void* key, void* ref, void* out);  // 1409b6a90

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x18; }
    ~TagScope() { *p = old; }
};
}

extern "C" __int64 sub_1409b5c20(Struct_1409b5c20_a1* table /* src: GUESS (low) */, int lookupId /* src: GUESS (medium) */, volatile long** slotRef /* src: GUESS (medium) */) {
    __int64 ok;  // src: GUESS (medium) (return of sub_1409b7860, tested as bool)
    int key;  // src: GUESS (medium) (copy of lookupId, address taken)
    __int64 outObj;  // src: GUESS (medium) (object passed to sub_1409b6a90)
    key = lookupId;
    ok = BSTHashMapBase_GetAt_b7860(table, &key, slotRef);  // src: GUESS (low)
    // Only build a new object when the lookup failed or the slot is empty.
    if (!(char)ok || !*slotRef) {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread slot table)
        TagScope tag((unsigned*)&tls->memContext);  // src: GUESS (medium) (TLS tag slot)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1409b5c20_obj* obj = (Struct_1409b5c20_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) (0x38-byte refcounted object)
        outObj = (__int64)obj;
        if (obj) {
            obj->refCount = 0;
            obj->unk08 = 0;
            obj->entries = 0;
            obj->unk18 = 0;
            obj->unk28 = 0;
            *(int*)obj = 0;
            *(long long*)((Struct_1409b5c20_obj_2*)obj)->unk14 = 0;
            ((Struct_1409b5c20_obj_2*)obj)->unk1C = 0;
            obj->sentinel = g_InsertNestedMapEntry_data;
            obj->unk30 = 0;
            _InterlockedIncrement((volatile long*)obj);
        } else {
            obj = 0;
        }
        volatile Struct_1409b5c20_prevRef* prevRef = (Struct_1409b5c20_prevRef*)*slotRef;  // src: GUESS (medium) (previous value of the slot)
        if ((volatile long*)obj != *slotRef) {
            if (obj)
                _InterlockedIncrement((volatile long*)obj);
            *slotRef = (volatile long*)obj;
            // Release the previous reference; free it when this was the last one.
            if (prevRef && _InterlockedExchangeAdd(&prevRef->refCount, 0xFFFFFFFF) == 1) {
                ReleaseEntryArray_b7200((char*)&prevRef->entries);
                ((void (*)(void*))operator_delete_sized)((void*)prevRef);
            }
        }
        // Drop the local reference taken above.
        if (obj) {
            if (_InterlockedExchangeAdd((volatile long*)obj, 0xFFFFFFFF) == 1) {
                ReleaseEntryArray_b7200(&obj->entries);
                ((void (*)(void*))operator_delete_sized)(obj);
            }
        }
        BSTHashMap_Insert_b6a90(&table->hashMap, &key, slotRef, &outObj);
    }
    return ok;  // src: GUESS (low)
}
