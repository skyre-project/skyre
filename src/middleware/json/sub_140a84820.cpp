// name: Json::Value::getComment  // src: GUESS (confidence: high) (table[idx] string lookup into a std::string-like out object, with Default fallback)
// sub_140a84820: table[idx] string lookup into a std::string-like out object, with Default fallback
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a84820_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a84820_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140a84820_self) == 0x18, "Struct_140a84820_self layout");
}

namespace {
// Struct_140a84820_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a84820_out {
    char unk00;  // 00
    unsigned char _pad_1[0xF];
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140a84820_out) == 0x20, "Struct_140a84820_out layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140a84820(Struct_140a84820_self* self, Struct_140a84820_out* out, int idx) {
    char* cstr = 0;
    if (self->unk10 && (cstr = ((char**)self->unk10)[idx]) != 0) {
        out->unk10 = 0;
        unsigned long long n = 0xFFFFFFFFFFFFFFFFull;
        out->unk18 = 0xF;
        out->unk00 = 0;
        do {
            ++n;
        } while (cstr[n]);
        std_string_assign_0d1b0((long long*)out, cstr, n);
        return (long long*)out;
    } else {
        out->unk10 = 0;
        out->unk18 = 0xF;
        out->unk00 = 0;
        std_string_assign_0d1b0((long long*)out, str_Empty_19, 0);
        return (long long*)out;
    }
}
