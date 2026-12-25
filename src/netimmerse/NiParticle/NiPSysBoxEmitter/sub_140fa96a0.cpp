// name: NiPSysBoxEmitter::NiPSysBoxEmitter  // src: FO4_PDB (NiPSysBoxEmitter::NiPSysBoxEmitter, exact hash of the masked bytes, unique on both sides)
// NiPSysBoxEmitter ctor: base ctor, set vtable, zero +0x78 (qword) and +0x80 (dword), return this.
#include "types/NiPSysVolumeEmitter.h"
#include <stdint.h>
#include "types/NiPSysBoxEmitter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a621d8[];

extern "C" NiPSysBoxEmitter* sub_140fa96a0(NiPSysBoxEmitter* self /* src: GUESS (high) */) {
    self->Construct_140fc05f0();
    (*(void**)self) = NiPSysBoxEmitter_vftable;
    *(long long*)&self->emitterWidth = 0;  // qword zero spans unk78/unk7C
    *(unsigned int*)&self->emitterDepth = 0;
    return self;
}
