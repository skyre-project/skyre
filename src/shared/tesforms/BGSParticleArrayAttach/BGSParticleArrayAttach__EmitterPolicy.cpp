// BGSParticleArrayAttach__EmitterPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSParticleArrayAttach__EmitterPolicy.h
#include "types/BGSParticleArrayAttach__EmitterPolicy.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fc980[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401f7f90  name: BGSParticleArrayAttach::EmitterPolicy::`scalar deleting destructor'  // src: LE_MAP (??_GEmitterPolicy@BGSParticleArrayAttach@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSParticleArrayAttach::EmitterPolicy)
BGSParticleArrayAttach__EmitterPolicy* BGSParticleArrayAttach__EmitterPolicy::Destruct_1401f7f90(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1401f7f90);
    *(void**)this = BGSParticleArrayAttach_EmitterPolicy_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
