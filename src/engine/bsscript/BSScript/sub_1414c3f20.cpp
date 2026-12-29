// name: BSScript::Internal::VirtualMachine::RegisterReloadEntries  // src: GUESS (confidence: medium) (iterates flagged entries, creates refcounted 0x28-byte nodes, inserts via LookupOrInsertRefCounted; )
// sub_1414c3f20: iterates table entries and populates/registers refcounted 0x28-byte nodes on a2
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <new>

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* a);  // 140eb1100
extern "C" char BSTScatterTable_InsertOrUpdate_c5a40(void* a1, void* a2, void* a3, char a4);  // 1414c5a40
extern "C" void BSTArray_dtor_c6d50(void* self);  // 1414c6d50
extern "C" long long BSScript_LookupOrInsertRefCounted(void* a1, void* a2, void* a3);  // 1414c91e0
extern "C" bool BSTHashMap_GetAt(void* a1, void* keyPtr, void* outVal);  // 1414ca1a0
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

namespace {

struct Entry {
    void* f0;
    void* f8;
    void* f10;
};

struct Sub08 {
    void* p;
    __forceinline Sub08(const void* src) { BSFixedString_ctor_b1040(this, (void*)src); }
    __forceinline ~Sub08() { BSFixedString_Release(this); }
};

struct Sub10 {
    char pad[0x10];
    unsigned int f10;
    unsigned int pad14;
    __forceinline Sub10() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&f10);
    }
    __forceinline ~Sub10() { BSTArray_dtor_c6d50(this); }
};

struct Node {
    volatile long refCount;
    int pad4;
    Sub08 s08;
    Sub10 s10;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline Node(const void* src) : refCount(0), s08(src), s10() {}

    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            BSTArray_dtor_c6d50(&s10);
            BSFixedString_Release(&s08);
            operator_delete_sized(this, 0x28);
        }
    }
};

struct SmartPtr {
    Node* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline SmartPtr(Node* n) : p(n) {
        if (n)
            _InterlockedIncrement(&n->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p)
            p->Release();
    }
    __forceinline void Assign(Node* n) {
        Node* old = p;
        if (n != old) {
            if (n)
                _InterlockedIncrement(&n->refCount);
            p = n;
            if (old)
                old->Release();
        }
    }
};

}  // namespace

extern "C" int sub_1414c3f20(clib::BSTScatterTableBody* container /* src: GUESS (low) */, void** ctx /* src: GUESS (low) */) {
    // scan cursor: first entry whose f10 flag is set, bounded by end1
    Entry* cur = nullptr;  // src: GUESS (medium) (scan cursor over flagged entries)
    Entry* end1 = nullptr;  // src: GUESS (medium) (end of table range)
    Entry* base = (Entry*)container->entries;  // src: GUESS (medium) (table base at +0x20)
    if (base) {
        end1 = base + container->capacity;
        bool found = false;  // src: GUESS (high) (set once a flagged entry is found)
        cur = base;
        do {
            if (cur >= end1)
                break;
            if (cur->f10)
                found = true;
            else
                ++cur;
        } while (!found);
    }
    Entry* end2 = base ? (base + container->capacity) : nullptr;  // src: GUESS (medium) (end sentinel for the walk)
    if (cur == end2)
        return 1;

    do {
        SmartPtr sp;  // src: GUESS (medium) (holds the node looked up or created for cur)
        if (!BSTHashMap_GetAt(*ctx, cur, &sp.p) || !sp.p) {
            {
                SmartPtr tmp(new Node(cur));  // src: GUESS (medium) (new refcounted node for this entry)
                sp.Assign(tmp.p);
            }
            char dummy;  // src: GUESS (low) (out-param, value unused)
            BSTScatterTable_InsertOrUpdate_c5a40((char*)*ctx + 8, cur, &sp.p, (char)&dummy);
            BSScript_LookupOrInsertRefCounted(ctx, &sp.p, &cur->f8);
        }
        do {
            ++cur;
        } while (cur < end1 && !cur->f10);
    } while (cur != end2);

    return 1;
}
