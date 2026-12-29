// name: BSUserContentCollection_UninitFillCopies  // src: GUESS (confidence: medium) (placement-new copy-constructs *src into numElems consecutive slots from startIndex)
// sub_1405fad40: copy-constructs a range of BSPlatform::BSUserContentCollection elements (stride 0x198)
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct BSStr;
struct Rec;
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" char* BSTArray_CopyAssign_ac8c0(void* dst, const void* srcArr);  // 1405ac8c0
extern "C" char* BSTArray_BSString_ctor(void* array, const void* source);  // 1405ac9f0
extern "C" char* sub_1405acb00(void* array, const void* source);
extern "C" char* BSTArray_unsigned_int_ctor_acc10(void* dst, const void* src);  // 1405acc10
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0

extern "C" void* vtbl_1418f3728[];
extern "C" char DAT_141b58020[];

namespace {

extern "C" void dtor_1405fad40(void*) noexcept;

struct BSStr {
    char* data;
    uint32_t lenAndCap;
    uint32_t pad;

    __forceinline BSStr(const BSStr& o) {
        data = nullptr;
        lenAndCap = 0;
        const char* s = o.data ? o.data : str_Empty_19;
        BSString_Set_0d710(this, s, 0);
    }
    __forceinline ~BSStr() noexcept { dtor_1405fad40(this); }
};

struct Rec {
    char bytes[0x18];
};

struct Arr88 {
    char bytes[0x18];
    __forceinline Arr88(const Arr88& o) {
        Rec_ctor_e7ac0(this, &o);
    }
    __forceinline ~Arr88() noexcept { dtor_1405fad40(this); }
};

struct SubB0 {
    char bytes[0x28];
    __forceinline SubB0(const SubB0& o) {
        BSPlatform_ContentId_ContentId_Copy(this, &o);
    }
    __forceinline ~SubB0() noexcept { dtor_1405fad40(this); }
};

struct SharedRef {
    void* ptr;
    char* ctrl;
    __forceinline SharedRef(const SharedRef& o) noexcept : ptr(nullptr), ctrl(nullptr) {
        char* c = o.ctrl;
        if (c)
            _InterlockedIncrement(reinterpret_cast<volatile long*>(c + 8));
        ptr = o.ptr;
        ctrl = o.ctrl;
    }
    __forceinline ~SharedRef() noexcept { dtor_1405fad40(this); }
};

struct Sub120 {
    char bytes[0x18];
    __forceinline Sub120(const Sub120& o) {
        sub_1405acb00(this, &o);
    }
    __forceinline ~Sub120() noexcept { dtor_1405fad40(this); }
};

struct Sub138 {
    char bytes[0x18];
    __forceinline Sub138(const Sub138& o) {
        BSTArray_CopyAssign_ac8c0(this, &o);
    }
    __forceinline ~Sub138() noexcept { dtor_1405fad40(this); }
};

struct Sub168 {
    char bytes[0x18];
    __forceinline Sub168(const Sub168& o) {
        BSTArray_unsigned_int_ctor_acc10(this, &o);
    }
    __forceinline ~Sub168() noexcept { dtor_1405fad40(this); }
};

struct Sub180 {
    char bytes[0x18];
    __forceinline Sub180(const Sub180& o) {
        BSTArray_BSString_ctor(this, &o);
    }
    __forceinline ~Sub180() noexcept { dtor_1405fad40(this); }
};

struct UserContentCollection {
    void* vftable;                      // +0x00
    BSStr s08;                          // +0x08
    BSStr s18;                          // +0x18
    BSStr s28;                          // +0x28
    BSStr s38;                          // +0x38
    BSStr s48;                          // +0x48
    BSStr s58;                          // +0x58
    BSStr s68;                          // +0x68
    BSStr s78;                          // +0x78
    Arr88 a88;                          // +0x88
    BSStr sA0;                          // +0xA0
    SubB0 b0;                           // +0xB0
    uint8_t d8;                         // +0xD8
    uint8_t d9;                         // +0xD9
    uint8_t da;                         // +0xDA
    uint8_t db;                         // +0xDB
    uint8_t dc;                         // +0xDC
    uint8_t dd;                         // +0xDD
    uint8_t de;                         // +0xDE
    uint8_t df;                         // +0xDF
    uint8_t e0;                         // +0xE0
    uint8_t e1;                         // +0xE1
    uint8_t e2;                         // +0xE2
    uint8_t e3;                         // +0xE3
    uint8_t e4;                         // +0xE4
    uint8_t e5;                         // +0xE5
    uint16_t padE6;                     // +0xE6
    uint32_t e8;                        // +0xE8
    uint32_t ec;                        // +0xEC
    uint64_t f0;                        // +0xF0
    uint64_t f8;                        // +0xF8
    SharedRef r100;                     // +0x100
    SharedRef r110;                     // +0x110
    Sub120 m120;                        // +0x120
    Sub138 m138;                        // +0x138
    Sub138 m150;                        // +0x150
    Sub168 m168;                        // +0x168
    Sub180 m180;                        // +0x180

    __forceinline UserContentCollection(const UserContentCollection& o)
        : vftable(vtbl_1418f3728),
          s08(o.s08),
          s18(o.s18),
          s28(o.s28),
          s38(o.s38),
          s48(o.s48),
          s58(o.s58),
          s68(o.s68),
          s78(o.s78),
          a88(o.a88),
          sA0(o.sA0),
          b0(o.b0),
          d8(o.d8),
          d9(o.d9),
          da(o.da),
          db(o.db),
          dc(o.dc),
          dd(o.dd),
          de(o.de),
          df(o.df),
          e0(o.e0),
          e1(o.e1),
          e2(o.e2),
          e3(o.e3),
          e4(o.e4),
          e5(o.e5),
          e8(o.e8),
          ec(o.ec),
          f0(o.f0),
          f8(o.f8),
          r100(o.r100),
          r110(o.r110),
          m120(o.m120),
          m138(o.m138),
          m150(o.m150),
          m168(o.m168),
          m180(o.m180) {}
};

static_assert(sizeof(UserContentCollection) == 0x198, "stride mismatch");

}  // namespace

// Fills numElems slots starting at startIndex in the array with copies of *src.
extern "C" void sub_1405fad40(UserContentCollection** dstArray /* src: GUESS (medium) */,
                              unsigned int startIndex /* src: GUESS (medium) */,
                              unsigned int numElems /* src: GUESS (medium) */,
                              const UserContentCollection* src /* src: GUESS (medium) */) {
    if (numElems) {
        UserContentCollection* dst = *dstArray + startIndex;
        size_t count = numElems;
        do {
            __assume(dst != nullptr);
            new (dst) UserContentCollection(*src);
            ++dst;
            --count;
        } while (count);
    }
}
