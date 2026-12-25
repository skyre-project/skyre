// name: ConstructBSStringArray  // src: GUESS (confidence: low) (loops over char* pairs, inits 16-byte BSString at each dest slot with default fallback, returns end )
// sub_140582720: for each (char*) pair in [a2,a3), init a 16-byte BSStr at a4 from the string (or default), return end pointer.
#include "global_names.h"  // global names

namespace {
// Struct_140582720_out: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140582720_out {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140582720_out) == 0x10, "Struct_140582720_out layout");
}

namespace {
// Struct_140582720_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140582720_dest {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140582720_dest) == 0x10, "Struct_140582720_dest layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve /* src: GUESS (low) */);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" void* sub_140582720(void* ctx /* src: GUESS (low) */, char** srcBegin /* src: GUESS (medium) */, char** srcEnd /* src: GUESS (medium) */, Struct_140582720_dest* dest /* src: GUESS (medium) */) {
    struct Frame {
        char* begin;
        char* cur;
        void* obj;
    };  // src: GUESS (low) unwind state for the EH block
    volatile Frame f;  // src: GUESS (low) unwind state for the EH block
    Struct_140582720_out* out = (Struct_140582720_out*)dest;  // src: GUESS (medium)
    char** it;  // src: GUESS (medium)
    try {
        f.begin = (char*)out;
        f.cur = (char*)out;
        f.obj = ctx;
        for (it = srcBegin; it != srcEnd; it += 2) {
            *(unsigned long long*)out = 0;
            *(unsigned*)&out->unk08 = 0;
            char* str = str_Empty_19;  // src: GUESS (medium) default string when entry is null
            if (*it)
                str = *it;
            BSString_Set_0d710(out, str, 0);
            ++out;
            f.cur = (char*)out;
        }
    } catch (...) {
        throw;
    }
    return out;
}
