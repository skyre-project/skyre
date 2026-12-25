// BGSNamedNodeAttach__DetachPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSNamedNodeAttach__DetachPolicy.h
#include "types/BGSNamedNodeAttach.h"
#include "types/NiNode.h"
#include "types/BSAttachTechniques__AttachTechniqueInput.h"
#include "types/NiObject.h"
#include "types/BGSNamedNodeAttach__DetachPolicy.h"
#include "global_names.h"  // global names
struct NiNode;

namespace {
// Struct_1401f8850_arData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f8850_arData {
    unsigned char _pad_0[0x40];
    unsigned char techniqueSuffix[0x8];  // 40  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (RefAttachTechniqueInput::TechniqueSuffix)
};
static_assert(sizeof(Struct_1401f8850_arData) == 0x48, "Struct_1401f8850_arData layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fcaa0[];
struct Obj;
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0

// sub_1401f7f30  name: BGSNamedNodeAttach::DetachPolicy::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSNamedNodeAttach::ActionPolicy; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1401f7f30: BGSNamedNodeAttach::ActionPolicy scalar deleting dtor (vtable store, optional free(this, 8)), returns this.
BGSNamedNodeAttach* BGSNamedNodeAttach__DetachPolicy::Destruct_1401f7f30(char flags /* src: GUESS (medium) */) {
    SKD_FN(1401f7f30);
    BGSNamedNodeAttach* self /* src: GUESS (high) */ = (BGSNamedNodeAttach*)this;
    // bit 0 requests freeing the object after the vtable store
    (*(void**)self) = BGSNamedNodeAttach_ActionPolicy_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}

// sub_1401f8850  name: BGSNamedNodeAttach::DetachPolicy::Process  // src: LE_MAP (?Process@DetachPolicy@BGSNamedNodeAttach@@EAE_NAAURefAttachTechniqueInput@@@Z, matched by vtable slot 0x1 of BGSNamedNodeAttach::DetachPolicy)
// sub_1401f8850: guarded lookup of a/b object at this+8 (via sub_140fddac0 vtbl+0x18), type-check at +0x30, then vtbl+0x1C0 call.
char BGSNamedNodeAttach__DetachPolicy::DetachArtFromNamedNode(BSAttachTechniques__AttachTechniqueInput* arData /* name src: FO4_PDB */) {
    SKD_FN(1401f8850);
    (void)((void*)this);  // this is unused on this path
    if (!(int)BSFixedString_length(((Struct_1401f8850_arData*)arData)->techniqueSuffix))
        return 0;
    NiObject* owner = BSUtilities_GetObjectByName(arData->current3DRoot, ((Struct_1401f8850_arData*)arData)->techniqueSuffix, true);  // src: GUESS (low)
    NiNode* target;  // src: GUESS (medium)
    if (owner)
        target = owner->AsNode();
    else
        target = arData->current3DRoot;
    if (!target)
        return 0;
    NiNode* art = arData->attachedArt;  // src: GUESS (medium)
    // attachedArt must be a direct child of target (parent link at +0x30)
    if (!art || target != art->parent)
        return 0;
    target->DetachChild2(art);  // retail rdx = the child (DetachChild)
    return 1;
}
