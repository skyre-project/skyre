// BGSVoiceType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSVoiceType.h
#include "types/TESForm.h"
#include "types/BGSVoiceType.h"
#include "types/TESFile.h"
#include "form_create_load_scrap_free.h"
#include "global_names.h"  // global names

// Opaque_1403aebd0_scrap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403aebd0_scrap;
extern "C" char DAT_141859f88[];
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" bool BSString_Set_0d710(void*, const char*, unsigned int);  // 14010d710

// sub_1403aeb50  name: BGSVoiceType::BGSVoiceType  // src: FO4_PDB (BGSVoiceType::BGSVoiceType, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.869), agrees with candidate rank 1)
// sub_1403aeb50: BGSVoiceType constructor (base ctor, vptr, field init, returns this)
long long* BGSVoiceType::Construct() {
    SKD_FN(1403aeb50);
    // run base-class constructor first
    this->TESForm::Construct();
    // install BGSVoiceType vtable
    *(void**)this = BGSVoiceType_vftable;
    this->formEditorID.data = nullptr;
    *(int*)&this->formEditorID.size = 0;
    *((char*)&this->data) = 0;
    // default byte field at 0x1a (0x62)
    *(&this->formType) = 0x62;
    return ((long long*)this);
}

// sub_1403aeb90  name: BGSVoiceType::~BGSVoiceType  // src: LE_MAP (??1BGSVoiceType@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403aeb90: BGSVoiceType destructor thunk (vptr store, base dtor, member dtor, tail-call to base helper)
void** BGSVoiceType::Destruct() {
    SKD_FN(1403aeb90);
    try {
        // install the BGSVoiceType vtable before running base/member teardown
        *((void**)this) = BGSVoiceType_vftable;
        TESForm_ClearData();
        FreeBlockAndNull((void**)this + 5);
        return (void**)this->TESForm::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_1403aebd0  name: BGSVoiceType::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403aebd0 -- BGSVoiceType::Load (form vtbl[6]): requires record type 0x62, then header,
// subrecords VMAD / EDID (scrap buffer under alloc tag 0x65 -> SetEditorID vtbl[0x198]) /
// OBND (vtbl[0x130]) / DNAM (1 byte -> +0x20); finishes by setting formFlags bit 3.
bool BGSVoiceType::Load(TESFile* mod) {
    SKD_FN(1403aebd0);
    if (mod->GetTESForm() != 0x62) return false;
    TESForm_LoadForm(this, mod);
    int tag = mod->GetCurrentSubRecordType();  // src: GUESS (high) (subrecord signature of current entry)
    if (tag != 0) {
        do {
            switch (tag) {
            case 0x44414d56:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x44494445: {  // 'EDID'
                AutoMemContext scope(MC_GAME_FORMS);  // src: GUESS (medium) (scope guarding the scrap allocation)
                ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium) (scratch buffer for EDID text)
                Opaque_1403aebd0_scrap* scrap = (Opaque_1403aebd0_scrap*)buf.p;  // src: GUESS (medium) (scratch pointer passed to SetEditorID)
                mod->ReadData(scrap, 0x200);
                // vtbl slot 0x198 / 8 = 0x33 is SetFormEditorID(this, const char* str)
                this->SetFormEditorID((const char*)scrap);
                break;
            }
            case 0x444e424f:  // 'OBND'
                // slot 0x26 of BGSVoiceType_vtbl is LoadObjectBound(this, mod)
                this->LoadObjectBound(mod);
                break;
            case 0x4d414e44:  // 'DNAM'
                mod->ReadData(&this->data, 1);  // data member sits at +0x20
                break;
            }
            if (!mod->NextChunk()) break;
            tag = mod->GetCurrentSubRecordType();
        } while (tag != 0);
    }
    TESForm_SetInitialized(this, true);
    return true;
}

// sub_1403aedb0  name: BGSVoiceType::~BGSVoiceType  // src: COMMONLIB (vtable slot 0x0: ~BGSVoiceType() override)
// sub_1403aedb0: BGSVoiceType scalar deleting destructor (vtable set, base/member dtors, optional free of 0x38 bytes)
BGSVoiceType* BGSVoiceType::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1403aedb0);
    *(void**)this = BGSVoiceType_vftable;
    ((void (*)(void*))TESForm_ClearData)(this);
    // formEditorID (BSString at 0x28) is released first
    FreeBlockAndNull(&this->formEditorID);
    this->TESForm::Destruct();
    // bit 0 of the flag requests freeing the 0x38-byte object
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1403aee30  name: BGSVoiceType::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_1403aee30 -- BGSVoiceType::SetEditorID (vtbl[51]): store the name in the BSString at +0x28.
bool BGSVoiceType::SetFormEditorID(const char* name) {
    SKD_FN(1403aee30);
    BSString_Set_0d710(&this->formEditorID, name, 0);
    return true;
}
