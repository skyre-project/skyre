// name: NiBoolInterpolator::CreateObject  // src: FO4_PDB (NiBoolInterpolator::CreateObject, obj order: same position between paired neighbours, sim 0.76)
// Allocates and constructs a NiBoolInterpolator (0x30 bytes) under a TLS tag scope; returns null on alloc failure.
#include "global_names.h"  // global names
#include "mem_context.h"
#include "new_object.h"
#include "types/NiObject.h"
#include "types/NiBoolInterpolator.h"

extern "C" char DAT_141a56fe0[];
extern "C" unsigned char DAT_141a55908;

MADE_BY(NiKeyBasedInterpolator, 0x18, 140f6e9c0);
namespace made {
namespace {
struct NiBoolInterpolator : NiKeyBasedInterpolator {
    char more[0x18];

    __forceinline NiBoolInterpolator() {
        ::NiBoolInterpolator* interp = (::NiBoolInterpolator*)this;
        *(void**)interp = NiBoolInterpolator_vftable;
        interp->boolValue = kInt8_2_copy2;
        interp->boolData = 0;
        interp->lastIdx = 0;
    }
};
}
}  // namespace made

extern "C" NiObject* /* src: FO4_PDB */ sub_140f759b0() throw(...) {
    AutoMemContext context(MC_GB_ANIMATION);
    return (NiObject*)new made::NiBoolInterpolator;
}
