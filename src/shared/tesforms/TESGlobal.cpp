// TESGlobal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESGlobal.h
#include "types/TESForm.h"
#include "types/TESGlobal.h"
#include <windows.h>
#include "types/TESFile.h"
#include "form_create_load_mem_field.h"
#include "global_names.h"  // global names

// Opaque_1403409a0_editorIdBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403409a0_editorIdBuf;
extern "C" char DAT_14183a0c8[];
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void TESForm_ClearData();  // 1401e36b0
namespace {
struct MemberSub {
    char d[0x8];
    ~MemberSub() { FreeBlockAndNull(this); }
};
struct TESGlobalObj {
    void** vt;
    char pad[0x18];
    MemberSub m;
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool BSString_Set_0d710(void*, const char*, unsigned int);  // 14010d710

// sub_140340920  name: TESGlobal::TESGlobal  // src: FO4_PDB (order: between 1403406e0 and 1403409a0; bytes alike, no other candidate close, callees or strings agree; FO4 size 49, here 53)
// sub_140340920: ctor (TESGlobal-style) -- base ctor call, vtable set, field init, returns this
TESGlobal* TESGlobal::Construct() {
    SKD_FN(140340920);
    this->TESForm::Construct();
    *(void**)this = TESGlobal_vftable;
    this->formEditorID.data = nullptr;
    *(unsigned int*)&this->formEditorID.size = 0;
    *(unsigned*)&this->value = 0;  // zero the float's bits
    this->type = 0x73;
    this->formType = 9;
    return this;
}

// sub_140340960  name: TESGlobal::~TESGlobal  // src: LE_MAP (??1TESGlobal@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140340960: TESGlobal-style dtor: set vptr, base hook, member dtor at +0x20, tail-call sub_1401e3350(self)
void TESGlobal::Destruct() {
    SKD_FN(140340960);
    TESGlobal* self = this;
    (*(void***)self) = (void**)TESGlobal_vftable;
    TESForm_ClearData();
    (*(MemberSub*)&self->formEditorID.data).~MemberSub();
    this->TESForm::Destruct();
}

// sub_1403409a0  name: TESGlobal::Load  // src: COMMONLIB (vtable slot 0x6: virtual bool Load(TESFile* a_mod))
// sub_1403409a0 -- TESGlobal::Load (form vtbl[6]). Rejects records whose type is not GLOB (9), reads the
// form header, then walks the subrecords: VMAD, OBND (virtual LoadBounds), EDID (scrap buffer ->
// virtual SetEditorID under alloc tag 0x65), FNAM (1-byte value type at +0x30), FLTV (float value at
// +0x34, byte-swapped for big-endian plugins). Clears formFlags bit 3 on success.
bool TESGlobal::Load(TESFile* mod) {
    SKD_FN(1403409a0);
    if (mod->GetTESForm() != 9) return false;
    TESForm_LoadForm(this, mod);
    int tag = mod->GetCurrentSubRecordType();  // src: GUESS (medium) (current subrecord signature)
    if (tag != 0) {
        do {
            switch (tag) {
            case 0x44414d56:  // VMAD
                this->LoadVMData(mod);
                break;
            case 0x44494445: {  // EDID
                AutoMemContext scope(MC_GAME_FORMS);  // src: GUESS (medium) (alloc tag scope for editor ID)
                ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium) (scrap buffer for EDID data)
                Opaque_1403409a0_editorIdBuf* editorIdBuf = (Opaque_1403409a0_editorIdBuf*)buf.p;  // src: GUESS (medium)
                mod->ReadData(editorIdBuf, 0x200);
                // slot 0x33 in TESGlobal_vtbl is SetFormEditorID; the result is ignored here
                this->SetFormEditorID((const char*)editorIdBuf);
                break;
            }
            case 0x444e424f:  // OBND
                this->LoadObjectBound(mod);
                break;
            case 0x4d414e46:  // FNAM
                mod->ReadData(&this->type, 1);
                break;
            case 0x56544c46:  // FLTV
                mod->ReadData(&this->value, 4);
                // big-endian plugins store the float byte-swapped
                if (*(char*)&mod->isBigEndian) *(unsigned*)&this->value = _byteswap_ulong(*(unsigned*)&this->value);
                break;
            }
        } while (mod->NextChunk() && (tag = mod->GetCurrentSubRecordType()) != 0);
    }
    TESForm_SetInitialized(this, 1);
    return true;
}

// sub_140340b80  name: TESGlobal::~TESGlobal  // src: COMMONLIB (vtable slot 0x0: ~TESGlobal() override)
// sub_140340b80: TESGlobal-style scalar deleting dtor (vptr store, member dtor at +0x20, base dtor, optional sized delete 0x38)
TESGlobal* TESGlobal::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140340b80);
    try {
        // reset the vptr to TESGlobal's vtable before tearing down members
        (*(void**)this) = TESGlobal_vftable;
        ((void (*)(void*))TESForm_ClearData)(this);
        FreeBlockAndNull(&this->formEditorID);
        this->TESForm::Destruct();
        // bit 0 requests the sized operator delete
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x38u);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140340c00  name: TESGlobal::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: virtual bool SetFormEditorID(const char* a_str))
// sub_140340c00 -- TESGlobal::SetEditorID (vtbl[51]): store the name in the BSString at +0x20.
bool TESGlobal::SetFormEditorID(const char* apEditorID /* name src: FO4_PDB */) {
    SKD_FN(140340c00);
    BSString_Set_0d710(&this->formEditorID, apEditorID, 0);
    return true;
}
