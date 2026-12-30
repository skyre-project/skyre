// BGSTalkingActivator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTalkingActivator.h
#include "types/NiRefObject.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/TESObjectACTI.h"
#include "types/BGSTalkingActivator.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESForm.h"
#include <windows.h>
#include "types/TESObjectREFR.h"
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <stdint.h>

namespace {
// Struct_140267460_apSaveGameBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140267460_apSaveGameBuffer {
    unsigned char _pad_0[0x1B];
    unsigned char changeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140267460_apSaveGameBuffer) == 0x20, "Struct_140267460_apSaveGameBuffer layout");
}
extern "C" unsigned int TESObjectACTI_InitializeData(char* a);  // 140279750
extern "C" char DAT_14180f4c8[];
extern "C" char DAT_14180f770[];
extern "C" char DAT_14180f7a8[];
extern "C" char DAT_14180f7e8[];
extern "C" char DAT_14180f810[];
extern "C" char DAT_14180f838[];
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* from, long, void* a, void* b, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df6b8[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned int DAT_14219e55c;
extern "C" void* DAT_1431df300;
namespace {
struct HandleHold {
    char** slot;
    ~HandleHold() {
        // drop the reference taken by the handle lookup; free the object when it hits zero
        char* p = *slot;
        if (p) {
            char* o = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" char DAT_1420de278[];
extern "C" void TESForm_Revert();  // 1401e5850
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140267410_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140267410_a2 {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140267410_a2) == 0x20, "Struct_140267410_a2 layout");
}
namespace {
// Struct_140267410_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSTalkingActivator at the same offsets
struct Struct_140267410_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0xC0];
    void* tempRef;  // C8
};
static_assert(sizeof(Struct_140267410_a1) == 0xD0, "Struct_140267410_a1 layout");
}
namespace {
// Struct_140267410_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140267410_vtbl {
    unsigned char _pad_0[0x50];
    void* unk50;                        // 50
    void* unk58;                        // 58
};
static_assert(sizeof(Struct_140267410_vtbl) == 0x60, "Struct_140267410_vtbl layout");
}

