// name: NiPSysBoxEmitter::NiPSysBoxEmitter  // src: FO4_PDB (order: between 140fa9460 and 140fa96a0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 264, here 264)
// NiPSysBoxEmitter init: forwards args to sub_140fc0500, sets vtable and 3 float fields, returns this.
#include "types/NiNode.h"
#include "types/NiPSysVolumeEmitter.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiPSysBoxEmitter.h"
#include "global_names.h"  // global names

// Opaque_140fa9580_vec4Src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fa9580_vec4Src;

extern "C" char DAT_141a621d8[];

// fwdwidth fix: retail forwards rdx/r8 untouched (no 32-bit op) into sub_140fc0500 (rdx -> BSFixedString ctor in sub_140fa0790; mov rdi,r8 -> mov [rbx+0x70],rdi), which uses it as a 64-bit pointer -- widened from int.
extern "C" NiPSysBoxEmitter* sub_140fa9580(
    NiPSysBoxEmitter* self,  // src: GUESS (high)
    const char* name,  // src: GUESS (medium) (passed to BSFixedString ctor)
    NiNode* ctorArg3,  // src: GUESS (low)
    float value78,  // src: GUESS (medium) (stored to unk78)
    float value7C,  // src: GUESS (medium) (stored to unk7C)
    float value80,  // src: GUESS (medium) (stored to unk80)
    float ctorFloat7,  // src: GUESS (low)
    float ctorFloat8,  // src: GUESS (low)
    float ctorFloat9,  // src: GUESS (low)
    float ctorFloat10,  // src: GUESS (low)
    float ctorFloat11,  // src: GUESS (low)
    float ctorFloat12,  // src: GUESS (low)
    Opaque_140fa9580_vec4Src* vec4Src,  // src: GUESS (low) (16-byte vector loaded before forwarding)
    float ctorFloat14,  // src: GUESS (low)
    float ctorFloat15,  // src: GUESS (low)
    float ctorFloat16,  // src: GUESS (low)
    float ctorFloat17) {  // src: GUESS (low)
    __m128 vecCopy = _mm_loadu_ps((const float*)vec4Src);  // src: GUESS (high) (copy of the vector argument)
    self->Construct_140fc0500(name, ctorArg3, ctorFloat7, ctorFloat8, ctorFloat9, ctorFloat10, ctorFloat11, ctorFloat12, &vecCopy, ctorFloat14, ctorFloat15, ctorFloat16, ctorFloat17);  // src: GUESS (low)
    *(char**)self = NiPSysBoxEmitter_vftable;
    self->emitterWidth = value78;
    self->emitterHeight = value7C;
    self->emitterDepth = value80;
    return self;  // src: GUESS (low)
}
