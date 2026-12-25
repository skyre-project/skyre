// name: MainMenu::NEW  // src: EXE (FxDelegate callback "NEW" registered by sub_140958690, vtable slot of that class)
// sub_140958f70: initializes a single-element BSString array from DAT_1420abc78, invokes sub_14095ab80, and cleans up temporary buffers and ref-counted handle.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_140958f70_str: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140958f70_str;

namespace {
struct BSStr {
    void* data;
    unsigned int len;
    unsigned int cap;
};

struct IAllocatorFunctor {
    void* vt;
    void* alloc;
};
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void MainMenu_NotifyMenuOfNewGame();  // 14095ab80

extern "C" const char* DAT_1420abc78;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

namespace {
struct RefObj {
    void (**vt)(RefObj*, unsigned int);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        RefObj* r = p;
        if (r) {
            if (_InterlockedExchangeAdd(&r->refCount, -1) == 1) {
                r->vt[0](r, 1);
            }
        }
    }
};

struct RawBuf {
    void* p;
    unsigned int sz;
    __forceinline RawBuf() : p(nullptr), sz(0) {}
    __forceinline ~RawBuf() {
        void* b = p;
        if (b) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(b, false);
            p = nullptr;
        }
    }
};

struct HeapAlloc {
    BSStr* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline HeapAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~HeapAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct BSStringArray : HeapAlloc, ArrayBase {
    __forceinline BSStringArray() : HeapAlloc(), ArrayBase() {}
    __forceinline ~BSStringArray() {
        BSStr* p = data;
        if (p) {
            unsigned int n = size;
            if (n) {
                uintptr_t count = n;
                do {
                    FreeBlockAndNull(&p->data);
                    ++p;
                } while (--count);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
    }
};

struct AllocFunctor : IAllocatorFunctor {
    __forceinline AllocFunctor(HeapAlloc* a) {
        vt = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {
        vt = vtbl_1417e1408;
    }
};
}

extern "C" void sub_140958f70() {
    RefPtr ref;
    RawBuf buf;
    BSStringArray arr;

    Opaque_140958f70_str* str = (Opaque_140958f70_str*)(sOk);
    unsigned int idx;
    {
        AllocFunctor func(&arr);
        idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 0x10);
    }
    if (idx != 0xFFFFFFFF) {
        BSStr* elem = &arr.data[idx];
        elem->data = nullptr;
        elem->len = 0;
        BSString_Set_0d710(elem, (char*)str, 0);
    }
    MainMenu_NotifyMenuOfNewGame();
}
