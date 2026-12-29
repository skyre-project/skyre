// BGSImpactData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSImpactData.h
#include "types/TESModel.h"
#include "types/TESForm.h"
#include "types/BGSImpactData.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/BGSTextureSet.h"
#include "global_names.h"  // global names
#include "types/IProcedureTreeExecState.h"
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" void DecalData_ctor(void* p);  // 14032dff0
extern "C" char DAT_141831390[];
extern "C" char DAT_141831570[];
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
extern "C" void EmptyFunction_2e040();  // 14032e040
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" char DecalData_Load(char* self, TESFile* file);  // 14032e070
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
namespace {
inline void swap5(char* base /* src: GUESS (high) */) {
    for (unsigned off = 0x48; off <= 0x58; off += 4)
        *(unsigned*)(base + off) = _byteswap_ulong(*(unsigned*)(base + off));
}

// legacy 0x38-byte DATA layout
struct OldData {
    unsigned d[14];
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void sub_14032e050(char* a, char* b);
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned key);  // 140559a10
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e04b8[];
extern "C" char DAT_1420e2a70[];
extern "C" char DAT_14207e420[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void AIFormulas_GetSoundLevelValue();  // 14041d3f0

// sub_14031d6b0  name: BGSImpactData::BGSImpactData  // src: LE_MAP (??0BGSImpactData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BGSImpactData* BGSImpactData::Construct() {
    SKD_FN(14031d6b0);
    this->TESForm::Construct();  // TESForm base init
    TESModel_ctor((void**)&static_cast<TESModel&>(*this));  // embedded TESModel subobject at +0x20
    (*(void**)this) = BGSImpactData_vftable;
    (*(void**)&static_cast<TESModel&>(*this)) = BGSImpactData_vftable_TESModel;
    DecalData_ctor(&this->dData);
    this->formType = 0x64;
    *(unsigned long long*)&this->data.effectDuration = 0;
    *(unsigned long long*)&this->data.angleThreshold = 0;
    *(unsigned long long*)&this->data.soundLevel = 0;
    *(unsigned int*)&this->data.effectDuration = 0x3E800000u;  // float 0.25
    this->data.orient = 2u;
    *(unsigned int*)&this->data.angleThreshold = 0x41700000u;  // float 15.0
    *(unsigned int*)&this->data.placementRadius = 0x41800000u;  // float 16.0
    this->decalTextureSet = nullptr;
    this->decalTextureSet2 = nullptr;
    this->sound1 = nullptr;
    this->sound2 = nullptr;
    this->hazard = nullptr;
    this->data.soundLevel = 1u;
    return this;
}

// sub_14031d760  name: BGSImpactData::~BGSImpactData  // src: FO4_PDB (order: between 14031d6b0 and 14031d7b0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 77, here 73)
// BGSImpactData ctor-like: set vtables, init sub-objects at +0x88 and +0x20, tail-call dtor sub_1401e3350.
void BGSImpactData::Destruct() {
    SKD_FN(14031d760);
    *((void**)this) = BGSImpactData_vftable;
    ((void**)this)[4] = BGSImpactData_vftable_TESModel;
    ((void (*)(void*))EmptyFunction_2e040)((char*)this + 0x88);
    TESModel_dtor_ea9e0((void**)this + 4);
    this->TESForm::Destruct();
}

// sub_14031d800  name: BGSImpactData::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14031d800 -- subrecord loader of a record type 0x64 form (a1 = form, a2 = load buffer): base loader,
// pre-swap of the DATA dwords at +0x48..+0x58 when the record is big-endian, then per subrecord:
// EDID, VMAD, OBND, MODL/MODT (+0x20), DODT (+0x88), NAM1/NAM2 (+0x78/+0x80), DNAM/ENAM/SNAM (+0x60/+0x68/
// +0x70) and DATA (two layouts, split on the record version at a2+0x298). Alloc tag 0x65 meanwhile.
bool BGSImpactData::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(14031d800);
    unsigned* tagp = &core1_tlsAllocTag;
    unsigned savedTag = *tagp;  // src: GUESS (medium) alloc tag restored on exit
    *tagp = 0x65;
    unsigned uitempID /* name src: FO4_PDB */ = 0;  // name was: dataWord (GUESS medium) 4-byte subrecord payload
    char retval;  // src: GUESS (medium) load success flag
    if (mod->GetTESForm() == 0x64) {
        TESForm_LoadForm((char*)this, (char*)mod);
        if (*(char*)&mod->isBigEndian)
            swap5((char*)this);
        unsigned subrecType = mod->GetCurrentSubRecordType();  // src: GUESS (high) current subrecord type
        while (subrecType) {
            switch (subrecType) {
            case 0x4D414E44:  // DNAM
            case 0x4D414E45:  // ENAM
            case 0x4D414E53:  // SNAM
            case 0x314D414E:  // NAM1
            case 0x324D414E: {  // NAM2
                unsigned off = subrecType == 0x4D414E44 ? 0x60 : subrecType == 0x4D414E45 ? 0x68
                                                             : subrecType == 0x4D414E53   ? 0x70
                                                             : subrecType == 0x314D414E   ? 0x78
                                                                                          : 0x80;
                bool ok = mod->ReadData(&uitempID, 4);  // src: GUESS (medium) read success
                if (*(char*)&mod->isBigEndian) uitempID = _byteswap_ulong(uitempID);
                if (ok) *(unsigned long long*)(((char*)this) + off) = uitempID;
                break;
            }
            case 0x54444F44:  // DODT
                DecalData_Load((char*)&this->dData, mod);
                break;
            case 0x4C444F4D:  // MODL
            case 0x54444F4D:  // MODT
                TESModel_LoadModelChunk(this ? (long long*)&static_cast<TESModel&>(*this) : 0, mod);
                break;
            case 0x44494445: {  // EDID
                unsigned* p = &core1_tlsAllocTag;  // src: GUESS (medium) alloc tag pointer
                unsigned prevTag = *p;  // src: GUESS (medium) previous alloc tag
                *p = 0x65;
                unsigned long long buf;  // src: GUESS (medium) editor ID buffer
                MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
                mod->ReadData((void*)buf, 0x200);
                this->SetFormEditorID((const char*)buf);
                MemoryManager_AutoScrapBuffer_dtor(&buf);
                *p = prevTag;
                break;
            }
            case 0x444E424F:  // OBND
                this->LoadObjectBound(mod);
                break;
            case 0x44414D56:  // VMAD
                this->LoadVMData(mod);
                break;
            case 0x41544144:  // DATA
                if (mod->currentform.formVersion >= 0xA) {
                    *(unsigned long long*)&this->data.effectDuration = 0;
                    *(unsigned long long*)&this->data.angleThreshold = 0;
                    *(unsigned long long*)&this->data.soundLevel = 0;
                    TESForm_LoadData((char*)this, mod, (char*)&this->data, 0x18);
                    if (*(char*)&mod->isBigEndian)
                        swap5((char*)this);
                } else {
                    OldData o = {};  // src: GUESS (medium) legacy DATA buffer
                    TESForm_LoadData((char*)this, mod, (char*)&o, 0x38);
                    if (*(char*)&mod->isBigEndian) {
                        static const int idx[] = {0, 1, 2, 3, 5, 6, 7, 8, 9, 10, 11, 12, 13};
                        for (int i : idx)
                            o.d[i] = _byteswap_ulong(o.d[i]);
                    }
                    *(unsigned int*)&this->data.flags = 0;
                    *(unsigned int*)&this->data.effectDuration = o.d[1];
                    this->data.orient = o.d[3];
                    *(unsigned long long*)&this->data.angleThreshold = *(unsigned long long*)&o.d[10];
                    this->data.soundLevel = o.d[13];
                    *(unsigned int*)&this->dData.data.decalMinWidth = o.d[0];
                    *(unsigned int*)&this->dData.data.decalMaxWidth = o.d[5];
                    *(unsigned int*)&this->dData.data.decalMinHeight = o.d[7];
                    *(unsigned int*)&this->dData.data.decalMaxHeight = o.d[8];
                    *(unsigned int*)&this->dData.data.depth = o.d[6];
                    *(unsigned int*)&this->dData.data.shininess = o.d[9];
                    *(unsigned int*)&this->dData.data.parallaxScale = o.d[2];
                    this->dData.data.parallaxPasses = ((unsigned char*)&o.d[4])[1];
                    this->dData.data.flags = ((unsigned char*)&o.d[4])[0];
                    *(unsigned int*)&this->dData.data.color.red = o.d[12];
                }
                break;
            default:
                break;
            }
            if (!mod->NextChunk())
                break;
            subrecType = mod->GetCurrentSubRecordType();
        }
        retval = 1;
    } else {
        retval = 0;
    }
    *tagp = savedTag;
    return retval;  // src: GUESS (low)
}

