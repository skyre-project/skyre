// TESObjectMISC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectMISC.h
#include "tes_sub_record.h"
#include "types/TESTexture.h"
#include "types/TESModelTextureSwap.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSKeywordForm.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSMessageIcon.h"
#include "types/TESObjectMISC.h"
#include "types/TESBoundObject.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_140286e20_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140286e20_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140286e20_tlsBlock) == 0x2A10, "Struct_140286e20_tlsBlock layout");
}
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" void* TESIcon_ctor(void** p);  // 1401e85b0
extern "C" char* TESValueForm_ctor(char* a);  // 1401f3480
extern "C" char* TESWeightForm_ctor(char* a);  // 1401f3700
extern "C" char* BGSDestructibleObjectForm_ctor(char* a);  // 1401d26d0
extern "C" BGSMessageIcon* BGSMessageIcon_ctor(char* a);  // 1401d9150
extern "C" char* BGSPickupPutdownSounds_ctor(char* a);  // 1401db6b0
extern "C" char* BGSKeywordForm_ctor(char* a);  // 1401d85e0
extern "C" unsigned int TESForm_SetInitialized(char* a, unsigned char b);  // 1401e60b0
extern "C" char DAT_1417e1430[];
extern "C" char DAT_141818860[];
extern "C" char DAT_141818b18[];
extern "C" char DAT_141818b50[];
extern "C" char DAT_141818b90[];
extern "C" char DAT_141818bd0[];
extern "C" char DAT_141818bf8[];
extern "C" char DAT_141818c20[];
extern "C" char DAT_141818c48[];
extern "C" char DAT_141818c70[];
extern "C" char DAT_141818c98[];
extern "C" char DAT_1417df548[];
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void** self) throw(...);  // 1401d26f0
extern "C" void BaseFormComponent_dtor_db6d0(void** a) throw(...);  // 1401db6d0
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0
extern "C" void BGSModelMaterialSwap_dtor(void** self) throw(...);  // 1401ecd30
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BaseFormComponent_dtor_f34a0(void** a) throw(...);  // 1401f34a0
extern "C" void BaseFormComponent_dtor_f3720(void** a) throw(...);  // 1401f3720
struct BSStringPool__Entry;
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" void BSFixedString_Release(clib::BSFixedString* str) throw(...);  // 140eb1100
extern "C" void BGSKeywordForm_dtor_d8600(void** self) throw(...);  // 1401d8600
extern "C" void BGSMessageIcon_dtor_d91a0(void** self) throw(...);  // 1401d91a0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BGSMessageIcon_LoadMessageIcon(char* a, char* rec);  // 1401d9240
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" bool TESModelTextureSwap_UnpackTextureSwapChunkData(void* reg, unsigned* blob, unsigned size, unsigned version);  // 1401ecdc0
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" void TESTexture_LoadTextureChunk(char* self, TESFile* rec);  // 1401f3100
extern "C" void BGSKeywordForm_Load(char* self, TESFile* rec);  // 1401d87b0
extern "C" void BGSDestructibleObjectForm_LoadChunk(char* self, TESFile* rec);  // 1401d2790
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* self, char* form);  // 1401d2dc0
extern "C" void BGSKeywordForm_InitComponent();  // 1401d89d0
extern "C" void TESModelTextureSwap_InitItem(char* self, char* owningFile);  // 1401ed110
extern "C" void BGSPickupPutdownSounds_InitComponent(char* self, char* form);  // 1401db770
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219de02;
extern "C" long long DAT_14219d7b0;
extern "C" char DAT_14219d180[];
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" long long TESValueForm_SaveGame(void* self, long long a2);  // 1401f3660
extern "C" unsigned int TESValueForm_LoadGame(char* a, char* b);  // 1401f36a0
extern "C" void operator_delete_sized(void** self, unsigned int flags);  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* DAT_1431df2b0;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];

