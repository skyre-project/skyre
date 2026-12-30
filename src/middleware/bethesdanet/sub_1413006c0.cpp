// name: JsonWriter::BeginMember  // src: GUESS (confidence: medium) (mark the "current" slot of a small-buffer stack: the object keeps a pointer (+0x1020) to heap storage vs (+0x1028) the inline-buffer sentinel, a current index)
// sub_1413006c0 -- mark the "current" slot of a small-buffer stack: the object keeps a pointer
// (+0x1020) to heap storage vs (+0x1028) the inline-buffer sentinel, a current index (+0x1038), and
// inline 8-byte entries starting at +0x1038 (flag byte at entry+4 == +0x103c + idx*8). If the current
// slot's flag byte is already set, call sub_141300740(self, &DAT_14183ebf0) (grow/flush) first; then
// set the flag byte of the (possibly relocated) current slot.
#include "global_names.h"  // global names

namespace {
// Struct_1413006c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413006c0_self {
    unsigned char _pad_0[0x1020];
    unsigned char heapBegin[0x8];         // 1020  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char heapEnd[0x10];        // 1028  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char depth[0x4];         // 1038  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineEntries[0x4];         // 103C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413006c0_self) == 0x1040, "Struct_1413006c0_self layout");
}
typedef long long i64;
extern "C" void bnet_FixedString_Append_00740(void* self, const void* arg);  // 141300740
extern "C" char DAT_14183ebf0[];

namespace {
struct Slot {
    char flag;
    char pad[7];
};
}

extern "C" void sub_1413006c0(Struct_1413006c0_self* self) {
    i64 heap = *(i64*)&self->heapBegin;
    i64 store = *(i64*)&self->heapEnd;
    i64 idx = *(i64*)&self->depth;
    Slot* s;
    if (heap != store)
        s = (Slot*)(heap + idx * 8 - 4);
    else
        s = (Slot*)&self->inlineEntries + idx;
    if (s->flag) {
        bnet_FixedString_Append_00740(self, str_Char2C);
        store = *(i64*)&self->heapEnd;
        idx = *(i64*)&self->depth;
    }
    if (*(i64*)&self->heapBegin != store) {
        ((Slot*)(*(i64*)&self->heapBegin - 4) + idx)->flag = 1;
        return;
    }
    ((Slot*)&self->inlineEntries + idx)->flag = 1;
}
