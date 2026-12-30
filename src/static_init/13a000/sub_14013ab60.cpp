// name: std::basic_stringbuf<char>::~basic_stringbuf  // src: GUESS (confidence: high) (installs stringbuf vtable, frees owned buffer when allocated bit set, resets pointers, tail-calls st)
// sub_14013ab60 -- std::basic_stringbuf<char> destructor body (the in-exe instantiation, offsets are
// the MSVC 14.16 layout): install the stringbuf vtable; if the "allocated" state bit (+0x70 & 1) is
// set, free the owned buffer (size derived from the put/get end pointers, MSVC big-block-aware
// deallocate); reset the get/put pointers and counters held behind the streambuf's indirection
// pointers (+0x18/+0x20/+0x38/+0x40 -> pointer cells, +0x50/+0x58 -> int cells), clear the state bit and
// seek-high at +0x68, then tail-call the imported std::basic_streambuf<char> destructor.
#include "types/basic_stringbuf.h"
#include <streambuf>
#include <stdlib.h>

namespace {
// Struct_14013ab60_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14013ab60_base {
    long long rawBlock;                    // 00  src: GUESS (medium)
};
}
extern "C" char vtbl_141840168[];
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c

extern "C" void sub_14013ab60(basic_stringbuf* self) {
  bool allocated = (*(char*)&self->mystate & 1) != 0;
  *(void**)self = vtbl_141840168;
  if (allocated) {
    long long end;
    if (**(long long**)&self->putNext != 0)
      end = (long long)**(int**)&self->putRemaining + **(long long**)&self->putNext;
    else
      end = (long long)**(int**)&self->getRemaining + **(long long**)&self->getNext;
    long long base = **(long long**)&self->getBegin;
    unsigned long long n = (unsigned long long)(end - base);
    long long blk = base;
    if (n >= 0x1000) {
      blk = ((Struct_14013ab60_base*)base)[-1].rawBlock;
      n = n + 0x27;
      if ((unsigned long long)(base - blk) - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized((void*)blk, n);
  }
  **(unsigned long long**)&self->getBegin = 0;
  **(unsigned long long**)&self->getNext = 0;
  **(unsigned**)&self->getRemaining = 0;
  **(unsigned long long**)&self->putBegin = 0;
  **(unsigned long long**)&self->putNext = 0;
  **(unsigned**)&self->putRemaining = 0;
  *(unsigned*)&self->mystate &= 0xfffffffeu;
  *(unsigned long long*)&self->seekhigh = 0;
  ((std::streambuf*)self)->std::streambuf::~basic_streambuf();
}
