// name: UI_button2::~UI_button2  // src: GUESS (confidence: high) (resets vtable, clears 0x40-byte element array, calls base dtor, conditionally frees 0xa0 bytes delet)
// sub_140138ec0: UI_button2 scalar deleting dtor (clears 0x40-byte element vector, base dtor, optional free of 0xa0 bytes)
#include "types/UI_element2.h"
#include "types/UI_button2.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140138ec0_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140138ec0_v4 {
    unsigned char _pad_0[0x38];
    void* ownedFn;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140138ec0_v4) == 0x40, "Struct_140138ec0_v4 layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void UI_element2_dtor(UI_element2*);  // 14160a9a0
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b5ac60[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140138ec0(UI_button2* self, int freeFlag /* src: GUESS (medium) */) {
  char bp = (char)freeFlag;
  *((void**)self) = (void*)UI_button2_vftable;
  Struct_140138ec0_v4* elemBegin = (Struct_140138ec0_v4*)((void**)self)[0xF];
  if (elemBegin) {
    char* elemEnd = (char*)((void**)self)[0x10];
    if ((char*)elemBegin != elemEnd) {
      do {
        void* ownedFn = elemBegin->ownedFn;
        if (ownedFn) {
          int f = (char*)ownedFn != (char*)elemBegin;
          (*(void (**)(void*, char))(*(char**)ownedFn + 0x20))(ownedFn, (char)f);
          elemBegin->ownedFn = 0;
        }
        ++elemBegin;
      } while ((char*)elemBegin != elemEnd);
      elemBegin = (Struct_140138ec0_v4*)((void**)self)[0xF];
    }
    if ((((char*)((void**)self)[0x11] - (char*)elemBegin) & ~(size_t)0x3F) >= 0x1000) {
      size_t off = (size_t)elemBegin - *(size_t*)((char*)elemBegin - 8) - 8;
      if (off > 0x1F)
        _invalid_parameter_noinfo_noreturn();
      elemBegin = (Struct_140138ec0_v4*)*(char**)((char*)elemBegin - 8);
    }
    ((void (*)(void*))operator_delete_sized)(elemBegin);
    ((void**)self)[0xF] = 0;
    ((void**)self)[0x10] = 0;
    ((void**)self)[0x11] = 0;
  }
  UI_element2_dtor((UI_element2*)self);
  if (bp & 1)
    operator_delete_sized((void**)self, 0xa0);
  return ((void**)self);
}
