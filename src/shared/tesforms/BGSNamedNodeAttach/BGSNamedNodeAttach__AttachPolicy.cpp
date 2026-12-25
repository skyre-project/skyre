// BGSNamedNodeAttach__AttachPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSNamedNodeAttach__AttachPolicy.h
#include "types/BGSNamedNodeAttach__AttachPolicy.h"
#include "types/NiNode.h"
#include "types/BSAttachTechniques__AttachTechniqueInput.h"
#include "types/NiObject.h"
#include "global_names.h"  // global names
struct NiNode;

namespace {
// Struct_1401f8540_arData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f8540_arData {
    unsigned char _pad_0[0x40];
    unsigned char techniqueSuffix[0x8];  // 40  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (RefAttachTechniqueInput::TechniqueSuffix)
};
static_assert(sizeof(Struct_1401f8540_arData) == 0x48, "Struct_1401f8540_arData layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fcaa0[];
struct Obj;
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" void BSShaderUtil_InvalidateRenderPasses(NiNode* a);  // 141516f50

// sub_1401f7c80  name: BGSNamedNodeAttach::ActionPolicy::~ActionPolicy  // src: EXE (RTTI BGSNamedNodeAttach::ActionPolicy; scalar deleting destructor stores vtbl_1417fcaa0)
// BGSNamedNodeAttach::ActionPolicy scalar deleting dtor: set vtable, optionally free (size 8), return this.
BGSNamedNodeAttach__AttachPolicy* BGSNamedNodeAttach__AttachPolicy::Destruct_1401f7c80(char freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1401f7c80);
    *(char**)this = BGSNamedNodeAttach_ActionPolicy_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1401f8540  name: BGSNamedNodeAttach::AttachPolicy::Process  // src: LE_MAP (?Process@AttachPolicy@BGSNamedNodeAttach@@EAE_NAAURefAttachTechniqueInput@@@Z, matched by vtable slot 0x1 of BGSNamedNodeAttach::AttachPolicy)
// sub_1401f8540: guarded dispatch on a2+0x10 via lookup at a2+0x8 and vfunc +0x1A8, then sub_141516f50.
char BGSNamedNodeAttach__AttachPolicy::AttachToNamedNode(BSAttachTechniques__AttachTechniqueInput* arData /* name src: FO4_PDB */) {
    SKD_FN(1401f8540);
    if (!(int)BSFixedString_length(((Struct_1401f8540_arData*)arData)->techniqueSuffix))
        return 0;
    NiObject* lookup = BSUtilities_GetObjectByName(arData->current3DRoot, ((Struct_1401f8540_arData*)arData)->techniqueSuffix, true);  // src: GUESS (low)
    NiNode* target;  // src: GUESS (low)
    if (lookup)
        target = lookup->AsNode();
    else
        target = arData->current3DRoot;
    if (!target)
        return 0;
    target->AttachChild(arData->attachedArt, true);
    BSShaderUtil_InvalidateRenderPasses(arData->attachedArt);
    return 1;
}
