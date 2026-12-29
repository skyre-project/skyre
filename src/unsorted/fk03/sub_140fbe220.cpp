// name: NiPSysData_GetSliceParticleFloat  // src: GUESS (confidence: low) (two 16-bit indices select nested table entries strides 0x28 and 0xB8 and return a float at +0xB0; th)
// Reads a float at +0xB0 from a nested table indexed by two 16-bit indices.
#include "types/BSStripPSysData.h"
#include "types/ParticleBoundUpdateContext.h"
#include "types/Struct_BSStripPSysData_stripData_el.h"
#include <stdint.h>

namespace {
// Struct_140fbe220_inner_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fbe220_inner_el {
    unsigned char _pad_0[0xB0];
    float unkB0;                        // B0
    unsigned char _pad_B4[0x4];         // B4
};
}

extern "C" float sub_140fbe220(BSStripPSysData* self, uint16_t stripIndex /* src: GUESS (medium) */, uint16_t elementIndex /* src: GUESS (medium) */) {
    char* outer = (char*)(self->stripData);
    char* inner = ((Struct_BSStripPSysData_stripData_el*)outer)[(size_t)stripIndex].unk00;
    return ((Struct_140fbe220_inner_el*)inner)[(size_t)elementIndex].unkB0;
}
