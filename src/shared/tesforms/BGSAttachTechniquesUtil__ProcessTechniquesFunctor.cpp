// BGSAttachTechniquesUtil__ProcessTechniquesFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAttachTechniquesUtil__ProcessTechniquesFunctor.h
#include "types/BGSAttachTechniquesUtil__ProcessTechniquesFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fc938[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1401f7fc0  name: BGSAttachTechniquesUtil::ProcessTechniquesFunctor::~ProcessTechniquesFunctor  // src: EXE (RTTI BGSAttachTechniquesUtil::ProcessTechniquesFunctor; scalar deleting destructor slot 0 of vtbl_1417fc938)
// BGSAttachTechniquesUtil::ProcessTechniquesFunctor scalar deleting dtor (sized free, 8 bytes)
BGSAttachTechniquesUtil__ProcessTechniquesFunctor* BGSAttachTechniquesUtil__ProcessTechniquesFunctor::Destruct_1401f7fc0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1401f7fc0);
    // Reset the vtable pointer to this class, then free the object if bit 0 (delete flag) is set.
    *((void**)this) = BGSAttachTechniquesUtil_ProcessTechniquesFunctor_vftable;
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, unsigned int)>(operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}
