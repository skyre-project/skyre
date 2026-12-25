// BGSAttachTechniquesUtil__AttachTechniquesFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAttachTechniquesUtil__AttachTechniquesFunctor.h
#include "types/BGSNamedNodeAttach.h"
#include "types/BGSAttachTechniquesUtil__AttachTechniquesFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fc938[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401f7b50  name: BGSAttachTechniquesUtil::AttachTechniquesFunctor::operator()  // src: LE_MAP (??RAttachTechniquesFunctor@BGSAttachTechniquesUtil@@UAE_NABURefAttachTechniqueInput@@PAVBSAttachTechnique@BSAttachTechniques@@@Z, matched by vtable slot 0x1 of BGSAttachTechniquesUtil::AttachTechniquesFunctor)
// sub_1401f7b50: forward to virtual slot 1 of the object a3 (this = a3); false when a3 is null.
char BGSAttachTechniquesUtil__AttachTechniquesFunctor::sub_1401f7b50(void*, BGSNamedNodeAttach* self /* src: GUESS (high) */) {
    SKD_FN(1401f7b50);
    if (self)
        return ((char (*)(void*))(*(BGSNamedNodeAttach_vtbl**)(self))->Attach)(self);
    return 0;
}

// sub_1401f7cb0  name: BGSAttachTechniquesUtil::ProcessTechniquesFunctor::~ProcessTechniquesFunctor  // src: EXE (RTTI BGSAttachTechniquesUtil::ProcessTechniquesFunctor; scalar deleting destructor stores vtbl_1417fc938)
// BGSAttachTechniquesUtil::ProcessTechniquesFunctor scalar deleting dtor: set vptr, optional sized delete, return this.
BGSAttachTechniquesUtil__AttachTechniquesFunctor* BGSAttachTechniquesUtil__AttachTechniquesFunctor::Destruct_1401f7cb0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1401f7cb0);
    // Store the functor's vtable pointer before any deletion.
    *((void**)this) = BGSAttachTechniquesUtil_ProcessTechniquesFunctor_vftable;
    // Bit 0 of flags requests freeing the object (scalar deleting dtor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
