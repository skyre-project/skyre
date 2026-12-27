// BGSAcousticSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAcousticSpace.h
#include "types/BGSAcousticSpace.h"
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct BGSSoundDescriptorForm;
struct TESFile;
struct TESForm;
struct TESObject;
extern "C" char DAT_14182c5f8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESForm_LoadForm(TESForm* form, TESFile* file);  // 1401e6900
extern "C" unsigned int TESForm_SetInitialized(TESForm* form, void* flag);  // 1401e60b0
extern "C" bool TESFile_ReadData(TESFile* file, void* dst, unsigned int n);  // 1401cdd10
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* buf);  // 140cddfd0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned tag) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = tag; }
    ~TagScope() { *slot = old; }
};
struct ScrapBuf {
    char* p;
    ScrapBuf(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(this, size, 8); }
    ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
__forceinline unsigned readId(char* file) {
    unsigned v = 0;
    TESFile_ReadData((TESFile*)file, &v, 4);
    if ((char)((TESFile*)file)->isBigEndian)
        v = _byteswap_ulong(v);
    return v;
}
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" BGSSoundDescriptorForm* BGSAudio_GetSoundDescriptor_59a10(unsigned int key);  // 140559a10
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e2098[];
extern "C" char DAT_1420e6678[];
extern "C" void TESObject_dtor_76980(TESObject* a);  // 140276980
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140315930  name: BGSAcousticSpace::BGSAcousticSpace  // src: EXE (RTTI BGSAcousticSpace; constructor stores vtbl_14182c5f8)
// BGSAcousticSpace::BGSAcousticSpace(void) -- base ctor call, type byte 0x10, vtable install, zero +0x30/+0x38/+0x40.
BGSAcousticSpace* BGSAcousticSpace::Construct() {
    SKD_FN(140315930);
    this->TESBoundObject::Construct();
    this->formType = 0x10;
    *(void**)this = BGSAcousticSpace_vftable;
    this->loopingSound = nullptr;
    this->soundRegion = nullptr;
    this->reverbType = nullptr;
    return this;
}

// sub_1403159b0  name: BGSAcousticSpace::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
bool BGSAcousticSpace::Load(TESFile* mod) {
    SKD_FN(1403159b0);
    unsigned v = 0;
    TESForm_LoadForm(this, mod);
    TESForm_SetInitialized(this, 0);
    int sig = mod->GetCurrentSubRecordType();
    if (sig) {
        do {
            if (sig <= 0x4D414E42) {
                switch (sig) {
                case 0x4D414E42:
                    v = readId((char*)mod);
                    *(unsigned long long*)&this->reverbType = v;
                    break;
                case 0x44414D56:
                    ((TESForm*)this)->LoadVMData(mod);
                    break;
                case 0x44494445: {
                    TagScope scope(0x65);
                    ScrapBuf buf(mod->actualChunkSize);
                    mod->ReadData(buf.p, 0x200);
                    this->SetFormEditorID(buf.p);
                    break;
                }
                case 0x444E424F:
                    this->LoadObjectBound(mod);
                    break;
                }
            } else {
                if (sig == 0x4D414E53) {
                    v = readId((char*)mod);
                    *(unsigned long long*)&this->loopingSound = v;
                } else if (sig == 0x54414452) {
                    v = readId((char*)mod);
                    *(unsigned long long*)&this->soundRegion = v;
                }
            }
            if (!mod->NextChunk())
                break;
            sig = mod->GetCurrentSubRecordType();
        } while (sig);
    }
    return true;
}

// sub_140315bf0  name: BGSAcousticSpace::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Resolves deferred form references at +0x30/+0x38/+0x40 and marks the object finalized (bit 3 of +0x10 gating).
unsigned int BGSAcousticSpace::InitItemImpl_140315bf0() {
    SKD_FN(140315bf0);
    unsigned int flagBits = this->formFlags >> 3;  // src: GUESS (low)
    if ((this->formFlags & 8) == 0) {
        unsigned int uitempID /* name src: FO4_PDB */;  // name was: formRef (GUESS medium) form ID read from the deferred slot
        uitempID = *(unsigned*)&this->loopingSound;
        if (uitempID) {
            TESFile* file = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex((TESForm*)&uitempID, file);
            this->loopingSound = BGSAudio_GetSoundDescriptor_59a10(uitempID);
        }
        uitempID = *(unsigned*)&this->soundRegion;
        if (uitempID) {
            TESFile* file = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex((TESForm*)&uitempID, file);
            TESForm* form = TESForm_GetFormByNumericID(uitempID);  // src: GUESS (medium)
            this->soundRegion = (TESRegion*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESRegion_TypeDescriptor, 0);
        }
        uitempID = *(unsigned*)&this->reverbType;
        if (uitempID) {
            TESFile* file = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex((TESForm*)&uitempID, file);
            TESForm* form = TESForm_GetFormByNumericID(uitempID);  // src: GUESS (medium)
            this->reverbType = (BGSReverbParameters*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSReverbParameters_TypeDescriptor, 0);
        }
        return TESForm_SetInitialized(this, (char*)1);
    }
    return flagBits;  // src: GUESS (low)
}

// sub_140315d50  name: BGSAcousticSpace::~BGSAcousticSpace  // src: COMMONLIB (vtable slot 0x0: ~BGSAcousticSpace() override)
// BGSAcousticSpace scalar deleting destructor: sets vtable, runs base dtor, frees (size 0x48) if flag bit0 set.
BGSAcousticSpace* BGSAcousticSpace::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140315d50);
    *((void**)this) = BGSAcousticSpace_vftable;
    TESObject_dtor_76980(this);
    // bit0 = free the object after the base destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x48u);
    return this;
}
