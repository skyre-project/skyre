// name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (stores vtable, calls base dtor, frees buffer at +0x10, conditionally frees self size 0x20)
// sub_140147940: NiTMapBase<DFALL<...>> scalar-deleting dtor (vtable store, base dtor, free buffer, optional free self)
#include "types/NiTMapBase.h"
#include "global_names.h"

namespace {
// Struct_140147940_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140147940_a1 {
    unsigned char _pad_0[0x10];
    char* buckets;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140147940_a1) == 0x18, "Struct_140147940_a1 layout");
}
extern "C" char DAT_1417e03c8[];
extern "C" void BSTHashMap_Clear_49b10(char* table);  // 140149b10
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140147940(NiTMapBase* self /* src: GUESS (medium) */, int freeFlag /* src: GUESS (medium) */) {
  try {
    *(void**)self = (void*)NiTMapBase_DFALL_NiTMapItem_char_const_ptr64_Setting_ptr64_char_const_ptr64_Setting_ptr64_vftable;
    BSTHashMap_Clear_49b10((char*)self);
    crt_NiFree(((Struct_140147940_a1*)self)->buckets);
    if ((freeFlag & 1) != 0)
      operator_delete_sized((char*)self, 0x20);
    return ((char*)self);
  } catch (...) {
    throw;
  }
}
