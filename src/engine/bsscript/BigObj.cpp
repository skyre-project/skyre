// BigObj: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BigObj.h
#include "types/BigObj.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
struct Container;
struct MainObj;
struct MemoryManager;
}
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void EmptyFunction_b7ab0(void*, void*);  // 1409b7ab0
extern "C" __int64 EmptyFunction_b7ae0(__int64, __int64);  // 1409b7ae0
extern "C" void EmptyFunction_b7af0(void*, void*);  // 1409b7af0
extern "C" void EmptyFunction_b7b00(void*, void*);  // 1409b7b00
extern "C" void EmptyFunction_b7b20(void*, void*);  // 1409b7b20
extern "C" __int64 BSScriptEntryArray_Clear(char* self, __int64 (*destroyEntry)(__int64, __int64), bool freeStorage);  // 1409eb380
extern "C" __int64 sub_1409eb540(char* self, void (*releaseEntry)(void*, void*), bool freeArray);
extern "C" void BSTScatterTable_Clear_ec8a0(void* self);  // 1409ec8a0
extern "C" void MainObj_dtor(void* self);  // 1409ed5d0
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, void* once);  // 140cde810
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long sz) noexcept;  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, (void*)&MemoryManager_Instance_uiinitFence);
    MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, p, false);
}

struct Obj38 {
    volatile long rc;
    int pad;
    char body[0x30];
    ~Obj38() {
        BSTScatterTable_Clear_ec8a0(body);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};

struct Obj78 {
    volatile long rc;
    char body[0x74];
    ~Obj78() {
        MainObj_dtor(this);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};

struct Node18_A {
    uint64_t h;
    Obj38* val;
    void* next;
};

struct Node18_B {
    uint64_t h;
    Obj78* val;
    void* next;
};

struct StrWrap {
    char* s;
    ~StrWrap() { BSFixedString_Release(&s); }
};

struct PtrWrap {
    int* p;
    ~PtrWrap() { BSScript_BoundScript_DecRef(p); }
};

struct Val28 {
    PtrWrap p0;
    StrWrap s1;
    StrWrap s2;
};

struct Node28 {
    uint64_t h;
    Val28 val;
    void* next;
};

struct Sub08 {
    char data[0x38];
    ~Sub08() {
        sub_1409eb540(data, &EmptyFunction_b7b00, true);
    }
};

struct Table40 {
    uint32_t pad40;
    uint32_t cap;
    uint64_t free;
    uint64_t pad50;
    uint64_t pad58;
    Node28* entries;
    ~Table40() {
        Node28* p = entries;
        if (p) {
            uint32_t n = cap;
            if (n) {
                do {
                    --n;
                    if (p->next) {
                        EmptyFunction_b7ab0(p, &p->val);
                        p->next = nullptr;
                        p->val.~Val28();
                    }
                    ++p;
                } while (n);
                p = entries;
            }
            MMFree(p);
            entries = nullptr;
        }
        cap = 0;
        free = 0;
    }
};

struct Table78 {
    uint32_t pad78;
    uint32_t cap;
    uint64_t free;
    uint64_t pad88;
    uint64_t pad90;
    Node18_B* entries;
    uint64_t padA0;
    uint64_t padA8;
    ~Table78() {
        Node18_B* p = entries;
        if (p) {
            uint32_t n = cap;
            if (n) {
                do {
                    --n;
                    if (p->next) {
                        EmptyFunction_b7b20(p, &p->val);
                        p->next = nullptr;
                        Obj78* v = p->val;
                        if (v && _InterlockedExchangeAdd(&v->rc, -1) == 1) {
                            delete v;
                        }
                    }
                    ++p;
                } while (n);
                p = entries;
            }
            MMFree(p);
            entries = nullptr;
        }
        cap = 0;
        free = 0;
    }
};

struct SubB0 {
    char data[0x38];
    ~SubB0() {
        BSScriptEntryArray_Clear(data, &EmptyFunction_b7ae0, true);
    }
};

struct TableE8 {
    uint32_t padE8;
    uint32_t cap;
    uint64_t free;
    uint64_t padF8;
    uint64_t pad100;
    Node18_A* entries;
    ~TableE8() {
        Node18_A* p = entries;
        if (p) {
            uint32_t n = cap;
            if (n) {
                do {
                    --n;
                    if (p->next) {
                        EmptyFunction_b7af0(p, &p->val);
                        p->next = nullptr;
                        Obj38* v = p->val;
                        if (v && _InterlockedExchangeAdd(&v->rc, -1) == 1) {
                            delete v;
                        }
                    }
                    ++p;
                } while (n);
                p = entries;
            }
            MMFree(p);
            cap = 0;
            entries = nullptr;
        } else {
            cap = 0;
        }
        free = 0;
    }
};

struct BigObj_1409ecf90 {
    uint64_t pad0;
    Sub08 m08;
    Table40 m40;
    uint64_t pad68[2];
    Table78 m78;
    SubB0 mB0;
    TableE8 mE8;
};

}

// sub_1409ecf90  name: BigObj::~BigObj  // src: GUESS (confidence: medium) (thin wrapper that invokes the destructor of BigObj, which tears down three scatter tables and two su)
// sub_1409ecf90: tears down three BSTScatterTable members and two sub-objects on a container class
void BigObj::Destruct_1409ecf90() {
    SKD_FN(1409ecf90);
    BigObj_1409ecf90* self = (BigObj_1409ecf90*)this;
    self->BigObj_1409ecf90::~BigObj_1409ecf90();
}
