// name: Json::OurReader::addError  // src: GUESS (confidence: high) (copy the 24-byte argument a3 and the std::string-like a2 into one stack record {a3[0..24), string copy (SSO, 32 bytes), a4}, forward it to sub_140a89830(a1+0x28))
// sub_140a7fca0: copy the 24-byte argument a3 and the std::string-like a2 into one stack record
// {a3[0..24), string copy (SSO, 32 bytes), a4}, forward it to sub_140a89830(a1+0x28), then free the string
// copy if it spilled to the heap. Always returns 0.
#include <intrin.h>

namespace {
// Struct_140a7fca0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7fca0_a2 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* length;                        // 10  src: GUESS (medium)
    void* capacity;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7fca0_a2) == 0x20, "Struct_140a7fca0_a2 layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long std_deque_Json_OurReader_ErrorInfo_push_back(void* a1p, void* rec);  // 140a89830
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

namespace {
struct StrTmp {
    union {
        char buf[16];
        char* p;
    };
    unsigned long long size;
    unsigned long long cap;
};
struct Rec {
    __m128i a;
    long long b;
    StrTmp s;
    long long c;
};
}

extern "C" char sub_140a7fca0(long long self /* src: GUESS (high) */, Struct_140a7fca0_a2* object /* src: GUESS (low) */, __m128i* tok /* src: GUESS (medium) */, long long extra /* src: GUESS (low) */) {
    Rec r;
    r.s.size = 0;
    r.s.cap = 0xF;
    r.s.buf[0] = 0;
    r.a = _mm_loadu_si128(tok);
    r.b = *((long long*)tok + 2);
    if ((StrTmp*)object != &r.s) {
        void* src = object;
        if ((unsigned long long)object->capacity >= 0x10)
            src = object->chars;
        std_string_assign_0d1b0((long long*)&r.s, src, (unsigned long long)object->length);
    }
    r.c = extra;
    try {
        std_deque_Json_OurReader_ErrorInfo_push_back((void*)(self + 0x28), &r);
    } catch (...) { throw; }
    if (r.s.cap >= 0x10) {
        char* p = r.s.p;
        unsigned long long sz = r.s.cap + 1;
        if (sz >= 0x1000) {
            sz += 0x27;
            p = *(char**)(p - 8);
            if ((unsigned long long)((char*)r.s.p - p - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(p, sz);
    }
    return 0;
}
