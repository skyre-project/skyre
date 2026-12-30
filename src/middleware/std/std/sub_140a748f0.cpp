// name: std::basic_ostringstream<char>::~basic_ostringstream  // src: GUESS (confidence: high) (Virtual-base ostringstream teardown: stores vftable/vbase offset at a1+vbase, runs std::basic_stringbuf<>::~basic_stringbuf, ostream and ios dtors)
// Virtual-base ostringstream teardown: stores vftable/vbase offset at a1+vbase, runs sub_14013ab60, ostream and ios dtors.
#include "global_names.h"  // global names

namespace {
// Struct_140a748f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a748f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char stringBuffer[0x80];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char iosBase[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a748f0_a1) == 0x90, "Struct_140a748f0_a1 layout");
}
extern "C" char DAT_1419b3e90[];
extern "C" void std_basic_stringbuf_char_dtor(char* p);  // 14013ab60
extern "C" __declspec(dllimport) void sub_1417c8780(char* p);
extern "C" __declspec(dllimport) void* sub_1417c8620(char* p);

extern "C" void* sub_140a748f0(Struct_140a748f0_a1* self /* src: GUESS (medium) */) {
    char* rbx = (char*)&self->iosBase;
    int off = *(int*)(*(char**)self + 4);
    *(char**)((char*)self + off) = std_basic_ostringstream_char_std_char_traits_char_std_allocator_char_vftable_at_88;
    int off2 = *(int*)(*(char**)self + 4);
    *(int*)((char*)self + off2 - 4) = off2 - 0x88;
    std_basic_stringbuf_char_dtor((char*)&self->stringBuffer);
    sub_1417c8780(rbx - 0x78);
    return sub_1417c8620(rbx);
}
