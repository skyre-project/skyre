// BGSKeyword: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSKeyword.h
#include "types/BGSKeyword.h"
#include <new>
#include "form_create_load_scrap_sized_delete.h"
#include <windows.h>
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

// Opaque_140391fe0_scrapData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140391fe0_scrapData;
namespace {
struct FixedStr {
    char* h;
    explicit FixedStr(const char* s) { BSFixedString_ctor_b0f90(&h, s); }
    ~FixedStr() { BSFixedString_Release(&h); }
};
}
extern "C" char vtbl_141855e20[];
// BGSKeyword::vftable
namespace {
struct KwBase {
    long long d[4];
    KwBase() { TESForm_ctor(d); }
    ~KwBase() { TESForm_dtor_e3350(this); }
};
struct Kw : KwBase {
    long long f20;
    Kw() {
        *(void**)this = vtbl_141855e20;
        f20 = 0;
        ((BGSKeyword*)this)->formType = 4;  // BGSKeyword::formType (offset 0x1A) set to 4
        TESForm_SetInitialized(this, true);
    }
};
}
extern "C" char DAT_141855e20[];
extern "C" void TESForm_ClearData();  // 1401e36b0

// sub_14029e720  name: BGSKeyword::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_14029e720 -- SetEditorID (vtbl slot 51) for BGSKeyword/LCRT/AACT: build a temporary
// BSFixedString from the C string and assign it to the editor-ID handle at +0x20.
// Always returns true.
bool BGSKeyword::SetFormEditorID(const char* apEditorID /* name src: FO4_PDB */) {
    SKD_FN(14029e720);
    FixedStr s(apEditorID);  // src: GUESS (high) -- temporary BSFixedString built from the C string
    ((void (*)(void* dst, char** src))BSFixedString_MoveAssign)(&this->formEditorID, &s.h);
    return true;
}

// sub_140391f50  name: BGSKeyword::BGSKeyword  // src: FO4_PDB (BGSKeyword::BGSKeyword, grow rv6 G1)
// sub_140391f50 -- BGSKeyword constructor (out-of-line; used by KYWD/LCRT/AACT Create).
BGSKeyword* BGSKeyword::Construct() {
    SKD_FN(140391f50);
    __assume(this != 0);
    new ((void*)this) Kw();
    return this;
}

// sub_140391fa0  name: BGSKeyword::~BGSKeyword  // src: FO4_PDB (order: between 140391f50 and 140391fe0; position, no other candidate close, 1 direct neighbour paired; FO4 size 46, here 57)
// BGSKeyword dtor thunk: set vptr, base dtor, member dtor at +0x20, tail-jump to parent dtor.
void** BGSKeyword::Destruct() {
    SKD_FN(140391fa0);
    try {
        *((void**)this) = BGSKeyword_vftable;
        ((void (*)(void*))TESForm_ClearData)(this);
        BSFixedString_Release(&this->formEditorID);
        return (void**)this->TESForm::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_140391fe0  name: BGSKeyword::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140391fe0 -- BGSKeyword::Load (form vtbl[6]): header, then VMAD / EDID (scrap buffer under
// alloc tag 0x65 -> SetFormEditorID vtbl[0x33]) / OBND; finishes by setting formFlags bit 3.
bool BGSKeyword::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(140391fe0);
    AutoMemContext outer(MC_GAME_FORMS);
    TESForm_LoadForm(this, mod);
    for (int tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {
        switch (tag) {
        case 0x444e424f:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x44494445: {  // 'EDID'
            AutoMemContext scope(MC_GAME_FORMS);
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_140391fe0_scrapData* scrapData = (Opaque_140391fe0_scrapData*)buf.p;  // src: GUESS (medium) scratch buffer for the EDID string
            mod->ReadData(scrapData, 0x200);
            this->SetFormEditorID((const char*)scrapData);
            break;
        }
        case 0x44414d56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        }
        if (!mod->NextChunk()) break;
    }
    TESForm_SetInitialized(this, true);
    return true;
}

// sub_140392150  name: BGSKeyword::~BGSKeyword  // src: COMMONLIB (vtable slot 0x0: ~BGSKeyword() override)
// BGSKeyword scalar deleting dtor (sub_140392150): vptr set, base/member dtors, optional delete(this, 0x28).
BGSKeyword* BGSKeyword::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140392150);
    try {
        *((void**)this) = BGSKeyword_vftable;
        TESForm_ClearData();
        BSFixedString_Release(&this->formEditorID);
        this->TESForm::Destruct();
        // bit 0 of flags requests freeing the 0x28-byte object
        if (flags & 1)
            operator_delete_sized(this, 0x28);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14029e710  name: BGSKeyword::GetFormEditorID  // src: COMMONLIB (vtable slot 0x32)
char* BGSKeyword::GetFormEditorID_14029e710() {
    SKD_FN(14029e710);
    return this->formEditorID.data;
}
