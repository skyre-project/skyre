// name: ScriptEventSource::NotifyAndRemoveEntry  // src: GUESS (confidence: low) (locks self+0xC, finds entry by key, calls listener vtable+0x158 per element, clears list, unlinks ke)
// sub_1409cda50: notifies listeners for key a2 with bool a3, clears the entry list, and removes key a2 from the scatter table
#include "polymorphic_object.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409cda50_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cda50_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409cda50_data_el) == 0x10, "Struct_1409cda50_data_el layout");
}

namespace {
// Struct_1409cda50_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cda50_vtbl {
    unsigned char _pad_0[0x158];
    unsigned char unk158[0x8];  // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409cda50_vtbl) == 0x160, "Struct_1409cda50_vtbl layout");
}

namespace {
// Struct_1409cda50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cda50_self {
    unsigned char _pad_0[0xC];
    unsigned char lock[0xC];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entryMap[0xC];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int capacity;                 // 24  src: GUESS (medium)
    unsigned int freeCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* sentinel;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    void* table;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1409cda50_self) == 0x48, "Struct_1409cda50_self layout");
}

struct Variant {
    uint64_t type;
    uint64_t val;
};

extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void ReleaseAllEntries(void** self);  // 1409cad00
extern "C" bool BSTHashMap_Lookup_ce370(char* map, unsigned* key, void** outPtr);  // 1409ce370
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct EntryObj {
    volatile long refCount;
    unsigned pad4;
    void* data;
    uint64_t unk10;
    unsigned count;
    unsigned pad1C;

    ~EntryObj() {
        ReleaseAllEntries(&data);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct LockGuard {
    volatile long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile long* v = lock;
        if (v) {
            _mm_lfence();
            if (*v == (long)GetCurrentThreadId()) {
                if (v[1] == 1) {
                    *v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(v + 1, 0, 1);
                } else {
                    _InterlockedDecrement(v + 1);
                }
            }
        }
    }
};

struct EntryPtr {
    EntryObj* p;
    __forceinline EntryPtr() : p(nullptr) {}
    __forceinline ~EntryPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct RefObj {
    Struct_1409cda50_vtbl* vtbl;
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct VariantGuard {
    Variant v;
    __forceinline VariantGuard(uint64_t t, uint64_t val) {
        v.type = t;
        v.val = val;
    }
    __forceinline ~VariantGuard() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct NodeElem {
    unsigned id;
    unsigned pad;
    RefObj* obj;
};

struct TableEntry {
    unsigned key;
    unsigned pad;
    EntryObj* val;
    TableEntry* next;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409cda50(Struct_1409cda50_self* self /* src: GUESS (medium) */, unsigned int keyIn /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    unsigned int key = keyIn;
    LockGuard lock((volatile unsigned long*)&self->lock);
    EntryPtr entry;
    if (BSTHashMap_Lookup_ce370((char*)&self->entryMap, &keyIn, (void**)&entry.p) && entry.p) {
        TagScope tag(0x14);
        RefGuard ref;
        RefObj* ctx = (RefObj*)GameVM_pInstance->impl;
        if (ctx) {
            _InterlockedIncrement(&ctx->refCount);
            ref.p = ctx;
            key = keyIn;
        }
        u64 tmpType = 5;
        VariantGuard var(tmpType, flag);

        EntryObj* e = entry.p;
        for (unsigned i = 0; i < e->count; ++i) {
            NodeElem* elem = (NodeElem*)((Struct_1409cda50_data_el*)e->data)[i].unk00;
            RefObj* o = elem->obj;
            (*(void (**)(RefObj*, unsigned, Variant*))(o->vtbl)->unk158)(o, elem->id, &var.v);
        }

        EntryObj* entryObj = entry.p;
        NodeElem* arr = (NodeElem*)entryObj->data;
        if (arr) {
            unsigned cnt = entryObj->count;
            if (cnt) {
                RefObj** pObj = &arr->obj;
                u64 rem = cnt;
                do {
                    RefObj* o = *pObj;
                    if (o && _InterlockedExchangeAdd(&o->refCount, -1) == 1) {
                        ((PolymorphicObject*)o)->DeletingDtor(1);
                    }
                    pObj += 2;
                    --rem;
                } while (rem);
                key = keyIn;
            }
            BSTArrayHeapAllocator_Deallocate(&entryObj->data);
            entryObj->count = 0;
        }

        unsigned hash;
        BSCRC32_CRC_4Bytes(&hash, key);
        TableEntry* table = (TableEntry*)self->table;
        if (table) {
            TableEntry* cur = &table[hash & (self->capacity - 1)];
            if (cur->next) {
                TableEntry* prev = nullptr;
                TableEntry* sentinel = (TableEntry*)self->sentinel;
                while (cur->key != key) {
                    prev = cur;
                    cur = cur->next;
                    if (cur == sentinel)
                        goto done;
                }
                TableEntry* nxt = cur->next;
                if (nxt == sentinel) {
                    if (prev)
                        prev->next = sentinel;
                    cur->next = nullptr;
                    EntryObj* v = cur->val;
                    if (v && _InterlockedExchangeAdd(&v->refCount, -1) == 1) {
                        delete v;
                    }
                } else {
                    cur->next = nullptr;
                    EntryObj* v = cur->val;
                    if (v && _InterlockedExchangeAdd(&v->refCount, -1) == 1) {
                        delete v;
                    }
                    if (nxt) {
                        *cur = *nxt;
                    } else {
                        *(uint64_t*)cur = 0;
                        cur->val = nullptr;
                        cur->next = nullptr;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    nxt->next = nullptr;
                }
                ++self->freeCount;
            }
        }
    done:;
    }
}