// sub_14031dcf0  name: BGSImpactData::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Resolves form-ID slots (+0x60..+0x80) to pointers when flag bit 3 is clear; then runs the follow-up fixup.
unsigned int BGSImpactData::InitItemImpl_14031dcf0() {
    SKD_FN(14031dcf0);
    unsigned flags = this->formFlags;  // src: GUESS (high)
    if ((flags & 8) == 0) {
        // Each slot holds a raw form ID; resolve it to a form/pointer in turn.
        unsigned formId = *(unsigned*)&this->decalTextureSet;  // src: GUESS (medium)
        if (formId) {
            TESFile* fileCtx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&formId, fileCtx);
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            this->decalTextureSet = (BGSTextureSet*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSTextureSet_TypeDescriptor, 0);
        }
        formId = *(unsigned*)&this->decalTextureSet2;
        if (formId) {
            TESFile* fileCtx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&formId, fileCtx);
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            this->decalTextureSet2 = (BGSTextureSet*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSTextureSet_TypeDescriptor, 0);
        }
        formId = *(unsigned*)&this->sound1;
        if (formId) {
            TESFile* fileCtx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&formId, fileCtx);
            this->sound1 = (BGSSoundDescriptorForm*)BGSAudio_GetSoundDescriptor_59a10(formId);
        }
        formId = *(unsigned*)&this->sound2;
        if (formId) {
            TESFile* fileCtx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&formId, fileCtx);
            this->sound2 = (BGSSoundDescriptorForm*)BGSAudio_GetSoundDescriptor_59a10(formId);
        }
        formId = *(unsigned*)&this->hazard;
        if (formId) {
            TESFile* fileCtx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&formId, fileCtx);
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            this->hazard = (BGSHazard*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSHazard_TypeDescriptor, 0);
        }
        if (this->data.flags & 1) {
            BGSTextureSet* textureSet = this->decalTextureSet;  // src: GUESS (medium)
            void* decalTexture = g_BGSImpactData_InitItemImpl_data;  // src: GUESS (medium)
            if (textureSet) {
                void* decalData = textureSet->decalData;  // src: GUESS (medium)
                if (decalData) decalTexture = decalData;
            }
            sub_14032e050((char*)&this->dData, (char*)decalTexture);
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return flags >> 3;
}