// sub_1402866c0  name: TESObjectMISC::TESObjectMISC  // src: LE_MAP (??0TESObjectMISC@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
TESObjectMISC* TESObjectMISC::Construct() {
    SKD_FN(1402866c0);
    this->TESBoundObject::Construct();
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    BGSLocalizedString_ctor(&this->fullName);
    BGSModelMaterialSwap_ctor(&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));
    TESIcon_ctor(&(*(void**)&static_cast<TESIcon&>(*this)));
    TESValueForm_ctor((char*)&(*(void**)&static_cast<TESValueForm&>(*this)));
    TESWeightForm_ctor((char*)&(*(void**)&static_cast<TESWeightForm&>(*this)));
    BGSDestructibleObjectForm_ctor((char*)&(*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)));
    ::BGSMessageIcon_ctor((char*)&(*(void**)&static_cast<BGSMessageIcon&>(*this)));
    BGSPickupPutdownSounds_ctor((char*)&(*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)));
    BGSKeywordForm_ctor((char*)&(*(void**)&static_cast<BGSKeywordForm&>(*this)));
    (*(void**)this) = TESObjectMISC_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESObjectMISC_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESObjectMISC_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<TESIcon&>(*this)) = TESObjectMISC_vftable_TESIcon;
    (*(void**)&static_cast<TESValueForm&>(*this)) = TESObjectMISC_vftable_TESValueForm;
    (*(void**)&static_cast<TESWeightForm&>(*this)) = TESObjectMISC_vftable_TESWeightForm;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESObjectMISC_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSMessageIcon&>(*this)) = TESObjectMISC_vftable_BGSMessageIcon;
    (*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)) = TESObjectMISC_vftable_BGSPickupPutdownSounds;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESObjectMISC_vftable_BGSKeywordForm;
    this->formType = 0x20;
    TESForm_SetInitialized((char*)this, 1);
    return this;
}

// sub_140286830  name: TESObjectMISC::~TESObjectMISC  // src: LE_MAP (??1TESObjectMISC@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Destructor: resets vtables to this class, runs member dtors in reverse order, then finalizes via sub_140276980.
// sub_1401ecd30 is known to be ~TESModelTextureSwap (comment only).
void** TESObjectMISC::Destruct() {
    SKD_FN(140286830);
    ((void**)this)[0] = TESObjectMISC_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESObjectMISC_vftable_TESFullName;
    TESModelTextureSwap* textureSwap = &static_cast<TESModelTextureSwap&>(*this);  // src: GUESS (medium) (ctor sub_1401ecd30 is TESModelTextureSwap)
    *(void**)&static_cast<TESModelTextureSwap&>(*this) = TESObjectMISC_vftable_TESModelTextureSwap;
    TESTexture* subobj_78 = (TESTexture*)&static_cast<TESIcon&>(*this);  // src: GUESS (low)
    *(void**)&static_cast<TESIcon&>(*this) = TESObjectMISC_vftable_TESIcon;
    void** subobj_88 = (void**)&static_cast<TESValueForm&>(*this);  // src: GUESS (low)
    *(void**)&static_cast<TESValueForm&>(*this) = TESObjectMISC_vftable_TESValueForm;
    void** subobj_98 = (void**)&static_cast<TESWeightForm&>(*this);  // src: GUESS (low)
    *(void**)&static_cast<TESWeightForm&>(*this) = TESObjectMISC_vftable_TESWeightForm;
    BGSDestructibleObjectForm* subobj_a8 = &static_cast<BGSDestructibleObjectForm&>(*this);  // src: GUESS (low)
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*this) = TESObjectMISC_vftable_BGSDestructibleObjectForm;
    BGSMessageIcon* subobj_b8 = &static_cast<BGSMessageIcon&>(*this);  // src: GUESS (low)
    *(void**)&static_cast<BGSMessageIcon&>(*this) = TESObjectMISC_vftable_BGSMessageIcon;
    void** subobj_d0 = (void**)&static_cast<BGSPickupPutdownSounds&>(*this);  // src: GUESS (low)
    *(void**)&static_cast<BGSPickupPutdownSounds&>(*this) = TESObjectMISC_vftable_BGSPickupPutdownSounds;
    BGSKeywordForm* subobj_e8 = &static_cast<BGSKeywordForm&>(*this);  // src: GUESS (low)
    *(void**)&static_cast<BGSKeywordForm&>(*this) = TESObjectMISC_vftable_BGSKeywordForm;
    TESForm_ClearData(this);
    subobj_e8->Destruct();
    BaseFormComponent_dtor_db6d0(subobj_d0);
    subobj_b8->Destruct();
    subobj_a8->Destruct();
    BaseFormComponent_dtor_f3720(subobj_98);
    BaseFormComponent_dtor_f34a0(subobj_88);
    subobj_78->Destruct();
    textureSwap->Destruct();
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)&this->fullName);
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    return ((void** (*)(void**))TESObject_dtor_76980)((void**)this);
}

namespace {

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

}  // namespace

