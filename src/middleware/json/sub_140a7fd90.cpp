// name: Json::Reader::addError  // src: GUESS (confidence: high) (build a 0x40-byte record {copy of *a3 (24 bytes), std::string copy of *a2, a4} and hand it to the container at a1+0x28; the temporary string is freed on exit. Returns 0)
// sub_140a7fd90: build a 0x40-byte record {copy of *a3 (24 bytes), std::string copy of *a2, a4}
// and hand it to the container at a1+0x28; the temporary string is freed on exit. Returns 0.
#include <stdlib.h>
#include <stddef.h>

namespace {
// Struct_140a7fd90_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is Reader, field names from there)
struct Struct_140a7fd90_a1 {
    unsigned char _pad_0[0x28];
    unsigned char errors[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a7fd90_a1) == 0x30, "Struct_140a7fd90_a1 layout");
}

namespace {
// Struct_140a7fd90_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7fd90_a2 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* length;                        // 10  src: GUESS (medium)
    void* capacity;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7fd90_a2) == 0x20, "Struct_140a7fd90_a2 layout");
}

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, size_t n);  // 14010d1b0: string assign(ptr, n)
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c: free
extern "C" void std_deque_Json_Reader_ErrorInfo_push_back(char* self, void* rec);  // 140a898f0

namespace {
struct Str {
    union {
        char buf[16];
        char* p;
    };
    size_t size;
    size_t cap;
};
struct Rec {
    unsigned long long lo, hi, b;
    Str s;
    long long c;
};
}

extern "C" char sub_140a7fd90(Struct_140a7fd90_a1* parser /* src: GUESS (low) */, Struct_140a7fd90_a2* msg /* src: GUESS (medium) */, unsigned long long* tok /* src: GUESS (medium) */, long long extraLocation /* src: GUESS (medium) */) {
    Rec r;
    r.s.size = 0;
    r.s.cap = 0xF;
    r.s.buf[0] = 0;
    r.lo = tok[0];
    r.hi = tok[1];
    r.b = tok[2];
    if ((void*)&r.s != (void*)msg) {
        void* src = msg;
        if ((size_t)msg->capacity >= 0x10)
            src = msg->chars;
        std_string_assign_0d1b0(&r.s, src, (size_t)msg->length);
    }
    r.c = extraLocation;
    std_deque_Json_Reader_ErrorInfo_push_back((char*)&parser->errors, &r);
    if (r.s.cap >= 0x10) {
        size_t n = r.s.cap + 1;
        void* p = r.s.p;
        if (n >= 0x1000) {
            n += 0x27;
            void* base = *(void**)((char*)p - 8);
            if ((size_t)((char*)p - (char*)base - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = base;
        }
        operator_delete_sized(p, n);
    }
    return 0;
}
