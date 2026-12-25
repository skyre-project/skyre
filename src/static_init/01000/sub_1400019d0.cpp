// name: CXAPOParametersBase::~CXAPOParametersBase  // src: FO4_PDB (CXAPOParametersBase::~CXAPOParametersBase, exact hash of the masked bytes, unique on both sides)
// sub_1400019d0 -- release helper, same body as sub_1400012fc. The NULL store is
// `mov qword [rbx+18h],0` (the /Ot form), so the TU is compiled with /Ot. VA 0x1400019d0, size 38.
#include <objbase.h>

namespace {
// Struct_1400019d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1400019d0_self {
    unsigned char _pad_0[0x18];
    unsigned char pfl32MatrixCoefficients[0x8]; // 18  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: high) (CXAPOBase::m_pfl32MatrixCoefficients)
};
static_assert(sizeof(Struct_1400019d0_self) == 0x20, "Struct_1400019d0_self layout");
}

extern "C" void sub_1400019d0(Struct_1400019d0_self* self) {
  void** slot = (void**)&self->pfl32MatrixCoefficients;
  if (*slot != 0) {
    CoTaskMemFree(*slot);
    *slot = 0;
  }
}
