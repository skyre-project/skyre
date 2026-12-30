// TESSoulGem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESSoulGem.h
#include "types/TESObjectMISC.h"
#include "types/TESSoulGem.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <stdint.h>

namespace {
// Struct_14028ee70_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028ee70_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14028ee70_tlsBlock) == 0x2A10, "Struct_14028ee70_tlsBlock layout");
}
extern "C" void TESObjectMISC_ctor(TESObjectMISC* self);  // 1402866c0
extern "C" void TESForm_InitializeData(void* self);  // 1401e35b0
extern "C" char DAT_14181b240[];
extern "C" char DAT_14181b4f8[];
extern "C" char DAT_14181b530[];
extern "C" char DAT_14181b570[];
extern "C" char DAT_14181b5b0[];
extern "C" char DAT_14181b5d8[];
extern "C" char DAT_14181b600[];
extern "C" char DAT_14181b628[];
extern "C" char DAT_14181b650[];
extern "C" char DAT_14181b678[];
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void** TESObjectMISC_dtor_86830(TESObjectMISC* self);  // 140286830
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219de03;
extern "C" long long DAT_14219d7b8;
extern "C" char DAT_14219d180[];
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* from, long off, void* fromT, void* toT, int isRef);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e4240[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Opaque_14028ef00_result;
extern "C" void* DAT_1420abdf8;
extern "C" void* DAT_14207b4e8;
extern "C" void* DAT_14207b518;
extern "C" void* DAT_14207b548;
extern "C" void* DAT_14207b578;
extern "C" void* DAT_14207b5a8;
extern "C" uint32_t DAT_14207b500;
extern "C" uint32_t DAT_14207b530;
extern "C" uint32_t DAT_14207b560;
extern "C" uint32_t DAT_14207b590;
extern "C" uint32_t DAT_14207b5c0;

// sub_14028ecd0  name: TESSoulGem::TESSoulGem  // src: LE_MAP (??0TESSoulGem@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
TESSoulGem* TESSoulGem::Construct() {
    SKD_FN(14028ecd0);
    try {
        ::TESObjectMISC_ctor(this);
        (*(void**)this) = TESSoulGem_vftable;
        (*(void**)&static_cast<TESFullName&>(*this)) = TESSoulGem_vftable_TESFullName;
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESSoulGem_vftable_TESModelTextureSwap;
        (*(void**)&static_cast<TESIcon&>(*this)) = TESSoulGem_vftable_TESIcon;
        (*(void**)&static_cast<TESValueForm&>(*this)) = TESSoulGem_vftable_TESValueForm;
        (*(void**)&static_cast<TESWeightForm&>(*this)) = TESSoulGem_vftable_TESWeightForm;
        (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESSoulGem_vftable_BGSDestructibleObjectForm;
        (*(void**)&static_cast<BGSMessageIcon&>(*this)) = TESSoulGem_vftable_BGSMessageIcon;
        (*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)) = TESSoulGem_vftable_BGSPickupPutdownSounds;
        (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESSoulGem_vftable_BGSKeywordForm;
        this->formType = 0x34;
        // linkedSoulGem is zeroed with one 8-byte store
        this->linkedSoulGem = nullptr;
        // currentSoul and soulCapacity are cleared together with one 16-bit store
        *(unsigned short*)&this->currentSoul = 0;
        TESForm_InitializeData(this);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_14028eda0  name: TESSoulGem::~TESSoulGem  // src: LE_MAP (??1TESSoulGem@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESSoulGem ctor: set secondary vtables, call base ctor sub_1401e36b0, tail-call sub_140286830.
void** TESSoulGem::Destruct() {
    SKD_FN(14028eda0);
    try {
        // primary vtable first, then one secondary vtable per mixin base
        (*(void**)this) = TESSoulGem_vftable;
        (*(void**)&static_cast<TESFullName&>(*this)) = TESSoulGem_vftable_TESFullName;
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESSoulGem_vftable_TESModelTextureSwap;
        (*(void**)&static_cast<TESIcon&>(*this)) = TESSoulGem_vftable_TESIcon;
        (*(void**)&static_cast<TESValueForm&>(*this)) = TESSoulGem_vftable_TESValueForm;
        (*(void**)&static_cast<TESWeightForm&>(*this)) = TESSoulGem_vftable_TESWeightForm;
        (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESSoulGem_vftable_BGSDestructibleObjectForm;
        (*(void**)&static_cast<BGSMessageIcon&>(*this)) = TESSoulGem_vftable_BGSMessageIcon;
        (*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)) = TESSoulGem_vftable_BGSPickupPutdownSounds;
        (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESSoulGem_vftable_BGSKeywordForm;
        ((void (*)(void*))TESForm_ClearData)(this);
    } catch (...) {
        throw;
    }
    return TESObjectMISC_dtor_86830(this);
}

// sub_14028ee70  name: TESSoulGem::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: [[nodiscard]] BGSKeyword* GetDefaultKeyword() const override)
// sub_14028ee70: cloned from sub_140145c60 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14028ee70: TLS-epoch-gated static-local init; returns cached qword when flag byte set
long long TESSoulGem::GetDefaultKeyword_14028ee70() {
    SKD_FN(14028ee70);
    u64 tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index read from global) [retyped tlsIndex -> u64: GUESS (confidence: low), read off the code]
    // Per-thread block selected by TLS slot; epoch counter lives at +0x2A08
    Struct_14028ee70_tlsBlock* tlsBlock = (Struct_14028ee70_tlsBlock*)*(char**)((char*)__readgsqword(0x58) + tlsIndex * 8);  // src: GUESS (medium) (TLS block pointer)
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
    return g_TESSoulGem_GetDefaultKeyword_flag ? g_TESSoulGem_GetDefaultKeyword_qword : 0;
}

// sub_14028efd0  name: TESSoulGem::LoadImpl  // src: COMMONLIB (vtable slot 0x54: void LoadImpl(TESFile* a_mod, std::uint32_t a_chunkID) override)
void TESSoulGem::LoadImpl(TESFile* mod /* src: GUESS (high) */, uint32_t chunkID /* src: GUESS (high) */) {
    SKD_FN(14028efd0);
    uint32_t linkedFormID;  // src: GUESS (medium)
    if (mod && (unsigned)mod->GetTESForm() == 0x34) {  // form type 0x34 = SOUL_GEM
        if (chunkID == 0x304D414E) {  // 'NAM0'
            if (mod->actualChunkSize == 4) {
                mod->ReadData(&linkedFormID, 4);
                if (mod->isBigEndian) {  // byte-swap big-endian file data
                    linkedFormID = _byteswap_ulong(linkedFormID);
                }
                *(unsigned long long*)&this->linkedSoulGem = linkedFormID;
            }
        } else if (chunkID == 0x4C554F53) {  // 'SOUL'
            if (mod->actualChunkSize == 1)
                mod->ReadData(&this->currentSoul, 1);
        } else if (chunkID == 0x50434C53 && mod->actualChunkSize == 1) {  // 'SLCP'
            mod->ReadData(&this->soulCapacity, 1);
        }
    }
}

// sub_14028f0d0  name: TESSoulGem::InitImpl  // src: COMMONLIB (vtable slot 0x55: void InitImpl() override)
// sub_14028f0d0: if this->handle(+0x100) != 0 and this != null, resolve it and dynamic_cast TESForm->TESSoulGem into this->+0x100.
void TESSoulGem::InitImpl() {
    SKD_FN(14028f0d0);
    // Read as 32 bits from the pointer slot at +0x100; width must stay unchanged.
    uint32_t uiID /* name src: FO4_PDB */ = *(uint32_t*)&this->linkedSoulGem;  // name was: handle (GUESS medium) raw handle read at +0x100
    long long castResult = uiID;  // src: GUESS (medium) returned value, stays as-is when handle is 0
    if (uiID) {
        if (this) {
            TESFile* file = TESForm_GetFile(this, -1);  // src: GUESS (low) file context for the handle
            TESForm_AddCompileIndex(&uiID, file);
            TESForm* form = TESForm_GetFormByNumericID(uiID);  // src: GUESS (medium) form resolved from the handle
            castResult = (long long)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESSoulGem_TypeDescriptor, 0);  // src: GUESS (low)
            *(long long*)&this->linkedSoulGem = castResult;
        }
    }
    return (void)((TESSoulGem*)(castResult));  // src: GUESS (low)
}

// sub_14028f1e0  name: TESSoulGem::~TESSoulGem  // src: COMMONLIB (vtable slot 0x0: ~TESSoulGem() override)
// TESSoulGem ctor: installs vtables at multiple base offsets, base init, optional sized free (a2&1).
TESSoulGem* TESSoulGem::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14028f1e0);
    try {
        // Each secondary vtable pointer lives at its base-class offset inside TESSoulGem.
        (*(void**)this) = TESSoulGem_vftable;
        (*(void**)&static_cast<TESFullName&>(*this)) = TESSoulGem_vftable_TESFullName;
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESSoulGem_vftable_TESModelTextureSwap;
        (*(void**)&static_cast<TESIcon&>(*this)) = TESSoulGem_vftable_TESIcon;
        (*(void**)&static_cast<TESValueForm&>(*this)) = TESSoulGem_vftable_TESValueForm;
        (*(void**)&static_cast<TESWeightForm&>(*this)) = TESSoulGem_vftable_TESWeightForm;
        (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESSoulGem_vftable_BGSDestructibleObjectForm;
        (*(void**)&static_cast<BGSMessageIcon&>(*this)) = TESSoulGem_vftable_BGSMessageIcon;
        (*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)) = TESSoulGem_vftable_BGSPickupPutdownSounds;
        (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESSoulGem_vftable_BGSKeywordForm;
        TESForm_ClearData();
        TESObjectMISC_dtor_86830(this);
        // Bit 0 of flags requests a sized delete of the object.
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x110);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_14028ee50  name: TESSoulGem::InitializeData  // src: COMMONLIB (TESSoulGem::InitializeData, vtable slot 4; FO4_PDB ?InitializeData@TESSoulGem@@UEAAXXZ agrees)
// sub_14028ee50: a soul gem starts with no linked gem and an empty soul and capacity; then TESForm::InitializeData.
// Virtual (slot 4 of TESSoulGem, vtable 14181b240); runs when a soul gem form is created (data load, new forms).
void TESSoulGem::InitializeData() {
    SKD_FN(14028ee50);
    this->linkedSoulGem = nullptr;
    this->currentSoul = 0;
    this->soulCapacity = 0;
    TESForm_InitializeData(this);
}

// sub_14028ef00  name: TESSoulGem::GetSoulLevelName  // src: LE_MAP (?GetSoulLevelName@TESSoulGem@@SAPBDW4SOUL_LEVEL@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_14028ef00: 6-way switch returning one of six global pointers (or nullptr).
// static
void* TESSoulGem::GetSoulLevelName(int index) {
    SKD_FN(14028ef00);
    Opaque_14028ef00_result* result = nullptr;
    switch (index) {
    case 0:
        result = (Opaque_14028ef00_result*)(sNone);
        break;
    case 1:
        result = (Opaque_14028ef00_result*)(sSoulLevelNamePetty);
        break;
    case 2:
        result = (Opaque_14028ef00_result*)(sSoulLevelNameLesser);
        break;
    case 3:
        result = (Opaque_14028ef00_result*)(sSoulLevelNameCommon);
        break;
    case 4:
        result = (Opaque_14028ef00_result*)(sSoulLevelNameGreater);
        break;
    case 5:
        result = (Opaque_14028ef00_result*)(sSoulLevelNameGrand);
        break;
    default:
        break;
    }
    return result;
}

// sub_14028ef80  name: TESSoulGem::GetSoulLevelValue  // src: FO4_PDB (TESSoulGem::GetSoulLevelValue, Diaphora partial match (Same rare KOKA hash, ratio 0.740), agrees with candidate rank 1)
// sub_14028ef80: switch on 1..5 returning one of five 32-bit globals (or 0).
// static
uint32_t TESSoulGem::GetSoulLevelValue(int soulRank /* src: GUESS (high) */) {
    SKD_FN(14028ef80);
    switch (soulRank) {
    case 1:
        return iSoulLevelValuePetty;
    case 2:
        return iSoulLevelValueLesser;
    case 3:
        return iSoulLevelValueCommon;
    case 4:
        return iSoulLevelValueGreater;
    case 5:
        return iSoulLevelValueGrand;
    default:
        return 0;
    }
}
