// name: NiAlphaProperty::CreateObject  // src: FO4_PDB (NiAlphaProperty::CreateObject, name bridge: our GUESS name, sim 0.78, call graph consistent)
// sub_140ef2a20 -- NiAlphaProperty create function (stream factory): alloc 0x38 under tag 0x3d,
// NiProperty-level ctor sub_140eeb940, vptr, flags u16 (+0x30) = 0xEC, threshold byte (+0x32) = 0.
#include "global_names.h"  // global names
#include "mem_context.h"
#include "new_object.h"
#include "types/NiObject.h"
#include "types/NiAlphaProperty.h"

extern "C" char DAT_1417ff478[];

MADE_BY(NiObjectNET, 0x30, 140eeb940);
namespace made {
namespace {
struct NiAlphaProperty : NiObjectNET {
    char more[0x8];

    __forceinline NiAlphaProperty() {
        ::NiAlphaProperty* property = (::NiAlphaProperty*)this;
        *(void**)property = NiAlphaProperty_vftable;
        property->alphaFlags = 0xec;
        property->alphaThreshold = 0;
    }
};
}
}  // namespace made

extern "C" NiObject* /* src: FO4_PDB */ sub_140ef2a20() throw(...) {
    AutoMemContext context(MC_GB_SYSTEM);
    return (NiObject*)new made::NiAlphaProperty;
}
