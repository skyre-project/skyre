// name: hkConstraintChainCinfo::SaveBinary  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410ecb90: fetch dispatcher at a2+0x2a0, report count of a1+0x30 entries, invoke a2 vtbl[0x60] per entry, then call sub_141091180.
#include "types/Struct_1410b65b0.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"

namespace {
// Struct_1410ecb90_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ecb90_v6 {
    unsigned char _pad_0[0x18];
    char* userObject;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ecb90_v6) == 0x20, "Struct_1410ecb90_v6 layout");
}
extern "C" void hkConstraintCinfo_SaveBinary(void* a, void* b);  // 141091180

extern "C" void sub_1410ecb90(Struct_1410b65b0* self /* src: GUESS (medium) */, NiStream* stream) {
    NiBinaryStream* oStr = stream->oStr;
    unsigned unk30 = self->unk30;
    int componentSize = 4;
    oStr->_absoluteCurrentPos += (unsigned)(((long long (*)(char*, unsigned int*, int, int*, int))oStr->_writeFn))((char*)oStr, &unk30, 4, &componentSize, 1);
    for (unsigned i = 0; i < unk30; ++i) {
        Struct_1410ecb90_v6* unk28 = (Struct_1410ecb90_v6*)((char**)self->unk28)[(int)i];
        if (unk28)
            unk28 = (Struct_1410ecb90_v6*)unk28->userObject;
        stream->SaveLinkID((NiObject*)unk28);
    }
    hkConstraintCinfo_SaveBinary(self, stream);
}
