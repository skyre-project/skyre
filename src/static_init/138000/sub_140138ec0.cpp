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
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140138ec0_v4) == 0x40, "Struct_140138ec0_v4 layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void UI_element2_dtor(UI_element2*);  // 14160a9a0
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b5ac60[];

extern "C" void** sub_140138ec0(UI_button2* self, int a2) {
  char bp = (char)a2;
  *((void**)self) = (void*)UI_button2_vftable;
  Struct_140138ec0_v4* v4 = (Struct_140138ec0_v4*)((void**)self)[0xF];
  if (v4) {
    char* v5 = (char*)((void**)self)[0x10];
    if ((char*)v4 != v5) {
      do {
        void* v6 = v4->unk38;
        if (v6) {
          int f = (char*)v6 != (char*)v4;
          (*(void (**)(void*, char))(*(char**)v6 + 0x20))(v6, (char)f);
          v4->unk38 = 0;
        }
        ++v4;
      } while ((char*)v4 != v5);
      v4 = (Struct_140138ec0_v4*)((void**)self)[0xF];
    }
    if ((((char*)((void**)self)[0x11] - (char*)v4) & ~(size_t)0x3F) >= 0x1000) {
      size_t off = (size_t)v4 - *(size_t*)((char*)v4 - 8) - 8;
      if (off > 0x1F)
        _invalid_parameter_noinfo_noreturn();
      v4 = (Struct_140138ec0_v4*)*(char**)((char*)v4 - 8);
    }
    ((void (*)(void*))operator_delete_sized)(v4);
    ((void**)self)[0xF] = 0;
    ((void**)self)[0x10] = 0;
    ((void**)self)[0x11] = 0;
  }
  UI_element2_dtor((UI_element2*)self);
  if (bp & 1)
    operator_delete_sized((void**)self, 0xa0);
  return ((void**)self);
}
