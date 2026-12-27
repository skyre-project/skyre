// ExtraEditorID: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraEditorID.h
#include "types/ExtraEditorID.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char vtbl_1417e5f60[];
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" char* BSFixedString_MoveAssign(void*, void*);  // 140eb1250
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
namespace {
struct FS {
    void* h;
    void* r;
    __forceinline FS(const char* s) { r = BSFixedString_ctor_b0f90(&h, s); }
    __forceinline ~FS() { BSFixedString_Release(&h); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_1401561f0  name: ExtraEditorID::ExtraEditorID  // src: LE_MAP (??0ExtraEditorID@@QAE@PBD@Z, matched by the vtables it references: ExtraEditorID)
// sub_1401561f0 -- ExtraEditorID ctor: {vptr, +8 = 0, +0x10 = BSFixedString assigned from `name`}.
ExtraEditorID* ExtraEditorID::Construct(const char* apEditorID /* name src: FO4_PDB */) {
    SKD_FN(1401561f0);
    this->next = nullptr;
    ((void**)this)[0] = vtbl_1417e5f60;
    this->editorID.data = nullptr;
    // temporary BSFixedString built from name, copied into the field at +0x10
    FS s(apEditorID);  // src: GUESS (medium)
    BSFixedString_MoveAssign(&this->editorID.data, s.r);
    return this;
}

// sub_140156430  name: ExtraEditorID::~ExtraEditorID  // src: COMMONLIB (vtable slot 0x0: ~ExtraEditorID() override)
BSExtraData* ExtraEditorID::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140156430);
    ExtraEditorID* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> ExtraEditorID)
    BSFixedString_Release(&self->editorID);  // src: GUESS (low)
    (*(void**)self) = BSExtraData_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
