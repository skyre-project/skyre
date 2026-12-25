// BSPlatform__BSUserContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSUserContent.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPlatform__BSUserContent.cpp.
#include "types/BSPlatform__BSUserContent.h"
#include <intrin.h>
extern "C" void* vtbl_1418f0928[];
extern "C" void BSPlatform_BSUserContent_Reset_5e550(void*);  // 14125e550
extern "C" void FreeBlockAndNull(void*);  // 14010d6a0
extern "C" long long BSTArray_Destroy_85610(void*);  // 140585610
extern "C" void BSTArray_BSTSmartPointer_clear(void*, char);  // 141272350
extern "C" void BSTArray_ReleaseRefEntries(void*, bool);  // 140575d80
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArray_BSString_dtor(void*);  // 140144690
extern "C" void BSPlatform_ContentId_dtor(void*);  // 14125ad10
extern "C" void FreeBlockAndNull_Member08(void*);  // 140ce7b10
namespace {
struct Str {
    void* p;
    unsigned len;
    unsigned pad;
    ~Str() { FreeBlockAndNull(this); }
};
struct Map {
    char raw[0x18];
    ~Map() { BSTArray_Destroy_85610(this); }
};
struct BufBase {
    void* data;
    unsigned cap;
    unsigned pad;
    ~BufBase() { BSTArrayHeapAllocator_dtor(this); }
};
struct Alloc {
    unsigned w;
    unsigned pad;
    ~Alloc() { BSTArrayBase_dtor_e0ca0(this); }
};
struct ArrA1 : BufBase {
    Alloc a;
    ~ArrA1() { BSTArray_ReleaseRefEntries(this, true); }
};
struct ArrA2 : BufBase {
    Alloc a;
    ~ArrA2() { BSTArray_BSTSmartPointer_clear(this, true); }
};
struct ArrB : BufBase {
    Alloc a;
    ~ArrB() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            a.w = 0;
        }
    }
};
struct List {
    char raw[0x18];
    ~List() { BSTArray_BSString_dtor(this); }
};
struct Shared {
    void** vptr;
    volatile long strong;
    volatile long weak;
};
struct SharedPtr {
    Shared* p;
    ~SharedPtr() {
        Shared* q = p;
        if (q && _InterlockedExchangeAdd(&q->strong, -1) == 1) {
            ((void (*)(void*))q->vptr[0])(q);
            if (_InterlockedExchangeAdd(&q->weak, -1) == 1) ((void (*)(void*))q->vptr[1])(q);
        }
    }
};
struct Requests {
    char raw[0x50];
    ~Requests() { BSPlatform_ContentId_dtor(this); }
};
struct Set {
    char raw[0x18];
    ~Set() { FreeBlockAndNull_Member08(this); }
};

struct UserContent {
    void** vptr;
    Str s08, s18, s28, s38, s48, s58, s68, s78, s88;  // +0x08 .. +0x98
    Set set98;                                        // +0x98
    Str sB0;                                          // +0xb0
    char padC0[0x10];
    Requests reqD0;                     // +0xd0
    Str s120;                           // +0x120
    char pad130[0x68];
    SharedPtr sp198;  // +0x198
    char pad1a0[8];
    SharedPtr sp1a8;                    // +0x1a8
    ArrA1 arr1b0;                       // +0x1b0
    ArrB arr1c8;                        // +0x1c8
    List list1e0;                       // +0x1e0
    Map map1f8;                         // +0x1f8
    ArrB arr210;                        // +0x210
    ArrA2 arr228;                       // +0x228
    Map map240;                         // +0x240
    char pad258[8];
    Str s260, s270;  // +0x260
    __forceinline ~UserContent() {
        vptr = vtbl_1418f0928;
        BSPlatform_BSUserContent_Reset_5e550(this);
    }
};
}

// sub_14125d0f0  name: BSPlatform::BSUserContent::~BSUserContent  // src: GUESS (confidence: high) (from the header comment)
// sub_14125d0f0 -- BSPlatform::BSUserContent::~BSUserContent: reset the vtable, run the
// shutdown body (sub_14125e550), then destroy the members in reverse order: two strings
// (sub_14010d6a0), hash/maps (sub_140585610), two BSTArrays with element teardown
// (sub_141272350 / sub_140575d80) + allocator (sub_140ce0ca0) + buffer (sub_140ce0f30), two
// plain BSTArrays (free via sub_140ce0ed0), a list (sub_140144690), two dual-count smart
// pointers (strong count +8 -> vfunc 0 dispose, weak +0xc -> vfunc 1 delete), a request block
// (sub_14125ad10), a set (sub_140ce7b10) and the remaining strings.
void BSPlatform__BSUserContent::Destruct_14125d0f0() {
    SKD_FN(14125d0f0);
    UserContent* self = (UserContent*)this;
    self->UserContent::~UserContent();
}
