// name: BSPlatform::PopulateEntriesOrShowMessage  // src: GUESS (confidence: low) (loops a 0x40-byte element array, fills UI entries into self+0x30, else calls message-box helper 0x2b)
// sub_140594ef0: populates UI entries from array data or falls back to message box
#include "types/MarketplaceDataProducer.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140594ef0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140594ef0_data {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140594ef0_data) == 0x30, "Struct_140594ef0_data layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned int lenAndCap;
    unsigned int pad;
};

struct Rec {
    unsigned int f0;
    unsigned int f4;
    BSStr s1;
    BSStr s2;
};
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int event, void* contents, unsigned int id, bool onlyValid);  // 140587640
extern "C" long long BNETRequester_StartRequest_f4ee0(void* self, unsigned int requestCode, const void* srcName, bool flag);  // 1405f4ee0
extern "C" void sub_1405f5f70(void* self, long long id, int state);
extern "C" void BNETRequester_SetRequestText(void* self, long long a2, const char* src);  // 1405f5fe0
extern "C" unsigned int sub_140a6a130(void* source, void* output);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsEmpty(const void* rec);  // 14125b030
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0

extern "C" void* DAT_1421a36f8;
extern "C" char* DAT_1432049c0;

namespace {
struct BSStrScoped : BSStr {
    __forceinline BSStrScoped(const char* src) {
        data = nullptr;
        lenAndCap = 0;
        BSString_Set_0d710(this, src ? src : "", 0);
    }
    __forceinline ~BSStrScoped() {
        FreeBlockAndNull(&data);
    }
};

struct Item28 {
    unsigned int a;
    unsigned int b;
    BSStrScoped s1;
    BSStrScoped s2;

    __forceinline Item28(const Item28& o)
        : a(o.a), b(o.b), s1(o.s1.data), s2(o.s2.data) {}

    __forceinline Item28(unsigned int a_, unsigned int b_, const char* p1, const char* p2)
        : a(a_), b(b_), s1(p1), s2(p2) {}

    __forceinline ~Item28() {
        BSPlatform_ContentId_dtor(this);
    }
};

struct Elem40 {
    unsigned int a;
    unsigned int b;
    BSStr s1;
    BSStr s2;
    char sub28[0x18];
};

struct ArrAlloc {
    void* data;
    void* unk8;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct Arr1 : ArrAlloc, ArrBase {
    __forceinline Arr1() : ArrAlloc(), ArrBase() {}
    __forceinline ~Arr1() {
        Elem40* p = (Elem40*)data;
        if (p) {
            unsigned int n = size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    FreeBlockAndNull_Member08(p->sub28);
                    BSPlatform_ContentId_dtor(p);
                    ++p;
                } while (--cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct Elem2A8 {
    void (**vtbl)(void*, unsigned int);
    char pad[0x2a0];
};

struct Arr2 : ArrAlloc, ArrBase {
    __forceinline Arr2() : ArrAlloc(), ArrBase() {}
    __forceinline ~Arr2() {
        Elem2A8* p = (Elem2A8*)data;
        if (p) {
            unsigned int n = size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    (*p->vtbl)(p, 0);
                    ++p;
                } while (--cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct Arg2Guard {
    void* p;
    __forceinline ~Arg2Guard() {
        FreeBlockAndNull((char*)p + 8);
    }
};

__forceinline bool CheckBoth(Item28 byVal, Item28* byPtr) {
    return BSPlatform_ContentId_IsSet_AndRelease(&byVal) && !BSPlatform_ContentId_IsEmpty(byPtr);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140594ef0(MarketplaceDataProducer* self /* src: GUESS (medium) */, void* codePtr /* src: GUESS (low) */) {
    Arg2Guard g2{codePtr};
    self->pendingRequestCount = 0;
    Arr1 arr1;
    sub_140a6a130(g_Main_Init_ptr, &arr1);
    for (unsigned int i = 0; i < arr1.size; ++i) {
        uintptr_t off = (uintptr_t)i << 6;
        Elem40* elem = (Elem40*)((char*)arr1.data + off);
        Item28 item(elem->a, elem->b, elem->s1.data, elem->s2.data);
        if (CheckBoth(item, &item)) {
            const char* s = item.s2.data ? item.s2.data : "";
            long long idx = BNETRequester_StartRequest_f4ee0(g_pRequester, 8, s, false);
            if (idx != -1) {
                Rec rec;
                Rec_ctor_e7ac0(&rec, (char*)((Struct_140594ef0_data*)arr1.data)->unk28 + off);
                sub_1405f5f70(g_pRequester, idx, rec.f0);
                const char* requestText = rec.s1.data ? rec.s1.data : "";
                BNETRequester_SetRequestText(g_pRequester, idx, requestText);
                ++self->pendingRequestCount;
                FreeBlockAndNull_Member08(&rec);
            }
        }
    }
    if (self->pendingRequestCount == 0) {
        Arr2 arr2;
        BSPlatform_NotifyUserContentEvent(0x2b, &arr2, *(unsigned int*)codePtr, true);
    }
}
