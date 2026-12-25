// BGSAttachTechniquesUtil__DetachTechniquesFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAttachTechniquesUtil__DetachTechniquesFunctor.h
#include "types/BGSAttachTechniquesUtil__DetachTechniquesFunctor.h"
#include "types/BGSNamedNodeAttach.h"
#include "types/RefAttachTechniqueInput.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fc938[];

// sub_1401f7f60  name: BGSAttachTechniquesUtil::DetachTechniquesFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GDetachTechniquesFunctor@BGSAttachTechniquesUtil@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
BGSAttachTechniquesUtil__DetachTechniquesFunctor* BGSAttachTechniquesUtil__DetachTechniquesFunctor::sub_1401f7f60(char flags /* src: GUESS (medium) */) {
    SKD_FN(1401f7f60);
    *(void**)this = BGSAttachTechniquesUtil_ProcessTechniquesFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1401f7b70  name: BGSAttachTechniquesUtil::DetachTechniquesFunctor::operator()  // src: LE_MAP (??RDetachTechniquesFunctor@BGSAttachTechniquesUtil@@UAE_NABURefAttachTechniqueInput@@PAVBSAttachTechnique@BSAttachTechniques@@@Z, matched by vtable slot 0x1 of BGSAttachTechniquesUtil::DetachTechniquesFunctor)
// sub_1401f7b70: null-checked virtual call to vfunc +0x10 on 3rd argument
bool BGSAttachTechniquesUtil__DetachTechniquesFunctor::sub_1401f7b70(RefAttachTechniqueInput* refAttachTechniqueInput, BGSNamedNodeAttach* namedNodeAttach) {
    SKD_FN(1401f7b70);
    (void)((void*)this);
    (void)((void*)refAttachTechniqueInput);
    if (namedNodeAttach)
        return ((bool (*)(void*))(*(BGSNamedNodeAttach_vtbl**)(namedNodeAttach))->Detach)(namedNodeAttach);
    return false;
}
