// name: std::basic_stringstream::~basic_stringstream  // src: GUESS (confidence: medium) (resets vtable-offset base, destroys string and streambuf members, tail-calls ios_base dtor)
// sub_140139730: basic_stringstream virtual-base fixup + iostream/ios dtor chain (tail-jumps to ios dtor)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140139730_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140139730_a1 {
    unsigned char _pad_0[0x18];
    unsigned char stringBuffer[0x80];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char iosBase[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140139730_a1) == 0xA0, "Struct_140139730_a1 layout");
}
extern "C" char DAT_1418406d8[];
extern "C" void std_basic_stringbuf_char_dtor(char* p);  // 14013ab60
extern "C" __declspec(dllimport) void sub_1417c8670(char* p);
extern "C" __declspec(dllimport) void* sub_1417c8620(char* p);

extern "C" void* sub_140139730(Struct_140139730_a1* stream /* src: GUESS (low) */) {
  char* rbx = (char*)&stream->iosBase;
  int off = *(int*)(*(char**)stream + 4);
  *(void**)((char*)stream + off) = (void*)std_basic_stringstream_char_std_char_traits_char_std_allocator_char_vftable_98;
  *(int*)((char*)stream + off - 4) = off - 0x98;
  std_basic_stringbuf_char_dtor((char*)&stream->stringBuffer);
  sub_1417c8670(rbx - 0x78);
  return sub_1417c8620(rbx);
}
