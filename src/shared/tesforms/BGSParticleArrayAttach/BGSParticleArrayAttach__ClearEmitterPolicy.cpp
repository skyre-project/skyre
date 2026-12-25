// BGSParticleArrayAttach__ClearEmitterPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSParticleArrayAttach__ClearEmitterPolicy.h
#include "types/BGSParticleArrayAttach__ClearEmitterPolicy.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fc980[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401f7e60  name: BGSParticleArrayAttach::EmitterPolicy::~EmitterPolicy  // src: EXE (RTTI BGSParticleArrayAttach::EmitterPolicy; scalar deleting destructor stores vtbl_1417fc980)
// BGSParticleArrayAttach::EmitterPolicy scalar deleting dtor: set vtable, optional sized free.
BGSParticleArrayAttach__ClearEmitterPolicy* BGSParticleArrayAttach__ClearEmitterPolicy::Destruct_1401f7e60(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1401f7e60);
    // vtable pointer is written into the first qword before any free
    *(char**)this = BGSParticleArrayAttach_EmitterPolicy_vftable;
    // bit 0 set: deleting variant, free the 8-byte block
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
