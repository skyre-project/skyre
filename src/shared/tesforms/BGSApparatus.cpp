// BGSApparatus: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSApparatus.h
#include "types/TESObjectMISC.h"
#include "types/BGSApparatus.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14025c640_editorId: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025c640_editorId;
extern "C" void TESObjectMISC_ctor(TESObjectMISC* a);  // 1402866c0
extern "C" void TESDescription_ctor(char* a);  // 1401e1200
extern "C" char* TESQualityForm_ctor(char* a);  // 1401ef610
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" char DAT_14180af20[];
extern "C" char DAT_14180b1d8[];
extern "C" char DAT_14180b210[];
extern "C" char DAT_14180b250[];
extern "C" char DAT_14180b290[];
extern "C" char DAT_14180b2b8[];
extern "C" char DAT_14180b2e0[];
extern "C" char DAT_14180b308[];
extern "C" char DAT_14180b330[];
extern "C" char DAT_14180b358[];
extern "C" char DAT_14180b390[];
extern "C" char DAT_14180b3b8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BGSDestructibleObjectForm_LoadChunk(char* self, TESFile* rec);  // 1401d2790
extern "C" void BGSMessageIcon_LoadMessageIcon(char* a, __int64 aw2);  // 1401d9240
extern "C" void TESDescription_LoadDescriptionData(char* self, TESFile* rec);  // 1401e12f0
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" bool TESModelTextureSwap_UnpackTextureSwapChunkData(void* reg, unsigned* blob, unsigned size, unsigned version);  // 1401ecdc0
extern "C" void TESTexture_LoadTextureChunk(void* self, TESFile* rec);  // 1401f3100
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};
}
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0
extern "C" void BaseFormComponent_dtor_ef630(void** a);  // 1401ef630
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void TESObjectMISC_dtor_86830(TESObjectMISC* a);  // 140286830
extern "C" char DAT_1417df548[];

// sub_14025c440  name: BGSApparatus::BGSApparatus  // src: LE_MAP (??0BGSApparatus@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 4.9)
// BGSApparatus-style constructor: sub-init calls, vtable stores, flag byte, post-init; returns this.
BGSApparatus* BGSApparatus::Construct() {
    SKD_FN(14025c440);
    ::TESObjectMISC_ctor(this);
    TESQualityForm_ctor((char*)&static_cast<TESQualityForm&>(*this));
    TESDescription_ctor((char*)&static_cast<TESDescription&>(*this));
    (*(void**)this) = BGSApparatus_vftable;
    *(void**)(&static_cast<TESFullName&>(*this)) = BGSApparatus_vftable_TESFullName;
    *(void**)(&static_cast<TESModelTextureSwap&>(*this)) = BGSApparatus_vftable_TESModelTextureSwap;
    *(void**)(&static_cast<TESIcon&>(*this)) = BGSApparatus_vftable_TESIcon;
    *(void**)(&static_cast<TESValueForm&>(*this)) = BGSApparatus_vftable_TESValueForm;
    *(void**)(&static_cast<TESWeightForm&>(*this)) = BGSApparatus_vftable_TESWeightForm;
    *(void**)(&static_cast<BGSDestructibleObjectForm&>(*this)) = BGSApparatus_vftable_BGSDestructibleObjectForm;
    *(void**)(&static_cast<BGSMessageIcon&>(*this)) = BGSApparatus_vftable_BGSMessageIcon;
    *(void**)(&static_cast<BGSPickupPutdownSounds&>(*this)) = BGSApparatus_vftable_BGSPickupPutdownSounds;
    *(void**)(&static_cast<BGSKeywordForm&>(*this)) = BGSApparatus_vftable_BGSKeywordForm;
    *(void**)(&static_cast<TESQualityForm&>(*this)) = BGSApparatus_vftable_TESQualityForm;
    *(void**)(&static_cast<TESDescription&>(*this)) = BGSApparatus_vftable_TESDescription;
    ((char*)this)[0x1A] = 0x21;
    TESForm_SetInitialized((char*)this, (char*)1);
    return this;
}

