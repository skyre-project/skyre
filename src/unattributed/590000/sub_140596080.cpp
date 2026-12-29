// name: SubmitSourceItemsToManager  // src: GUESS (confidence: low) (converts a 0x170-stride source vector into a BSTArray of 0x38 elements, then passes it to global DAT)
// sub_140596080: converts a std::vector of 0x170-byte descriptors into a BSTArray of 0x38-byte entries and submits them to DAT_1421a36f8
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
struct MarketplaceContent;

namespace {
// Struct_140596080_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140596080_ctx {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140596080_ctx) == 0x10, "Struct_140596080_ctx layout");
}

namespace {
struct Rec;
struct IAllocatorFunctor;
}

extern "C" char* MarketplaceContent_ctor(MarketplaceContent* self, const char* src);  // 14011e4b0
extern "C" void SetFlag_At49(void* a);  // 14057f9f0
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" unsigned char sub_140a696a0(void* self, void* arr);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90: detail::BSFixedString::ctor8
extern "C" long long* BSFixedString_ctor_b1090(void* dst, BSStringPool__Entry* src);  // 140eb1090
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1421a36f8;

namespace {

struct Rec {
    char data[0x28];

    __forceinline Rec(const char* s) {
        BSPlatform_ContentId_ContentId_FromPath(this, s);
    }
    __forceinline Rec(const Rec& rhs) {
        BSPlatform_ContentId_ContentId_Copy(this, &rhs);
    }
    __forceinline ~Rec() {
        BSPlatform_ContentId_dtor(this);
    }
};

struct FixedStr {
    char* data;

    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline FixedStr(const FixedStr& rhs) {
        BSFixedString_ctor_b1090(&data, (BSStringPool__Entry*)&rhs.data);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(this);
    }
};

struct Elem {
    Rec rec;
    FixedStr str;
    char f30;
    char f31;

    __forceinline Elem(const Rec& r, const char* s, char a, char b)
        : rec(r), str(s), f30(a), f31(b) {}

    __forceinline Elem(const Elem& rhs)
        : rec(rhs.rec), str(rhs.str), f30(rhs.f30), f31(rhs.f31) {}
};

struct SrcItem {
    char pad0[0x60];
    union {
        char* ptr;
        char buf[16];
    } name;
    uint64_t nameLen;
    uint64_t nameCap;
    const char* path;
    char pad88[0x59];
    char flag1;
    char flag2;
    char padE3[0x8D];

    __forceinline SrcItem(const char* src) {
        MarketplaceContent_ctor((MarketplaceContent*)this, src);
    }
    __forceinline ~SrcItem() noexcept {
        MarketplaceContent_dtor_bdb80((MarketplaceContent*)this);
    }
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;

    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

struct ArrayHeapAllocator {
    Elem* data;
    unsigned cap;
    unsigned pad;

    __forceinline ArrayHeapAllocator() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayHeapAllocator() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    unsigned size;
    unsigned pad;

    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct ElemArray : ArrayHeapAllocator, ArrayBase {
    __forceinline ~ElemArray() {
        Elem* p = data;
        if (p) {
            unsigned n = size;
            if (n) {
                uint64_t rem = n;
                do {
                    p->~Elem();
                    ++p;
                    --rem;
                } while (rem);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }

    __forceinline void push_back(const Elem& val) {
        unsigned idx;
        {
            IAllocatorFunctor fn(this);
            idx = BSTArrayBase_AddUninitialized(&size, &fn, cap, sizeof(Elem));
        }
        Elem* slot = data + idx;
        ::new ((void*)slot) Elem(val);
    }
};

struct SrcVec {
    const char* begin;
    const char* end;
};

}  // namespace

extern "C" void sub_140596080(Struct_140596080_ctx* ctx /* src: GUESS (low) */, SrcVec*** srcHolder /* src: GUESS (medium) */) {
    SrcVec* srcVec = **srcHolder;  // src: GUESS (medium)
    if (!srcVec) {
        return;
    }

    ElemArray elems;  // src: GUESS (medium)
    unsigned count = 0;  // src: GUESS (medium)
    const char* itemBegin = srcVec->begin;  // src: GUESS (medium)
    if ((srcVec->end - itemBegin) / 0x170) {
        u64 itemIdx = 0;  // src: GUESS (medium)
        do {
            SrcItem srcItem(itemBegin + itemIdx * 0x170);  // src: GUESS (medium)
            const char* path = str_Empty_19;
            if (srcItem.path) {
                path = srcItem.path;
            }
            Rec pathRec(path);  // src: GUESS (medium)
            char flag2 = srcItem.flag2;
            char flag1 = srcItem.flag1;
            const char* nameStr = srcItem.name.buf;  // src: GUESS (medium)
            if (srcItem.nameCap >= 0x10) {
                nameStr = srcItem.name.ptr;
            }
            Elem elem(pathRec, nameStr, flag1, flag2);  // src: GUESS (medium)
            elems.push_back(elem);
            ++count;
            itemBegin = srcVec->begin;
            itemIdx = count;
        } while (count < (uint64_t)((srcVec->end - itemBegin) / 0x170));
    }

    if (sub_140a696a0(g_Main_Init_ptr, &elems)) {
        SetFlag_At49(ctx->unk08);
    }
}