// sub_1402869a0  name: TESObjectMISC::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Reads a miscellaneous item from a plugin file, sub-record by sub-record.
// locals: src: GUESS (confidence: high) (named from their use)
bool TESObjectMISC::Load(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(1402869a0);
    using subrecord::Tag;
    TESForm_LoadForm((char*)this, (char*)file);
    TESForm_SetInitialized((char*)this, 0);
    while (const unsigned tag = file->GetCurrentSubRecordType()) {
        switch (tag) {
        case Tag("EDID"): {
            const unsigned kLongestEditorID = 0x200;
            MemoryTag memoryTag(0x65);
            subrecord::Buffer editorID(file);
            file->ReadData(editorID.data, kLongestEditorID);
            this->SetFormEditorID(editorID.data);
            break;
        }
        case Tag("VMAD"): this->LoadVMData(file); break;
        case Tag("OBND"): this->LoadObjectBound(file); break;
        case Tag("FULL"): TESFullName_LoadFullNameChunk((char*)static_cast<TESFullName*>(this), file); break;
        case Tag("MODL"):
        case Tag("MODT"):
        case Tag("MODD"):
        case Tag("MOSD"): TESModel_LoadModelChunk((long long*)static_cast<TESModelTextureSwap*>(this), file); break;
        case Tag("MODS"): {
            const unsigned size = file->actualChunkSize;
            subrecord::Buffer textures(file);
            file->ReadData(textures.data, size);
            TESModelTextureSwap_UnpackTextureSwapChunkData(static_cast<TESModelTextureSwap*>(this), (unsigned*)textures.data, size, file->currentform.formVersion);
            break;
        }
        case Tag("ICON"): TESTexture_LoadTextureChunk((char*)static_cast<TESIcon*>(this), file); break;
        case Tag("MICO"): BGSMessageIcon_LoadMessageIcon((char*)static_cast<BGSMessageIcon*>(this), (char*)file); break;
        case Tag("DEST"):
        case Tag("DSTD"): BGSDestructibleObjectForm_LoadChunk((char*)static_cast<BGSDestructibleObjectForm*>(this), file); break;
        case Tag("YNAM"): subrecord::ReadFormID(file, this->pickupSound); break;
        case Tag("ZNAM"): subrecord::ReadFormID(file, this->putdownSound); break;
        case Tag("KSIZ"): BGSKeywordForm_Load((char*)static_cast<BGSKeywordForm*>(this), file); break;
        case Tag("DATA"): TESForm_LoadData((char*)this, file, nullptr, 0); break;
        default: this->LoadImpl(file, tag); break;
        }
        if (!file->NextChunk()) break;
    }
    return true;
}

// sub_140286d20  name: TESObjectMISC::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140286d20: if flag bit 3 of [this+0x10] is clear, run init sub-calls, vcall slot 0x2a8, then tail-call sub_1401e60b0(this,1); else return flags>>3. (src: GUESS (low))
void TESObjectMISC::InitItemImpl() {
    SKD_FN(140286d20);
    unsigned int flags = this->formFlags >> 3;  // src: GUESS (medium) (formFlags bits shifted down, returned when already set)
    if (!((unsigned char)flags & 1)) {  // bit 3 of formFlags: set means already initialised, skip setup
        BGSDestructibleObjectForm_ResolveDestructionStages((char*)&static_cast<BGSDestructibleObjectForm&>(*this), (char*)this);
        TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*this), (char*)this);
        BGSPickupPutdownSounds_InitComponent((char*)&static_cast<BGSPickupPutdownSounds&>(*this), (char*)this);
        ((void (*)(char*, char*))&BGSKeywordForm_InitComponent)((char*)&static_cast<BGSKeywordForm&>(*this), (char*)this);
        this->InitImpl();
        return (void)(TESForm_SetInitialized((char*)this, 1));
    }
    return;  // src: GUESS (low)
}

// sub_140286e20  name: TESObjectMISC::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: [[nodiscard]] BGSKeyword* GetDefaultKeyword() const override)
// sub_140286e20: cloned from sub_140145c60 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140286e20: TLS-epoch-gated static-local init; returns cached qword when flag byte set
long long TESObjectMISC::GetDefaultKeyword_140286e20() {
    SKD_FN(140286e20);
    // TLS slot index for this module's thread-local block
    u64 tlsSlot = g_tls_index;  // src: GUESS (medium) [retyped tlsSlot -> u64: GUESS (confidence: low), read off the code]
    Struct_140286e20_tlsBlock* tlsBlock = (Struct_140286e20_tlsBlock*)*(char**)((char*)__readgsqword(0x58) + tlsSlot * 8);  // src: GUESS (medium)
    // Epoch check: re-run the one-time init when this thread's epoch is stale
    if (Papyrus_ObjectReference_Say_guard > tlsBlock->initThreadEpoch) {
        try {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
                crt_atexit(DestroyDefaultObjectManagerAtExit);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        } catch (...) {
            throw;
        }
    }
    // Cached keyword pointer, valid only once the init flag byte is set
    return g_TESObjectMISC_GetDefaultKeyword_flag ? g_TESObjectMISC_GetDefaultKeyword_qword : 0;
}

// sub_140286eb0  name: TESObjectMISC::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_140286eb0: calls sub_1401e5700((TESForm*)a1, a2), then tail-calls sub_1401f3660(a1+0x88,a2).
void TESObjectMISC::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140286eb0);
    // base TESForm save first, then the save-buffer pass over the sub-object at +0x88
    ((TESForm*)this)->TESForm::SaveGame(apSaveGameBuffer);
    return (void)(TESValueForm_SaveGame((char*)this + 0x88, (long long)apSaveGameBuffer));
}

