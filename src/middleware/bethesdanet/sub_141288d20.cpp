// name: BSPlatform::ModDetails::ReleaseNote_Copy  // src: GUESS (confidence: low) (copy-constructs a 0x150-byte structure and its string/array sub-objects)
// sub_141288d20: copy-constructs a 0x150-byte structure and its string/array sub-objects
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

typedef unsigned long long u64;
struct BSStr {
    char* data;
    unsigned int len;
    unsigned int cap;
};

extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned long long* std_vector_0x58_vector_Copy(unsigned long long* dest, long long* source);  // 141288480
extern "C" unsigned long long* std_vector_ctor_886c0(unsigned long long* self, long long* other);  // 1412886c0
extern "C" u64* std_vector_ctor_888f0(u64* self, u64* other);  // 1412888f0
extern "C" void dtor_141288ee0(void*);

extern "C" char DAT_141b58020[];

namespace {
struct MemberStr {
    BSStr s;
    __forceinline MemberStr(const BSStr& o, const char* def) {
        s.data = nullptr;
        s.len = 0;
        BSString_Set_0d710(&s, o.data ? o.data : def, 0);
    }
    __forceinline ~MemberStr() {
        dtor_141288ee0(this);
    }
};

struct Member20 {
    u64 d[4];
    __forceinline Member20(const Member20& o) {
        std_string_ctor_0cbc0(d, (u64*)o.d);
    }
    __forceinline ~Member20() {
        dtor_141288ee0(this);
    }
};

struct MemberF8 {
    unsigned long long d[3];
    __forceinline MemberF8(const MemberF8& o) {
        std_vector_ctor_886c0(d, (long long*)o.d);
    }
    __forceinline ~MemberF8() {
        dtor_141288ee0(this);
    }
};

struct Member110 {
    unsigned long long d[3];
    __forceinline Member110(const Member110& o) {
        std_vector_0x58_vector_Copy(d, (long long*)o.d);
    }
    __forceinline ~Member110() {
        dtor_141288ee0(this);
    }
};

struct Member130 {
    u64 d[3];
    __forceinline Member130(const Member130& o) {
        std_vector_ctor_888f0(d, (u64*)o.d);
    }
    __forceinline ~Member130() {
        dtor_141288ee0(this);
    }
};

struct FullObj {
    u64 f0;
    MemberStr f8;
    Member20 f18;
    Member20 f38;
    Member20 f58;
    MemberStr f78;
    Member20 f88;
    unsigned int fa8;
    unsigned int fac;
    MemberStr fb0;
    MemberStr fc0;
    MemberStr fd0;
    __m128i fe0;
    double ff0;
    MemberF8 ff8;
    Member110 f110;
    unsigned char f128;
    unsigned char pad129[7];
    Member130 f130;
    unsigned int f148;
    unsigned int f14c;

    __forceinline FullObj(const FullObj& o)
        : f0(o.f0),
          f8(o.f8.s, str_Empty_19),
          f18(o.f18),
          f38(o.f38),
          f58(o.f58),
          f78(o.f78.s, str_Empty_19),
          f88(o.f88),
          fa8(o.fa8),
          fb0(o.fb0.s, str_Empty_19),
          fc0(o.fc0.s, str_Empty_19),
          fd0(o.fd0.s, str_Empty_19),
          fe0(_mm_loadu_si128(&o.fe0)),
          ff0(o.ff0),
          ff8(o.ff8),
          f110(o.f110),
          f128(o.f128),
          f130(o.f130),
          f148(o.f148) {}
};
}  // namespace

extern "C" FullObj* sub_141288d20(FullObj* dest /* src: GUESS (high) */, const FullObj* source /* src: GUESS (high) */) {
    __assume(dest != nullptr);
    return new (dest) FullObj(*source);
}