// sub_14031df40  name: BGSImpactData::~BGSImpactData  // src: COMMONLIB (vtable slot 0x0: ~BGSImpactData() override)
// BGSImpactData ctor (sets both vtables, runs member/base ctors, optional sized delete of 0xB0 bytes).
BGSImpactData* BGSImpactData::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14031df40);
    ((void**)this)[0] = BGSImpactData_vftable;
    *(void**)&static_cast<TESModel&>(*this) = BGSImpactData_vftable_TESModel;
    ((void (*)(void*))EmptyFunction_2e040)((char*)&this->dData);
    TESModel_dtor_ea9e0((void**)&static_cast<TESModel&>(*this));
    this->TESForm::Destruct();
    if (freeFlags & 1)
        operator_delete_sized(this, 0xb0);
    return this;
}

// sub_14031def0  name: BGSImpactData::GetSoundLevelValue  // src: FO4_PDB (BGSImpactData::GetSoundLevelValue; confidence: medium; stands at the same place in 1 paired function; size 0.67)
// locals: src: GUESS (confidence: medium) (named from their use)
void BGSImpactData::GetSoundLevelValue() {
    SKD_FN(14031def0);
    char* a = (char*)this;
    unsigned int soundLevel = *(unsigned int*)(a + 0x58);
    ((void (*)(unsigned long long))AIFormulas_GetSoundLevelValue)((unsigned long long)(soundLevel));
    return;
}
