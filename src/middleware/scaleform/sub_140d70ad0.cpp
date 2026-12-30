// name: GMsgFormat::AddStringRecord  // src: GUESS (confidence: low) (adds a record of kind 2 with a formatter and a flag to the format's list)
#include "skd_ints.h"
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140d70ad0_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d70ad0_e {
    unsigned char _pad_0[0x8];
    unsigned char stringRecord[0x8];  // 08  src: GUESS (low)
};
}

namespace {
struct Elem24 {
    int tag;
    unsigned long long val;
    unsigned char flag;
};

struct Pair16 {
    unsigned long long v;
    unsigned char f;
};

extern "C" void GMsgFormat_AddFormatterRecord(unsigned long long* self, Elem24* e);  // 140d73df0

}  // namespace
extern "C" void sub_140d70ad0(const char* self, u64 stringRecord /* src: GUESS (medium) */, unsigned char recordFlags /* src: GUESS (medium) */) {
    Pair16 t;
    t.v = stringRecord;
    t.f = recordFlags;
    Elem24 e;
    e.tag = 2;
    memcpy((char*)&((Struct_140d70ad0_e*)(&e))->stringRecord[0], &t, 16);
    GMsgFormat_AddFormatterRecord((unsigned long long*)(self + 0x40), &e);
}