// sub_14025c640  name: BGSApparatus::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// TESObjectBOOK::Load (sub_14025c640)
bool BGSApparatus::Load(TESFile* mod) {
    SKD_FN(14025c640);
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);
    for (unsigned subrecordType = mod->GetCurrentSubRecordType(); subrecordType != 0; subrecordType = mod->GetCurrentSubRecordType()) {  // src: GUESS (high)
        switch (subrecordType) {
        case 0x44494445: {  // 'EDID'
            TagScope tag(0x65);  // src: GUESS (medium)
            ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium)
            Opaque_14025c640_editorId* editorId = (Opaque_14025c640_editorId*)buf.ptr;  // src: GUESS (high)
            mod->ReadData(editorId, 0x200u);
            this->SetFormEditorID((const char*)editorId);
            break;
        }
        case 0x44414D56:  // 'VMAD'
            ((TESForm*)this)->LoadVMData(mod);
            break;
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4C4C5546:  // 'FULL'
            TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : nullptr, mod);
            break;
        case 0x44444F4D:  // 'MODD'
        case 0x44534F4D:  // 'MOSD'
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
            TESModel_LoadModelChunk((long long*)(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : nullptr), mod);
            break;
        case 0x53444F4D: {  // 'MODS'
            unsigned chunkSize = mod->actualChunkSize;  // src: GUESS (high)
            ScrapBuf buf(chunkSize, 8);  // src: GUESS (medium)
            unsigned* modsData = (unsigned*)buf.ptr;  // src: GUESS (high)
            mod->ReadData(modsData, chunkSize);
            TESModelTextureSwap_UnpackTextureSwapChunkData(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : nullptr, modsData, chunkSize, mod->currentform.formVersion);
            break;
        }
        // retail +0x1dc cmp eax,0x4f43494d (MICO) jz +0x2c4 = sub_1401d9240(this+0xb8). ICON is NOT this handler:
        // see the ICON case below.
        case 0x4F43494D:  // 'MICO'
            BGSMessageIcon_LoadMessageIcon(this ? (char*)&static_cast<BGSMessageIcon&>(*this) : nullptr, (__int64)mod);
            break;
        case 0x43534544:  // 'DESC'
            ::TESDescription_LoadDescriptionData(this ? (char*)&static_cast<TESDescription&>(*this) : nullptr, mod);
            break;
        case 0x44545344:  // 'DSTD'
        case 0x54534544:  // 'DEST'
            BGSDestructibleObjectForm_LoadChunk(this ? (char*)&static_cast<BGSDestructibleObjectForm&>(*this) : nullptr, mod);
            break;
        // retail +0x1ed sub eax,0x4c4c5546 (FULL); +0x1f8 sub eax,0xf4f913 -> YNAM 0x4D414E59, jz +0x271 (u32 -> qword
        // [r14+0xd8]); +0x1ff sub eax,1 -> ZNAM 0x4D414E5A, jz +0x227 (u32 -> qword [r14+0xe0]); +0x204 cmp
        // eax,0x10df4ef -> ICON 0x4E4F4349, falls into +0x20f = sub_1401f3100(this+0x78). The cases were shifted:
        // YNAM had the ICON handler, ICON the MICO one, and the two sounds sat under 'INAM' / 'CNAM'.
        case 0x4E4F4349:  // 'ICON'
            TESTexture_LoadTextureChunk(this ? (char*)&static_cast<TESIcon&>(*this) : nullptr, mod);
            break;
        case 0x4C415551: {  // 'QUAL'
            volatile unsigned val = 0;  // src: GUESS (medium)
            mod->ReadData((void*)&val, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            this->quality = val;
            break;
        }
        case 0x41544144:  // 'DATA'
            TESForm_LoadData((char*)this, mod, nullptr, 0);
            break;
        case 0x4D414E59: {  // 'YNAM'
            volatile unsigned val = 0;  // src: GUESS (medium)
            mod->ReadData((void*)&val, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(unsigned long long*)&this->pickupSound = val;
            break;
        }
        case 0x4D414E5A: {  // 'ZNAM'
            volatile unsigned val = 0;  // src: GUESS (medium)
            mod->ReadData((void*)&val, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(unsigned long long*)&this->putdownSound = val;
            break;
        }
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }
    return true;
}

// sub_14025caa0  name: BGSApparatus::~BGSApparatus  // src: COMMONLIB (vtable slot 0x0: ~BGSApparatus() override)
// BGSApparatus-style ctor: installs vtables at fixed offsets, runs base/member init, optional sub_1415a743c(this,0x120) when flag bit0 set.
BGSApparatus* BGSApparatus::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14025caa0);
    try {
        // vtable pointers for each embedded base, written in ctor order
        (*(void**)(this)) = BGSApparatus_vftable;
        (*(void**)&static_cast<TESFullName&>(*this)) = BGSApparatus_vftable_TESFullName;
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = BGSApparatus_vftable_TESModelTextureSwap;
        (*(void**)&static_cast<TESIcon&>(*this)) = BGSApparatus_vftable_TESIcon;
        (*(void**)&static_cast<TESValueForm&>(*this)) = BGSApparatus_vftable_TESValueForm;
        (*(void**)&static_cast<TESWeightForm&>(*this)) = BGSApparatus_vftable_TESWeightForm;
        (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = BGSApparatus_vftable_BGSDestructibleObjectForm;
        (*(void**)&static_cast<BGSMessageIcon&>(*this)) = BGSApparatus_vftable_BGSMessageIcon;
        (*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)) = BGSApparatus_vftable_BGSPickupPutdownSounds;
        (*(void**)&static_cast<BGSKeywordForm&>(*this)) = BGSApparatus_vftable_BGSKeywordForm;
        (*(void**)&static_cast<TESQualityForm&>(*this)) = BGSApparatus_vftable_TESQualityForm;
        (*(void**)&static_cast<TESDescription&>(*this)) = BGSApparatus_vftable_TESDescription;
        TESForm_ClearData(this);
        (*(void**)&static_cast<TESDescription&>(*this)) = BaseFormComponent_vftable;
        BaseFormComponent_dtor_ef630(&(*(void**)&static_cast<TESQualityForm&>(*this)));
        TESObjectMISC_dtor_86830(this);
        // flag bit0 requests extra init with size 0x120
        if (flags & 1)
            operator_delete_sized(this, 0x120u);
    } catch (...) {
        throw;
    }
    return this;
}
