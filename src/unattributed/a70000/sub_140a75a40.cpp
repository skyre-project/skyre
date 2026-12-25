// name: UserContentEntry_Construct  // src: GUESS (confidence: low) (placement-new of a 0xB0 object from two strings and two Rec args, with guards releasing args)
// sub_140a75a40: constructs a 0xB0-byte user content entry from strings and by-value sub-objects
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct BSStr {
    const char* data;
    unsigned int len;
    unsigned int cap;
};

struct Rec {
    char pad[0x28];
};
}

extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
struct StrField {
    BSStr s;
    __forceinline StrField(const char* src) {
        s.data = nullptr;
        s.len = 0;
        BSString_Set_0d710(&s, src, 0);
    }
    __forceinline ~StrField() {}
};

struct Sub30 {
    char d[0x10];
    __forceinline Sub30() { BSTArrayHeapAllocator_ctor(d); }
    __forceinline ~Sub30() {}
};

struct Sub40 {
    char d[0x8];
    __forceinline Sub40() { BSTArrayBase_ctor(d); }
    __forceinline ~Sub40() {}
};

struct Sub30Pair {
    Sub30 a;
    Sub40 b;
    __forceinline Sub30Pair() : a(), b() {}
    __forceinline ~Sub30Pair() {}
};

struct Sub48 {
    Rec r;
    __forceinline Sub48(const Rec* src) { BSPlatform_ContentId_ContentId_Copy(&r, src); }
    __forceinline ~Sub48() { BSPlatform_ContentId_dtor(&r); }
};

struct Sub78 {
    char d[0x18];
    __forceinline Sub78(const Rec* src) { Rec_ctor_e7ac0(d, src); }
    __forceinline ~Sub78() { FreeBlockAndNull_Member08(d); }
};

struct Arg4Guard {
    Rec* p;
    __forceinline ~Arg4Guard() { BSPlatform_ContentId_dtor(p); }
};

struct Arg5Guard {
    Rec* p;
    __forceinline ~Arg5Guard() { FreeBlockAndNull_Member08(p); }
};

struct FullObj {
    StrField f00;
    StrField f10;
    StrField f20;
    Sub30Pair f30;
    Sub48 f48;
    uint64_t f70;
    Sub78 f78;
    uint32_t f90;
    uint32_t pad94;
    StrField f98;
    uint32_t fa8;
    uint8_t fac;

    __forceinline FullObj(const char* name /* src: GUESS (low) */,
                          const char* desc /* src: GUESS (low) */,
                          const Rec* rec48Src /* src: GUESS (low) */,
                          const Rec* rec78Src /* src: GUESS (low) */)
        : f00(name),
          f10(desc),
          f20(name),
          f30(),
          f48(rec48Src),
          f70(0),
          f78(rec78Src),
          f90(0xFFFFFFFFu),
          f98(str_Empty_19),
          fa8(0x01000100u),
          fac(0) {}
};
}

// Placement-constructs FullObj in dst; the two Rec args are released by the guards on exit.
extern "C" void* sub_140a75a40(void* dst /* src: GUESS (medium) */,
                               const char* name /* src: GUESS (low) */,
                               const char* desc /* src: GUESS (low) */,
                               Rec* rec48Src /* src: GUESS (low) */,
                               Rec* rec78Src /* src: GUESS (low) */) {
    Arg5Guard guard78{rec78Src};  // src: GUESS (low)
    Arg4Guard guard48{rec48Src};  // src: GUESS (low)
    __assume(dst != nullptr);
    new (dst) FullObj(name, desc, rec48Src, rec78Src);
    return dst;
}
