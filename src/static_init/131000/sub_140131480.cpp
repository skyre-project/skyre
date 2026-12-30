// name: BSTArray_PushBackCopy  // src: GUESS (confidence: low) (appends 0x40 element at end pointer, grows via sub_140131960 when full, clones +0x38 member virtuall)
// locals: src: GUESS (confidence: medium) (named from their use)
// Vector emplace-back of a 0x40-byte element: grow via sub_140131960 when full, else construct in place.
#include "types/Struct_140131480.h"

namespace {
// Struct_140131480_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140131480_a2 {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140131480_a2) == 0x40, "Struct_140131480_a2 layout");
}

namespace {
// Struct_140131480_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140131480_v3 {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140131480_v3) == 0x40, "Struct_140131480_v3 layout");
}
extern "C" char* std_vector_function_Emplace_reallocate(void* v, char* where, const void* val);  // 140131960

extern "C" void sub_140131480(Struct_140131480* self, Struct_140131480_a2* val /* src: GUESS (medium) */) {
  Struct_140131480_v3* object = (Struct_140131480_v3*)*(char**)&self->end;
  if (*(char**)&self->unk10 == (char*)object) {
    std_vector_function_Emplace_reallocate((char*)self, (char*)object, val);
    return;
  }
  object->impl = 0;
  void** unk38 = (void**)val->impl;
  if (unk38)
    object->impl = (*(void*(**)(void*, void*))(*unk38))(unk38, object);
  *(char**)&self->end += 0x40;
}
