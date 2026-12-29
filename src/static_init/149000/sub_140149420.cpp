#include "global_names.h"
// name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: low) (sets vftable to DAT_1417e03c8, calls base dtor sub_140149b10, then releases the member at +0x10)
// Dtor thunk: set NiTMapBase vftable, call base dtor sub_140149b10, then release member at +0x10 via sub_140eaca30.

namespace {
// Struct_140149420_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140149420_a1 {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_140149420_a1) == 0x18, "Struct_140149420_a1 layout");
}
extern "C" void BSTHashMap_Clear_49b10(char* param_1);  // 140149b10
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" char DAT_1417e03c8[];

extern "C" void sub_140149420(Struct_140149420_a1* a1) {
  try {
    a1->unk00 = (void*)NiTMapBase_DFALL_NiTMapItem_char_const_ptr64_Setting_ptr64_char_const_ptr64_Setting_ptr64_vftable;
    BSTHashMap_Clear_49b10((char*)a1);
    crt_NiFree(a1->unk10);
  } catch (...) {
    throw;
  }
}
