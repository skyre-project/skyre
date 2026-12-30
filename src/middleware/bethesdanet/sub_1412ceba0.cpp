// name: BSPlatform::NameList::CopyTo  // src: GUESS (confidence: medium) (Appends strings from a linked list into a BSTArray<BSString>)
// Appends strings from a linked list into a BSTArray<BSString>
#include "types/MemoryManager.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412ceba0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ceba0_a2 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ceba0_a2) == 0x18, "Struct_1412ceba0_a2 layout");
}

namespace {
// Struct_1412ceba0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ceba0_cur {
    char* text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ceba0_cur) == 0x20, "Struct_1412ceba0_cur layout");
}

namespace {
struct BSStr {
    char* data;
    uint32_t lenCap;
    uint32_t pad;
    __forceinline BSStr() : data(nullptr), lenCap(0) {}
    __forceinline ~BSStr();
};

struct IAllocatorFunctor {
    void* vtbl;
    void* arr;
};
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
__forceinline BSStr::~BSStr() {
    char* p = data;
    if (p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
        data = nullptr;
    }
}

struct HeapAllocFunctor : IAllocatorFunctor {
    __forceinline HeapAllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        arr = a;
    }
    __forceinline ~HeapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};
}

extern "C" void sub_1412ceba0(char* source /* src: GUESS (medium) */, Struct_1412ceba0_a2* dest /* src: GUESS (medium) */) {
    if (!source)
        return;
    Struct_1412ceba0_cur* cur = (Struct_1412ceba0_cur*)source;
    do {
        const char* src = &str_Empty_19;
        if (cur->text)
            src = cur->text;

        BSStr tmp;
        BSString_Set_0d710(&tmp, src, 0);

        unsigned int idx;
        {
            HeapAllocFunctor fn(((char*)dest));
            idx = BSTArrayBase_AddUninitialized((unsigned int*)&dest->count, &fn, dest->capacity, 0x10u);
        }

        BSStr* elem = (BSStr*)(*(char**)dest + 0x10ULL * idx);
        elem->data = nullptr;
        elem->lenCap = 0;

        const char* src2 = &str_Empty_19;
        char* d = tmp.data;
        if (d)
            src2 = d;
        BSString_Set_0d710(elem, src2, 0);

        cur = (Struct_1412ceba0_cur*)cur->next;
    } while (cur);
}