// sub_140286ef0  name: TESObjectMISC::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_140286ef0: calls sub_1401e5770(self,p2) then tail-returns sub_1401f36a0(self+0x88,p2)
void TESObjectMISC::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140286ef0);
    BGSLoadFormBuffer* buf = apLoadGameBuffer;
    ((TESForm*)this)->TESForm::LoadGame(buf);  // src: GUESS (low)
    return (void)(TESValueForm_LoadGame((char*)&(*(void**)&static_cast<TESValueForm&>(*this)), (char*)buf));  // src: GUESS (low)
}

namespace {
// Member teardown of TESObjectMISC's deleting destructor. The constructor resets the vtables;
// the destructor tears the members down in the original's order while this object is still alive.
struct TESObjectMISCTeardown_140286fc0 {
    TESObjectMISC* self;  // sub-object slots below: src: GUESS (medium)

    explicit TESObjectMISCTeardown_140286fc0(TESObjectMISC* obj) : self(obj) {
        // primary vtable, then the sub-object vtables
        ((void**)self)[0] = TESObjectMISC_vftable;
        *(void**)&static_cast<TESFullName&>(*self) = TESObjectMISC_vftable_TESFullName;
        *((void**)self + 8) = TESObjectMISC_vftable_TESModelTextureSwap;
        *((void**)self + 0xF) = TESObjectMISC_vftable_TESIcon;
        *((void**)self + 0x11) = TESObjectMISC_vftable_TESValueForm;
        *((void**)self + 0x13) = TESObjectMISC_vftable_TESWeightForm;
        *((void**)self + 0x15) = TESObjectMISC_vftable_BGSDestructibleObjectForm;
        *((void**)self + 0x17) = TESObjectMISC_vftable_BGSMessageIcon;
        *((void**)self + 0x1A) = TESObjectMISC_vftable_BGSPickupPutdownSounds;
        *((void**)self + 0x1D) = TESObjectMISC_vftable_BGSKeywordForm;
    }

    ~TESObjectMISCTeardown_140286fc0() {
        // teardown order matches the code
        TESForm_ClearData(self);
        BGSKeywordForm_dtor_d8600((void**)self + 0x1D);
        BaseFormComponent_dtor_db6d0((void**)self + 0x1A);
        BGSMessageIcon_dtor_d91a0((void**)self + 0x17);
        BGSDestructibleObjectForm_dtor_d26f0((void**)self + 0x15);
        BaseFormComponent_dtor_f3720((void**)self + 0x13);
        BaseFormComponent_dtor_f34a0((void**)self + 0x11);
        TESTexture_dtor_f2a20((void**)self + 0xF);
        BGSModelMaterialSwap_dtor((void**)self + 8);
        *(void**)&static_cast<TESFullName&>(*self) = TESFullName_vftable;
        BSFixedString_Release((clib::BSFixedString*)&self->fullName.data);
        *(void**)&static_cast<TESFullName&>(*self) = BaseFormComponent_vftable;
        TESObject_dtor_76980((void**)self);
    }
};
}  // namespace

// sub_140286fc0  name: TESObjectMISC::~TESObjectMISC  // src: COMMONLIB (vtable slot 0x0: ~TESObjectMISC() override)
// sub_140286fc0: TESObjectMISC-style ctor; builds vtables and member sub-objects, optional free(0x100) when a2&1.
// body: MUDCRAB (unmapped/support/TESObjectMISC_286fc0.cpp)
TESObjectMISC* TESObjectMISC::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140286fc0);
    {
        TESObjectMISCTeardown_140286fc0 teardown(this);
    }
    // Bit 0 of flags is the "delete this object" request: free the 0x100-byte block.
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x100);
    return this;
}

// sub_140286da0  name: TESObjectMISC::IsLockpick  // src: FO4_PDB (TESObjectMISC::IsLockpick, Diaphora partial match (Same rare KOKA hash, ratio 0.901), agrees with candidate rank 1)
// sub_140286da0: returns true if a1 is the cached global form, or a TESObjectREFR-cast whose +0x40 field matches it.
bool TESObjectMISC::IsLockpick() {
    SKD_FN(140286da0);
    TESForm* apForm /* name src: FO4_PDB */ = this;
    if (!apForm)
        return false;
    if (apForm == pLockpick)
        return true;
    // RTDynamicCast (sub_1415a97da): checks whether form derives from the cached type.
    TESObjectREFR* castResult = (TESObjectREFR*)RTDynamicCast_a97da(apForm, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium)
    return castResult && (void*)castResult->data.objectReference == pLockpick;
}
