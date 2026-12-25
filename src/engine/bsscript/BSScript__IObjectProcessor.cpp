// BSScript__IObjectProcessor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IObjectProcessor.h
#include "types/BSScript__IObjectProcessor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414c79e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c79e0_this {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x20];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x20];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c79e0_this) == 0x70, "Struct_1414c79e0_this layout");
}
extern "C" void BSTArray_Clear_Thunk(void*);  // 1403ba7e0
extern "C" char DAT_141b29840[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414c79e0  name: BSScript::Object::~Object  // src: GUESS (confidence: low) (tears down three embedded sub-objects at +0x68/+0x48/+0x28 then rewrites the vptr, a destructor-styl)
// Constructor: runs member-dtor-like calls on sub-objects at +0x68/+0x48/+0x28, then sets vptr at +0.
void BSScript__IObjectProcessor::Destruct_1414c79e0() {
    SKD_FN(1414c79e0);
    BSTArray_Clear_Thunk(((Struct_1414c79e0_this*)this)->unk68);
    BSTArray_Clear_Thunk(((Struct_1414c79e0_this*)this)->unk48);
    BSTArray_Clear_Thunk(((Struct_1414c79e0_this*)this)->unk28);
    *(void**)this = BSScript_IObjectProcessor_vftable;
}

// sub_1414c8990  name: BSScript::IObjectProcessor::`scalar deleting destructor'  // src: FO4_PDB (BSScript::IObjectProcessor::`scalar deleting destructor', vtable sim 0.73)
// sub_1414c8990: BSScript::IObjectProcessor scalar deleting dtor (vtable store, conditional free(this, 8))
BSScript__IObjectProcessor* BSScript__IObjectProcessor::Destruct_1414c8990(char flag /* src: GUESS (medium) */) {
    SKD_FN(1414c8990);
    BSScript__IObjectProcessor* self = this;
    *(void**)self = BSScript_IObjectProcessor_vftable;
    // bit 0 of the deleting-dtor flag requests freeing the object itself
    if ((flag & 1) != 0)
        operator_delete_sized(self, 8);
    return self;
}
