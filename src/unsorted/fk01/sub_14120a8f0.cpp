// name: `anonymous namespace'::UseAllLoadedNavmeshes  // src: FO4_PDB (?UseAllLoadedNavmeshes@?A0x8ecee28c@@YAXAEAV?$BSScrapArray@PEBVBSNavmeshInfo@@@@AEBV?$BSTScrapHashMap@IV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 5.9)
// Clears a BSScrapArray and populates it from a BSTScatterTable via sub_1411deea0.
#include <intrin.h>
#include "polymorphic_object.h"
#include <stdint.h>

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* a) : p(nullptr) {
        if (a) {
            p = a;
            _InterlockedIncrement(&a->refCount);
        }
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct ScrapAllocFunctor {
    void** vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct TableEntry {
    unsigned long long key;
    RefObj* val;
    void* next;
};

struct ScatterTable {
    char pad0[0x0C];
    unsigned cap;
    char pad10[0x18];
    TableEntry* entries;
};

struct ScrapArray {
    void* unk0;
    unsigned long long* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};

}  // namespace

extern "C" void sub_14120a8f0(ScrapArray* arr, ScatterTable* tbl) {
    if (arr->data)
        arr->size = 0;

    TableEntry* cur = nullptr;
    TableEntry* end = nullptr;
    TableEntry* entries = tbl->entries;
    if (entries) {
        end = entries + tbl->cap;
        bool found = false;
        cur = entries;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    for (;;) {
        TableEntry* e = tbl->entries;
        TableEntry* stop = e ? (e + tbl->cap) : nullptr;
        if (cur == stop)
            break;

        SmartPtr sp(cur ? cur->val : nullptr);
        unsigned long long v = BSNavmesh_QNavmeshInfo((char*)sp.p);
        {
            ScrapAllocFunctor func(arr);
            unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8u);
            if (idx != 0xFFFFFFFFu)
                arr->data[idx] = v;
        }

        do {
            ++cur;
        } while (cur < end && !cur->next);
    }
}