// sub_1402670d0  name: BGSTalkingActivator::BGSTalkingActivator  // src: LE_MAP (??0BGSTalkingActivator@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402670d0: BGSTalkingActivator ctor (base init, vtables at 6 offsets, byte +0x1A, qword +0xD0, second init, returns this)
BGSTalkingActivator* BGSTalkingActivator::Construct() {
    SKD_FN(1402670d0);
    try {
        this->TESObjectACTI::Construct();
        (*(void**)this) = BGSTalkingActivator_vftable;
        (*(void**)&static_cast<TESFullName&>(*this)) = BGSTalkingActivator_vftable_TESFullName;
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = BGSTalkingActivator_vftable_TESModelTextureSwap;
        (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = BGSTalkingActivator_vftable_BGSDestructibleObjectForm;
        (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = BGSTalkingActivator_vftable_BGSOpenCloseForm;
        (*(void**)&static_cast<BGSKeywordForm&>(*this)) = BGSTalkingActivator_vftable_BGSKeywordForm;
        this->formType = 0x19;
        this->voiceType = nullptr;
        TESObjectACTI_InitializeData((char*)this);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140267160  name: BGSTalkingActivator::~BGSTalkingActivator  // src: LE_MAP (??1BGSTalkingActivator@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Ctor: installs six vtable slots for BGSTalkingActivator bases, runs base ctor, tail-calls sub_140279690.
long long BGSTalkingActivator::Destruct() {
    SKD_FN(140267160);
    try {
        (*(void**)this) = BGSTalkingActivator_vftable;
        (*(void**)&static_cast<TESFullName&>(*this)) = BGSTalkingActivator_vftable_TESFullName;
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = BGSTalkingActivator_vftable_TESModelTextureSwap;
        (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = BGSTalkingActivator_vftable_BGSDestructibleObjectForm;
        (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = BGSTalkingActivator_vftable_BGSOpenCloseForm;
        (*(void**)&static_cast<BGSKeywordForm&>(*this)) = BGSTalkingActivator_vftable_BGSKeywordForm;
        this->TESObjectACTI::ClearData();
        this->TESObjectACTI::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_140267200  name: BGSTalkingActivator::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
bool BGSTalkingActivator::Load(TESFile* mod) {
    SKD_FN(140267200);
    uint32_t itempint /* name src: FO4_PDB */;  // name was: manvValue (GUESS medium)
    uint32_t recordType;  // src: GUESS (high)
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);
    recordType = mod->GetCurrentSubRecordType();
    if (!recordType)
        return 1;
    do {
        if (recordType == 0x4D414E56) {
            itempint = 0;
            mod->ReadData(&itempint, 4);
            // Stream may be big-endian; swap the MANV payload to host order.
            if (mod->isBigEndian)
                itempint = _byteswap_ulong(itempint);
            *(unsigned long long*)&this->voiceType = itempint;
        } else {
            this->LoadActivatorData(mod);
        }
        if (!mod->NextChunk())
            break;
        recordType = mod->GetCurrentSubRecordType();
    } while (recordType);
    return 1;
}

// sub_1402672c0  name: BGSTalkingActivator::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1402672c0: if flags bit 3 clear, refresh cached voice-type cast at +0xD0 and finish via sub_1401e60b0.
long long BGSTalkingActivator::InitItemImpl_1402672c0() {
    SKD_FN(1402672c0);
    s64 shiftedFormFlags = this->formFlags >> 3;  // src: GUESS (low)
    if ((this->formFlags & 8) == 0) {
        this->InitActivatorData();
        // voice type pointer is read back as its low 32 bits (id-style value)
        unsigned voiceTypeId = *(unsigned*)&this->voiceType;  // src: GUESS (medium)
        this->tempRef = nullptr;
        unsigned formKey = voiceTypeId;  // src: GUESS (low)
        if (formKey) {
            TESFile* ownerFile = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&formKey, ownerFile);
            TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
            *(void**)&this->voiceType = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSVoiceType_TypeDescriptor, 0);
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return shiftedFormFlags;  // src: GUESS (low)
}

// sub_140267360  name: BGSTalkingActivator::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_arg4, std::int32_t a_targetCount) override)
// sub_140267360: acquire handle via sub_1402676c0, conditional vcall on match, release handle ref.
unsigned int BGSTalkingActivator::Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef) {
    SKD_FN(140267360);
    char* acquired[3];  // src: GUESS (medium) handle result slot
    unsigned int handleId;  // src: GUESS (medium) handle key copied from DAT_14219e55c
    unsigned char matched;  // src: GUESS (medium) set when activator is the player
    acquired[1] = (char*)(intptr_t)-2;
    handleId = BSUntypedPointerHandle_16_10_hNull;
    acquired[0] = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, acquired);
    HandleHold h = {acquired};
    matched = 0;
    if (activatorRef && (void*)activatorRef == TESObjectREFR_pPlayerRefr) {
        targetRef->SetDialogueWithPlayer(true, false, nullptr);
        matched = 1;
    }
    return (unsigned int)(unsigned char)(matched);
}

// sub_140267460  name: BGSTalkingActivator::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_140267460: call sub_14027a5a0, then return (a2[0x1B]>>23) or forward to sub_140639b00 when bit 23 is set.
unsigned long long BGSTalkingActivator::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140267460);
    this->TESObjectACTI::SaveGame((char*)apSaveGameBuffer);
    unsigned int saveFlags = *(unsigned int*)((Struct_140267460_apSaveGameBuffer*)apSaveGameBuffer)->changeFlags;  // src: GUESS (low) (dword read at buffer offset 0x1B)
    unsigned int upperBits = saveFlags >> 0x17;  // src: GUESS (low)
    // bit 23 set: hand the save buffer off to the tag writer
    if (saveFlags & 0x800000)
        return ((unsigned long long (*)(char*, unsigned long long, unsigned int))BGSSaveGameBuffer_SaveFormID_39b00)(
            (char*)apSaveGameBuffer, (unsigned long long)this->tempRef, 0);
    return upperBits;  // src: GUESS (low)
}

// sub_1402674b0  name: BGSTalkingActivator::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1402674b0: if flags bit23 of a2->+0x40 set, resolve form via sub_140637ab0/sub_1401e5860 and dyn-cast into a1->+0xc8
TESObjectREFR* BGSTalkingActivator::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1402674b0);
    this->TESObjectACTI::LoadGame((char*)apLoadGameBuffer);
    unsigned flags = static_cast<BGSLoadFormBuffer*>(apLoadGameBuffer)->changeFlags;  // src: GUESS (medium) buffer form flags
    unsigned long long returnValue = flags >> 0x17;  // src: GUESS (low)
    if ((flags >> 0x17) & 1) {  // bit 23: form must be resolved from the buffer
        unsigned formKey = 0;  // src: GUESS (medium) key read from the buffer
        apLoadGameBuffer->ReadTag3((int*)&formKey);
        TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) looked-up form
        returnValue = (unsigned long long)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (low)
        this->tempRef = (TESObjectREFR*)returnValue;  // cast form stored in the temp ref slot
    }
    return (TESObjectREFR*)(returnValue);  // src: GUESS (low)
}

