// name: BGSDualCastData::BGSDualCastData  // src: EXE (RTTI BGSDualCastData; stores vtbl_1417dfd20 as its own vptr)
// BGSDualCastData::ctor (sub_140146db0): base ctor, vtable store, zero fields, flag byte 0x81, returns this.
#include "types/TESBoundObject.h"
#include "types/BGSDualCastData.h"
#include "global_names.h"

namespace {
// Struct_140146db0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140146db0_self {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140146db0_self) == 0x60, "Struct_140146db0_self layout");
}
extern "C" char DAT_1417dfd20[];

extern "C" char* sub_140146db0(BGSDualCastData* self) {
  self->Construct();
  *(void**)self = (void*)BGSDualCastData_vftable;
  *(unsigned long long*)&self->data = 0;
  ((Struct_140146db0_self*)self)->unk38 = 0;
  ((Struct_140146db0_self*)self)->unk40 = 0;
  ((Struct_140146db0_self*)self)->unk48 = 0;
  ((Struct_140146db0_self*)self)->unk50 = 0;
  *(unsigned*)&((Struct_140146db0_self*)self)->unk58 = 0;
  ((char*)self)[0x1a] = (char)0x81;
  return (char*)self;
}
