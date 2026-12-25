// name: CXAPOBase::~CXAPOBase  // src: FO4_PDB (CXAPOBase::~CXAPOBase, exact hash of the masked bytes, unique on both sides)
// sub_1400012fc -- release helper: if (self->mem) { CoTaskMemFree(self->mem); self->mem = 0; }
// The NULL store is `and qword [rbx+18h],0` (5-byte /Os idiom). VA 0x1400012fc, size 35.
#include <objbase.h>

namespace {
// Struct_1400012fc_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1400012fc_self {
    unsigned char _pad_0[0x18];
    unsigned char pfl32MatrixCoefficients[0x8]; // 18  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: high) (CXAPOBase::m_pfl32MatrixCoefficients)
};
static_assert(sizeof(Struct_1400012fc_self) == 0x20, "Struct_1400012fc_self layout");
}

extern "C" void sub_1400012fc(Struct_1400012fc_self* self) {
  void** slot = (void**)&self->pfl32MatrixCoefficients;
  if (*slot != 0) {
    CoTaskMemFree(*slot);
    *slot = 0;
  }
}
