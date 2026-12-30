// name: std::_Copy<0x38>  // src: GUESS (confidence: high) (Copy-assign a range of 0x38-byte string records from [a1,a2) into a3; returns end of destination)
// Copy-assign a range of 0x38-byte string records from [a1,a2) into a3; returns end of destination.
#include "global_names.h"  // global names

namespace {
// Struct_1412f29c0_s_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412f29c0_s_2 {
    unsigned char _pad_0[0x18];
    unsigned char text[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412f29c0_s_2) == 0x20, "Struct_1412f29c0_s_2 layout");
}

namespace {
// Struct_1412f29c0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412f29c0_s {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    unsigned long long length;           // 28  src: GUESS (medium)
    unsigned long long capacity;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f29c0_s) == 0x38, "Struct_1412f29c0_s layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char DAT_141b58020[];

extern "C" unsigned long long* sub_1412f29c0(unsigned long long* source /* src: GUESS (medium) */, unsigned long long* sourceEnd /* src: GUESS (medium) */, unsigned long long* dest /* src: GUESS (medium) */) {
    unsigned long long* result = dest;
    if (source != sourceEnd) {
        Struct_1412f29c0_s* s = (Struct_1412f29c0_s*)source;
        char* d = (char*)dest;
        char* end = (char*)sourceEnd;
        do {
            *(unsigned long long*)d = *(unsigned long long*)s;
            const char* p = str_Empty_19;
            if (s->name)
                p = s->name;
            BSString_Set_0d710((BSStr*)(d + 8), p, 0);
            char* sp = (char*)((Struct_1412f29c0_s_2*)s)->text;
            if (d + 0x18 != sp) {
                if (s->capacity >= 0x10)
                    sp = *(char**)sp;
                std_string_assign_0d1b0((long long*)(d + 0x18), sp, s->length);
            }
            ++s;
            d += 0x38;
        } while ((char*)s != end);
        return (unsigned long long*)d;
    }
    return result;
}
