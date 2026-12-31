// TESSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESSound.h
#include "types/TESBoundAnimObject.h"
#include "types/TESSound.h"
#include "types/TESFile.h"
#include "form_create_load_scrap_sized_delete.h"
#include "types/TESForm.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140388640_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140388640_p;
extern "C" char DAT_141852290[];
extern "C" void BGSAudio_RegisterSoundForm(const char* name, TESSound* form);  // 140559ad0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long from, void* to_r8, void* to_r9, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e7c70[];
extern "C" void TESBoundObject_dtor_79110(void** a);  // 140279110
namespace {
// Struct_1405e99c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e99c0_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405e99c0_obj) == 0x28, "Struct_1405e99c0_obj layout");
}
namespace {
// Struct_1405e99c0_globalHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e99c0_globalHolder {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_1405e99c0_globalHolder) == 0x48, "Struct_1405e99c0_globalHolder layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void sub_140cccf50();
extern "C" unsigned BSAudioUtil_ClampFadeTimeSeconds(float x);  // 140cd4860
extern "C" void* DAT_1432119c8;
extern "C" float DAT_1420b4af0;
#pragma optimize("t", on)

// sub_1403885c0  name: TESSound::TESSound  // src: LE_MAP (??0TESSound@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403885c0: TESSound constructor (base ctor, set type byte, vtable, zero +0x30, return this)
TESSound* TESSound::Construct_1403885c0() {
    SKD_FN(1403885c0);
    this->Construct();
    this->formType = 0xf;
    *(void**)this = TESSound_vftable;
    this->descriptor = nullptr;
    return this;
}

// sub_140388620  name: TESSound::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_140388620 -- TESSound::SetEditorID (vtbl[51]): register the name in the sound-name -> form
// static map (sub_140559ad0(name, form)).
bool TESSound::SetFormEditorID(const char* name) {
    SKD_FN(140388620);
    BGSAudio_RegisterSoundForm(name, this);
    return true;
}

// sub_140388640  name: TESSound::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140388640 -- TESSound::Load (form vtbl[6]): record type 0xF; subrecords OBND (vtbl[0x130]),
// SDSC (u32 descriptor form id -> +0x30, byte-swapped for big-endian files), VMAD, EDID (read into a
// scrap buffer under alloc tag 0x65, then SetEditorID vtbl[0x198]).
bool TESSound::Load(TESFile* mod) {
    SKD_FN(140388640);
    if (mod->GetTESForm() != 0xf) return false;
    TESForm_LoadForm(this, mod);
    int tag = mod->GetCurrentSubRecordType();  // src: GUESS (high) (subrecord tag, FourCC switch)
    if (tag != 0) {
        do {
            switch (tag) {
            case 0x444e424f:  // 'OBND'
                this->LoadObjectBound(mod);
                break;
            case 0x44494445: {  // 'EDID'
                AutoMemContext scope(MC_GAME_FORMS);  // src: GUESS (medium) (alloc tag scope for scrap buffer)
                ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium) (scratch buffer for EDID text)
                Opaque_140388640_p* p = (Opaque_140388640_p*)buf.p;  // src: GUESS (medium) (editor ID string pointer)
                mod->ReadData(p, 0x200);
                this->SetFormEditorID((const char*)p);
                break;
            }
            case 0x44414d56:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x43534453: {  // 'SDSC'
                unsigned uiID /* name src: FO4_PDB */ = 0;  // name was: v (GUESS medium) (descriptor form id read from SDSC)
                bool ok = mod->ReadData(&uiID, 4);  // src: GUESS (medium) (read success flag)
                if (mod->isBigEndian) uiID = _byteswap_ulong(uiID);  // SDSC id is stored big-endian in BE files
                if (ok) *(unsigned long long*)&this->descriptor = uiID;
                break;
            }
            }
            if (!mod->NextChunk()) break;
            tag = mod->GetCurrentSubRecordType();
        } while (tag != 0);
    }
    return true;
}

// sub_1403887e0  name: TESSound::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Sound-descriptor fixup: if flags bit 3 clear, resolve form at +0x30 to BGSSoundDescriptorForm, then finish.
long long TESSound::InitItemImpl_1403887e0() {
    SKD_FN(1403887e0);
    s64 formFlagsShifted = this->formFlags >> 3;  // src: GUESS (medium)
    if ((this->formFlags & 8) == 0) {
        // Bytes at +0x30 are read as a 32-bit FormID here; the pointer slot is written back below.
        unsigned uiID /* name src: FO4_PDB */ = *(unsigned*)&this->descriptor;  // name was: descriptorFormID (GUESS medium)
        if (uiID) {
            TESFile* fileCtx = TESForm_GetFile(this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&uiID, fileCtx);
            // sub_1401e5860 = TESForm::LookupByID
            TESForm* resolvedForm = TESForm_GetFormByNumericID(uiID);  // src: GUESS (medium)
            this->descriptor = (BGSSoundDescriptorForm*)RTDynamicCast_a97da(resolvedForm, 0, TESForm_TypeDescriptor, BGSSoundDescriptorForm_TypeDescriptor, 0);
        }
        return ((unsigned int (*)(char* a, char* b))TESForm_SetInitialized)((char*)this, (char*)1);
    }
    return formFlagsShifted;  // src: GUESS (low)
}

// sub_1403888d0  name: TESSound::~TESSound  // src: COMMONLIB (vtable slot 0x0: ~TESSound() override)
// TESSound scalar deleting destructor: set vtable, base dtor, conditional sized free (0x38).
TESSound* TESSound::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403888d0);
    *((void**)this) = TESSound_vftable;
    TESBoundObject_dtor_79110((void**)this);  // src: GUESS (low)
    // bit 0 of the flags requests freeing the object (size 0x38)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_140388880  name: TESSound::InitializeData  // src: COMMONLIB (vtable slot 0x4)
void TESSound::InitializeData() {
    SKD_FN(140388880);
    this->descriptor = nullptr;
}