// sub_140267530  name: BGSTalkingActivator::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_140267530: call helper; return flags>>23 at a2+0x44; if bit set, zero qword at a1+0xC8
long long BGSTalkingActivator::Revert(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140267530);
    TESForm_Revert();
    unsigned int flags = static_cast<BGSLoadFormBuffer*>(apLoadGameBuffer)->oldChangeFlags >> 0x17;  // src: GUESS (low)
    if (flags & 1)
        this->tempRef = nullptr;  // clears the cached temp ref when the flag bit is set
    return flags;  // src: GUESS (low)
}

// sub_1402675e0  name: BGSTalkingActivator::~BGSTalkingActivator  // src: COMMONLIB (vtable slot 0x0: ~BGSTalkingActivator() override)
// BGSTalkingActivator scalar deleting destructor (size 0xd8)
BGSTalkingActivator* BGSTalkingActivator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1402675e0);
    try {
        // Reset each base-class vtable pointer in turn, as the destructor chain unwinds.
        (*(void**)this) = BGSTalkingActivator_vftable;
        (*(void**)&static_cast<TESFullName&>(*this)) = BGSTalkingActivator_vftable_TESFullName;
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = BGSTalkingActivator_vftable_TESModelTextureSwap;
        (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = BGSTalkingActivator_vftable_BGSDestructibleObjectForm;
        (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = BGSTalkingActivator_vftable_BGSOpenCloseForm;
        (*(void**)&static_cast<BGSKeywordForm&>(*this)) = BGSTalkingActivator_vftable_BGSKeywordForm;
        this->TESObjectACTI::ClearData();
        this->TESObjectACTI::Destruct();
        // Bit 0 requests the scalar delete (free memory of size 0xd8).
        if (deleteFlags & 1)
            operator_delete_sized(this, 0xd8u);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140267410  name: BGSTalkingActivator::SetTempRef  // src: FO4_PDB (BGSTalkingActivator::SetTempRef, Diaphora partial match (Local affinity, ratio 0.753), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140267410: sets form at +0xC8 if null or formType == 0x3E, then notifies via vtable +0x50/+0x58
void BGSTalkingActivator::SetTempRef(void* a2__p) {
    SKD_FN(140267410);
    Struct_140267410_a1* object /* src: GUESS (low) */ = (Struct_140267410_a1*)this;
    Struct_140267410_a2* tempRef = (Struct_140267410_a2*)a2__p;
    if (!tempRef || (*(unsigned char*)&tempRef->formType == 0x3E ? (void*)tempRef : nullptr) != nullptr) {
        object->tempRef = tempRef;
        Struct_140267410_vtbl* vtbl = (Struct_140267410_vtbl*)object->unk00;
        if (tempRef)
            (((void (*)(void*, uint32_t))vtbl->unk50))(object, 0x800000);
        else
            (((void (*)(void*, uint32_t))vtbl->unk58))(object, 0x800000);
    }
}

// sub_1402676a0  name: BGSTalkingActivator::GetObjectVoiceType  // src: COMMONLIB (vtable slot 0x49)
BGSVoiceType* BGSTalkingActivator::GetObjectVoiceType() {
    SKD_FN(1402676a0);
    return this->voiceType;
}

// sub_140267810  name: BGSTalkingActivator::SetObjectVoiceType  // src: COMMONLIB (vtable slot 0x48)
void BGSTalkingActivator::SetObjectVoiceType_140267810(unsigned long long b) {
    SKD_FN(140267810);
    *(unsigned long long*)&this->voiceType = b;
}
