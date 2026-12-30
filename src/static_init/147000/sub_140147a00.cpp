// name: NiTMap_char_Setting_::~NiTMap  // src: GUESS (confidence: medium) (scalar deleting destructor; resets vtable, runs base cleanup, frees the bucket array at a1+0x10, del)
// sub_140147a00: NiTMap<char const*, Setting*> destructor (conditional delete, size 0x20)
#include "types/NiTMap.h"
#include <windows.h>

namespace {
// Struct_140147a00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140147a00_self {
    unsigned char _pad_0[0x10];
    char* buckets;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140147a00_self) == 0x18, "Struct_140147a00_self layout");
}
extern "C" char DAT_1417e0450[];
extern "C" char DAT_1417e03c8[];
extern "C" void BSTHashMap_Clear_49b10(char* param_1) throw(...);  // 140149b10
extern "C" void crt_NiFree(char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

#include "call_noexcept.h"
#include "global_names.h"

extern "C" char* sub_140147a00(NiTMap* self, unsigned int freeFlag /* src: GUESS (medium) */) {
  *(void**)self = (void*)NiTMap_char_const_ptr64_Setting_ptr64_vftable;
  CallNoexcept(BSTHashMap_Clear_49b10, (char*)self);
  *(void**)self = (void*)NiTMapBase_DFALL_NiTMapItem_char_const_ptr64_Setting_ptr64_char_const_ptr64_Setting_ptr64_vftable;
  CallNoexcept(BSTHashMap_Clear_49b10, (char*)self);
  CallNoexcept(crt_NiFree, ((Struct_140147a00_self*)self)->buckets);
  if ((freeFlag & 1) != 0)
    CallNoexcept(operator_delete_sized, (char*)self, 0x20);
  return (char*)self;
}
