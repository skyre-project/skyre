// name: MapTable::InsertUniqueElement  // src: GUESS (confidence: low) (hashes a ref-counted key into buckets, creates or finds its value, appends elem only if absent)
// sub_140216dd0: look up or create a ref-counted entry in a bucketed map and append a unique element to its BSTArray
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140216dd0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140216dd0_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140216dd0_vftable) == 0x10, "Struct_140216dd0_vftable layout");
}

// Opaque_140216dd0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140216dd0_elem;

struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1417e16e8[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void dtor_140ce0cc0(void* p) noexcept;

namespace {

struct RefObj {
    Struct_140216dd0_vftable* vftable;
    volatile long refCount;
};

struct HeapAllocPart {
    void* data;
    unsigned cap;
    unsigned pad;
    __forceinline HeapAllocPart() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~HeapAllocPart() { dtor_140ce0cc0(this); }
};

struct ArrayBasePart {
    unsigned size;
    unsigned pad;
    __forceinline ArrayBasePart() { BSTArrayBase_ctor(this); }
};

struct ArrayMember : HeapAllocPart, ArrayBasePart {
    __forceinline ArrayMember() : HeapAllocPart(), ArrayBasePart() {}
};

struct MapValue {
    RefObj* key;
    int field8;
    int padC;
    ArrayMember arr;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline MapValue() : key(nullptr), arr() {}
};

struct FunctorScope {
    void* vftable;
    void* alloc;
    __forceinline FunctorScope(void* a) : vftable(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~FunctorScope() { _ReadWriteBarrier(); }
};

struct MapNode {
    MapNode* next;
    RefObj* key;
    MapValue* val;
};

struct MapTable {
    void* unk0;
    void* vftable;
    void* unk10;
    MapNode** buckets;
    unsigned count;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140216dd0(MapTable* self, RefObj* key, int field8Value /* src: GUESS (low) */, Opaque_140216dd0_elem* elem) {
    if (!key) {
        return;
    }

    // table vtable slots: 0x08 = hash(key), 0x10 = key compare, 0x18 = insert node, 0x28 = alloc node
    void* tableObj = &self->vftable;
    unsigned hash1 = (*(unsigned (**)(void*, RefObj*))(*(char**)tableObj + 0x08))(tableObj, key);
    MapNode* node = self->buckets[hash1];
    unsigned idx = 0;
    MapValue* val = nullptr;

    // find existing value for this key in its bucket
    if (node) {
        while (!(*(bool (**)(void*, RefObj*, RefObj*))(*(char**)tableObj + 0x10))(tableObj, key, node->key)) {
            node = node->next;
            if (!node) {
                goto create_val;
            }
        }
        val = node->val;
        if (val) {
            goto have_val;
        }
    }

create_val:
    val = new MapValue();
    {
        // re-hash and link the new value's node into the bucket
        unsigned hash2 = (*(unsigned (**)(void*, RefObj*))(*(char**)tableObj + 0x08))(tableObj, key);
        size_t bucketOff = (size_t)hash2 * 8;
        MapNode* bucketHead = *(MapNode**)((char*)self->buckets + bucketOff);
        if (bucketHead) {
            while (!(*(bool (**)(void*, RefObj*, RefObj*))(*(char**)tableObj + 0x10))(tableObj, key, bucketHead->key)) {
                bucketHead = bucketHead->next;
                if (!bucketHead) {
                    goto insert_new_node;
                }
            }
            bucketHead->val = val;
        } else {
        insert_new_node:
            MapNode* newNode = (*(MapNode * (**)(void*))(*(char**)tableObj + 0x28))(tableObj);
            (*(void (**)(void*, MapNode*, RefObj*, MapValue*))(*(char**)tableObj + 0x18))(tableObj, newNode, key, val);
            newNode->next = *(MapNode**)((char*)self->buckets + bucketOff);
            *(MapNode**)((char*)self->buckets + bucketOff) = newNode;
            ++self->count;
        }
    }

    {
        // take a reference on the new key and release the previous one
        RefObj* oldKey = val->key;
        if (oldKey != key) {
            _InterlockedIncrement(&key->refCount);
            val->key = key;
            if (oldKey) {
                if (_InterlockedExchangeAdd(&oldKey->refCount, -1) == 1) {
                    ((NiRefObject*)oldKey)->DeleteThis();
                }
            }
        }
        val->field8 = field8Value;
    }

have_val:
    // append elem to the array only if it is not already present
    if (elem) {
        ArrayMember* arr = &val->arr;
        unsigned found = 0xFFFFFFFFu;
        unsigned count = arr->size;
        if (count) {
            do {
                if (found != 0xFFFFFFFFu) {
                    return;
                }
                found = idx;
                if (((void**)arr->data)[idx] != elem) {
                    found = 0xFFFFFFFFu;
                }
                ++idx;
            } while (idx < count);
            if (found != 0xFFFFFFFFu) {
                return;
            }
        }
        FunctorScope func(arr);
        unsigned slot = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);
        if (slot != 0xFFFFFFFFu) {
            ((void**)arr->data)[slot] = elem;
        }
    }
}
