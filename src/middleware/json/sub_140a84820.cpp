// name: Json::Value::getComment  // src: GUESS (confidence: high) (table[idx] string lookup into a std::string-like out object, with Default fallback)
// sub_140a84820: table[idx] string lookup into a std::string-like out object, with Default fallback
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a84820_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a84820_self {
    unsigned char _pad_0[0x10];
    void* strings;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140a84820_self) == 0x18, "Struct_140a84820_self layout");
}

namespace {
// Struct_140a84820_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a84820_out {
    char chars;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0xF];
    long long length;                    // 10  src: GUESS (medium)
    long long capacity;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a84820_out) == 0x20, "Struct_140a84820_out layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140a84820(Struct_140a84820_self* self, Struct_140a84820_out* out, int idx) {
    char* cstr = 0;
    if (self->strings && (cstr = ((char**)self->strings)[idx]) != 0) {
        out->length = 0;
        unsigned long long n = 0xFFFFFFFFFFFFFFFFull;
        out->capacity = 0xF;
        out->chars = 0;
        do {
            ++n;
        } while (cstr[n]);
        std_string_assign_0d1b0((long long*)out, cstr, n);
        return (long long*)out;
    } else {
        out->length = 0;
        out->capacity = 0xF;
        out->chars = 0;
        std_string_assign_0d1b0((long long*)out, str_Empty_19, 0);
        return (long long*)out;
    }
}
