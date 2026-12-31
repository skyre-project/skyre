// TESObjectARMO: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectARMO.h
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSEquipType.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESObjectARMO.h"
#include "types/TESDescription.h"
#include "types/TESBoundObject.h"
#include <stdint.h>
#include <new>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/_enums.h"
#include "types/TESModel.h"
#include "array_functor.h"
#include "game_memory.h"
#include "tes_sub_record.h"
#include <stddef.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14027e780_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14027e780_data_el {
    void* armorAddon;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14027d710_e29b_blk_templateArmor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14027d710_e29b_blk_templateArmor {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40
};
static_assert(sizeof(Struct_14027d710_e29b_blk_templateArmor) == 0x48, "Struct_14027d710_e29b_blk_templateArmor layout");
}

// Opaque_14027e780_lVar3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027e780_lVar3;

// Opaque_14027ed60_keyword: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027ed60_keyword;
extern "C" TESBoundObject* TESBoundObject_ctor(char* self);  // 140276920
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" char* TESRaceForm_ctor(char* a);  // 1401ef710
extern "C" char* TESEnchantableForm_ctor(char* a);  // 1401e1e30
extern "C" char* TESValueForm_ctor(char* a);  // 1401f3480
extern "C" char* TESWeightForm_ctor(char* a);  // 1401f3700
extern "C" char* BGSDestructibleObjectForm_ctor(char* a);  // 1401d26d0
extern "C" char* BGSPickupPutdownSounds_ctor(char* a);  // 1401db6b0
extern "C" char* TESBipedModelForm_ctor(char* a);  // 1401df1d0
extern "C" char* BGSEquipType_ctor(char* a);  // 1401d7200
extern "C" char* BGSBipedObjectForm_ctor(char* a);  // 1401d20a0
extern "C" char* BGSBlockBashData_ctor(char* a);  // 1401d2220
extern "C" char* BGSKeywordForm_ctor(char* a);  // 1401d85e0
extern "C" TESDescription* TESDescription_ctor(char* self);  // 1401e1200
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void dtor_14027d710(void* p);
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_141816580[];
extern "C" char vtbl_141816820[];
extern "C" char vtbl_141816858[];
extern "C" char vtbl_141816880[];
extern "C" char vtbl_1418168b0[];
extern "C" char vtbl_1418168d8[];
extern "C" char vtbl_141816900[];
extern "C" char vtbl_141816928[];
extern "C" char vtbl_141816950[];
extern "C" char vtbl_141816978[];
extern "C" char vtbl_1418169b0[];
extern "C" char vtbl_1418169d8[];
extern "C" char vtbl_141816a00[];
extern "C" char vtbl_141816a38[];
namespace {

#define MAKE_SUB(Name, Sz, Fn) \
    struct Name { \
        char pad[Sz]; \
        __forceinline Name() { Fn((char*)this); } \
        __forceinline ~Name() { dtor_14027d710(this); } \
    }

MAKE_SUB(B000, 0x30, TESBoundObject_ctor);

struct B030_Str {
    char pad[0x08];
    __forceinline B030_Str() { BGSLocalizedString_ctor(this); }
    __forceinline ~B030_Str() { dtor_14027d710(this); }
};

struct B030 {
    void* vt;
    B030_Str str;
    __forceinline B030() : vt(vtbl_1417e1430), str() {}
    __forceinline ~B030() { dtor_14027d710(this); }
};

MAKE_SUB(B040, 0x10, TESRaceForm_ctor);
MAKE_SUB(B050, 0x18, TESEnchantableForm_ctor);
MAKE_SUB(B068, 0x10, TESValueForm_ctor);
MAKE_SUB(B078, 0x10, TESWeightForm_ctor);
MAKE_SUB(B088, 0x10, BGSDestructibleObjectForm_ctor);
MAKE_SUB(B098, 0x18, BGSPickupPutdownSounds_ctor);
MAKE_SUB(B0B0, 0xF0, TESBipedModelForm_ctor);
MAKE_SUB(B1A0, 0x10, BGSEquipType_ctor);
MAKE_SUB(B1B0, 0x10, BGSBipedObjectForm_ctor);
MAKE_SUB(B1C0, 0x18, BGSBlockBashData_ctor);
MAKE_SUB(B1D8, 0x18, BGSKeywordForm_ctor);
MAKE_SUB(B1F0, 0x10, TESDescription_ctor);
MAKE_SUB(M208, 0x10, BSTArrayHeapAllocator_ctor);
MAKE_SUB(M218, 0x08, BSTArrayBase_ctor);

struct Bases : B000, B030, B040, B050, B068, B078, B088, B098, B0B0, B1A0, B1B0, B1C0, B1D8, B1F0 {
    __forceinline Bases() {
        // write each embedded base's vtable pointer at its offset
        char* obj = (char*)this;  // src: GUESS (medium)
        *(void**)(obj + 0x00) = vtbl_141816580;
        *(void**)(obj + 0x30) = vtbl_141816820;
        *(void**)(obj + 0x40) = vtbl_141816858;
        *(void**)(obj + 0x50) = vtbl_141816880;
        *(void**)(obj + 0x68) = vtbl_1418168b0;
        *(void**)(obj + 0x78) = vtbl_1418168d8;
        *(void**)(obj + 0x88) = vtbl_141816900;
        *(void**)(obj + 0x98) = vtbl_141816928;
        *(void**)(obj + 0xb0) = vtbl_141816950;
        *(void**)(obj + 0x1a0) = vtbl_141816978;
        *(void**)(obj + 0x1b0) = vtbl_1418169b0;
        *(void**)(obj + 0x1c0) = vtbl_1418169d8;
        *(void**)(obj + 0x1d8) = vtbl_141816a00;
        *(void**)(obj + 0x1f0) = vtbl_141816a38;
    }
};

struct TESObjectARMO_Obj : Bases {
    uint32_t f200;
    uint32_t pad204;
    M208 m208;
    M218 m218;
    uint64_t f220;

    __forceinline TESObjectARMO_Obj() {
        // zero-initialise the trailing fields and the flag bytes
        TESObjectARMO* obj = (TESObjectARMO*)this;  // src: GUESS (medium)
        ((TESBoundObject*)obj)->formType = 0x1a;  // base TESBoundObject sits at offset 0
        obj->armorRating = 0;
        obj->templateArmor = nullptr;
        obj->castingType = 0;
    }
};

}
extern "C" char DAT_141816580[];
extern "C" char DAT_141816820[];
extern "C" char DAT_141816858[];
extern "C" char DAT_141816880[];
extern "C" char DAT_1418168b0[];
extern "C" char DAT_1418168d8[];
extern "C" char DAT_141816900[];
extern "C" char DAT_141816928[];
extern "C" char DAT_141816950[];
extern "C" char DAT_141816978[];
extern "C" char DAT_1418169b0[];
extern "C" char DAT_1418169d8[];
extern "C" char DAT_141816a00[];
extern "C" char DAT_141816a38[];
extern "C" char DAT_1417df548[];
extern "C" char DAT_1417e1430[];
extern "C" void BaseFormComponent_dtor_d20c0(void** a);  // 1401d20c0
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void** BGSKeywordForm_dtor_d8600(void** self);  // 1401d8600
extern "C" void BaseFormComponent_dtor_db6d0(void** a);  // 1401db6d0
extern "C" void** TESBipedModelForm_dtor_df2e0(void** self);  // 1401df2e0
extern "C" void BaseFormComponent_dtor_f34a0(void** a);  // 1401f34a0
extern "C" void BaseFormComponent_dtor_f3720(void** a);  // 1401f3720
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
struct BSStringPool__Entry;
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char vtbl_1417e16e8[];
extern "C" void TESForm_CopyAllComponents(TESForm* self, TESForm* a2);  // 1401e6a10
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dfe70[];
extern "C" char desc_1420e3b58[];
extern "C" void* RTDynamicCast_a97da(void* obj, long vfdelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" void TESEnchantableForm_InitComponent(void* a, TESForm* b);  // 1401e1e90
extern "C" TESFile* TESForm_GetFile(TESForm* p, unsigned int idx);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned int* out, void* x);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int id);  // 1401e5860
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(void* a, void* b);  // 1401d2dc0
extern "C" void TESBipedModelForm_InitComponent(void* a, TESObjectARMO* b);  // 1401df480
extern "C" void BGSBipedObjectForm_InitComponent(void* a, void* b);  // 1401d2100
extern "C" void BGSPickupPutdownSounds_InitComponent(void* a, void* b);  // 1401db770
extern "C" void BGSEquipType_InitComponent(void* a, void* b);  // 1401d7240
extern "C" void BGSBlockBashData_InitComponent(void* a, TESObjectARMO* b);  // 1401d2270
extern "C" void BGSKeywordForm_InitComponent(void* a, void* b);  // 1401d89d0
extern "C" void TESRaceForm_InitComponent(void* a, TESForm* b);  // 1401ef7a0
extern "C" void TESRaceForm_CopyComponent(void* a, void* b);  // 1401ef750
extern "C" void TESWeightForm_CopyComponent(void* a, void* b);  // 1401f3760
extern "C" void BGSDestructibleObjectForm_CopyComponent(void* a, void* b);  // 1401d2af0
extern "C" void BGSPickupPutdownSounds_CopyComponent(void* a, void* b);  // 1401db720
extern "C" void TESBipedModelForm_CopyComponent(void* a, void* b);  // 1401df4c0
extern "C" void BGSEquipType_CopyComponent(void* a, void* b);  // 1401d72b0
extern "C" void BGSBipedObjectForm_CopyComponent(void* a, void* b);  // 1401d2110
extern "C" void BGSBlockBashData_CopyComponent(void* a, void* b);  // 1401d2340
extern "C" void BGSKeywordForm_CopyComponent(void* a, void* b);  // 1401d86b0
extern "C" void TESDescription_CopyComponent(void* a, void* b);  // 1401e1260
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* arr, unsigned long long idx, unsigned int n, unsigned int m, unsigned int esz);  // 140ce0980
namespace {
inline char* e29b_blk(TESObjectARMO* p1) {
    char* r = (char*)((Struct_14027d710_e29b_blk_templateArmor*)p1->templateArmor)->unk40;
    if (p1->templateArmor == nullptr) {
        r = nullptr;
    }
    return r;
}
}
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" char DAT_14219ddfe;
extern "C" void* DAT_14219d790;
extern "C" unsigned int DAT_14369a278;
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
extern "C" long long TESValueForm_SaveGame(long long self, long long a2);  // 1401f3660
extern "C" unsigned int TESValueForm_LoadGame(char* a, char* b);  // 1401f36a0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Sub-block at +0x40 of the template armor; null when there is no template armor.
inline char* e29b_rec_block(TESObjectARMO* armor /* src: GUESS (high) */) {
    char* block = (char*)armor->templateArmor + 0x40;  // src: GUESS (medium)
    if (armor->templateArmor == nullptr) {
        block = nullptr;
    }
    return block;  // src: GUESS (low)
}
}

// sub_14027d710  name: TESObjectARMO::TESObjectARMO  // src: EXE (RTTI TESObjectARMO; constructor stores vtbl_141816580)
// TESObjectARMO::TESObjectARMO constructor (sub_14027d710)
void* TESObjectARMO::Construct() {
    SKD_FN(14027d710);
    __assume(this != nullptr);
    return new ((void*)this) TESObjectARMO_Obj();
}

// sub_14027d900  name: TESObjectARMO::~TESObjectARMO  // src: FO4_PDB (order: between 14027d710 and 14027db00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 528, here 464)
// Constructs TESObjectARMO-like object: sets sub-object vtables, runs member inits, tail-calls sub_140276980.
void TESObjectARMO::Destruct() {
    SKD_FN(14027d900);
    // Destructor flow: each sub-object's vtable is reset before its members are torn down.
    TESObjectARMO* base = this;  // src: GUESS (medium) (byte view of this for field offsets)
    (*(void**)base) = TESObjectARMO_vftable;
    *(void**)&static_cast<TESFullName&>(*base) = TESObjectARMO_vftable_TESFullName;
    *(void**)&static_cast<TESRaceForm&>(*base) = TESObjectARMO_vftable_TESRaceForm;
    *(void**)&static_cast<TESEnchantableForm&>(*base) = TESObjectARMO_vftable_TESEnchantableForm;
    *(void**)&static_cast<TESValueForm&>(*base) = TESObjectARMO_vftable_TESValueForm;
    *(void**)&static_cast<TESWeightForm&>(*base) = TESObjectARMO_vftable_TESWeightForm;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*base) = TESObjectARMO_vftable_BGSDestructibleObjectForm;
    *(void**)&static_cast<BGSPickupPutdownSounds&>(*base) = TESObjectARMO_vftable_BGSPickupPutdownSounds;
    *(void**)&static_cast<TESBipedModelForm&>(*base) = TESObjectARMO_vftable_TESBipedModelForm;
    *(void**)&static_cast<BGSEquipType&>(*base) = TESObjectARMO_vftable_BGSEquipType;
    *(void**)&static_cast<BGSBipedObjectForm&>(*base) = TESObjectARMO_vftable_BGSBipedObjectForm;
    *(void**)&static_cast<BGSBlockBashData&>(*base) = TESObjectARMO_vftable_BGSBlockBashData;
    *(void**)&static_cast<BGSKeywordForm&>(*base) = TESObjectARMO_vftable_BGSKeywordForm;
    *(void**)&static_cast<TESDescription&>(*base) = TESObjectARMO_vftable_TESDescription;
    if (base->armorAddons.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&base->armorAddons);
        base->armorAddons.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&base->armorAddons.size);
    BSTArrayHeapAllocator_dtor(&base->armorAddons);
    *(void**)&static_cast<TESDescription&>(*base) = BaseFormComponent_vftable;
    BGSKeywordForm_dtor_d8600((void**)&static_cast<BGSKeywordForm&>(*base));
    *(void**)&static_cast<BGSBlockBashData&>(*base) = BaseFormComponent_vftable;
    BaseFormComponent_dtor_d20c0((void**)&static_cast<BGSBipedObjectForm&>(*base));
    *(void**)&static_cast<BGSEquipType&>(*base) = BaseFormComponent_vftable;
    TESBipedModelForm_dtor_df2e0((void**)&static_cast<TESBipedModelForm&>(*base));
    BaseFormComponent_dtor_db6d0((void**)&static_cast<BGSPickupPutdownSounds&>(*base));
    BGSDestructibleObjectForm_dtor_d26f0((void**)&static_cast<BGSDestructibleObjectForm&>(*base));
    BaseFormComponent_dtor_f3720((void**)&static_cast<TESWeightForm&>(*base));
    BaseFormComponent_dtor_f34a0((void**)&static_cast<TESValueForm&>(*base));
    *(void**)&static_cast<TESEnchantableForm&>(*base) = BaseFormComponent_vftable;
    *(void**)&static_cast<TESRaceForm&>(*base) = BaseFormComponent_vftable;
    *(void**)&static_cast<TESFullName&>(*base) = TESFullName_vftable;
    BSFixedString_Release(&base->fullName);
    *(void**)&static_cast<TESFullName&>(*base) = BaseFormComponent_vftable;
    TESObject_dtor_76980((void**)this);
}

extern "C" void TESForm_LoadForm(TESForm* form, TESFile* file);  // 1401e6900: what all forms do first
extern "C" unsigned int TESForm_SetInitialized(TESForm* form, bool value);  // 1401e60b0: sets or clears the flag "is initialized"
extern "C" void TESFullName_LoadFullNameChunk(TESFullName* name, TESFile* file);  // 1401e83d0
extern "C" void TESDescription_LoadDescriptionData(TESDescription* description, TESFile* file);  // 1401e12f0
extern "C" void TESForm_LoadData(TESForm* form, TESFile* file, char* data, unsigned short size);  // 1401e37d0: value and weight
extern "C" void TESModel_LoadModelChildDataChunk(clib::TESModelTextureSwap* model, TESFile* file);  // 1401eaf00: hashes of the model's textures
extern "C" void TESModelTextureSwap_LoadModelTextureSwapChunk(clib::TESModelTextureSwap* model, TESFile* file);  // 1401ecf20: other textures
extern "C" void BGSDestructibleObjectForm_LoadChunk(BGSDestructibleObjectForm* destructible, TESFile* file);  // 1401d2790
extern "C" void BGSKeywordForm_Load(BGSKeywordForm* keywords, TESFile* file);  // 1401d87b0
extern "C" void BGSMessageIcon_SetMessageIconTextureName(clib::BGSMessageIcon* icon, const char* path);  // 1401d92f0
extern "C" void TESTexture_SetTextureName(void* icon, const char* path);  // 1401f3420: TESIcon: sets the path
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, BSTArrayAllocatorFunctorImage* allocator, unsigned capacity, unsigned itemSize);  // 140ce0a20

namespace {
const unsigned int kNotPlayable = 4;  // TESForm::formFlags

__forceinline void SetModel(clib::TESModelTextureSwap& model, TESFile* file) {
    const subrecord::Text path(file);
    reinterpret_cast<TESModel&>(model).SetModel(path.data);
}

__forceinline void SwapIfBigEndian(const TESFile* file, clib::BIPED_MODEL& model) {
    subrecord::SwapIfBigEndian(file, model.bipedObjectSlots);
    subrecord::SwapIfBigEndian(file, model.armorType);
}

__forceinline void LoadBipedModelData(clib::BIPED_MODEL& model, TESFile* file) {
    file->ReadData(&model, sizeof(model));
    SwapIfBigEndian(file, model);
}

// The old form of BOD2: between the two values it has a byte of flags.
__forceinline void LoadOldBipedModelData(TESObjectARMO* armor, TESFile* file) {
    const uint8_t kNotPlayableArmor = 0x10;
    struct {
        uint32_t bipedObjectSlots;
        uint8_t flags;
        uint32_t armorType;
    } data;
    data.bipedObjectSlots = 0;
    data.flags = 0;
    data.armorType = 2;  // clothing
    if (file->actualChunkSize < sizeof(data)) {  // what is not in the file must survive the swap below
        subrecord::SwapIfBigEndian(file, data.bipedObjectSlots);
        subrecord::SwapIfBigEndian(file, data.armorType);
    }
    file->ReadData(&data, sizeof(data));
    subrecord::SwapIfBigEndian(file, data.bipedObjectSlots);
    subrecord::SwapIfBigEndian(file, data.armorType);
    armor->bipedModelData.bipedObjectSlots = data.bipedObjectSlots;
    armor->bipedModelData.armorType = data.armorType;
    if (data.flags & kNotPlayableArmor)
        armor->formFlags |= kNotPlayable;
    else
        armor->formFlags &= ~kNotPlayable;
}

__forceinline void AddArmorAddon(TESObjectARMO* armor, uint32_t formID) {
    BSTArrayAllocatorFunctorImage allocator = {vtbl_1417e16e8, &armor->armorAddons};
    const unsigned int index = BSTArrayBase_AddUninitialized(&armor->armorAddons.size, &allocator, armor->armorAddons.capacity, sizeof(TESObjectARMA*));
    reinterpret_cast<uintptr_t*>(armor->armorAddons.data)[index] = formID;  // becomes a pointer when all forms are loaded
}

__forceinline void LoadSubRecord(TESObjectARMO* armor, TESFile* file, unsigned int tag) {
    using subrecord::ReadFormID;
    using subrecord::Tag;
    using subrecord::Text;
    switch (tag) {
    case Tag("EDID"): {
        const AutoMemContext tagScope(MC_GAME_FORMS);
        const subrecord::Buffer name(file);
        file->ReadData(name.data, 0x200);
        armor->SetFormEditorID(name.data);
        break;
    }
    case Tag("VMAD"):
        static_cast<TESForm*>(armor)->LoadVMData(file);
        break;
    case Tag("OBND"):
        armor->LoadObjectBound(file);
        break;
    case Tag("FULL"):
        TESFullName_LoadFullNameChunk(armor, file);
        break;
    case Tag("DESC"):
        TESDescription_LoadDescriptionData(armor, file);
        break;
    case Tag("KSIZ"):
        BGSKeywordForm_Load(armor, file);
        break;
    case Tag("DEST"):
    case Tag("DSTD"):
        BGSDestructibleObjectForm_LoadChunk(armor, file);
        break;

    case Tag("EITM"):
    case Tag("ENAM"):
        ReadFormID(file, armor->formEnchanting);
        break;
    case Tag("EAMT"):
    case Tag("ANAM"):
        armor->amountofEnchantment = subrecord::Read<uint16_t>(file);
        break;
    case Tag("ETYP"): {
        BGSEquipSlot* slot;
        ReadFormID(file, slot);
        static_cast<BGSEquipType&>(*armor).SetEquipSlot(slot);
        break;
    }
    case Tag("BIDS"):
        ReadFormID(file, armor->blockBashImpactDataSet);
        break;
    case Tag("BAMT"):
        ReadFormID(file, armor->altBlockMaterialType);
        break;
    case Tag("YNAM"):
        ReadFormID(file, armor->pickupSound);
        break;
    case Tag("ZNAM"):
        ReadFormID(file, armor->putdownSound);
        break;
    case Tag("RNAM"):
        ReadFormID(file, armor->race);
        break;
    case Tag("TNAM"):
        ReadFormID(file, armor->templateArmor);
        break;

    case Tag("DATA"):
        TESForm_LoadData(armor, file, nullptr, 0);
        subrecord::SwapIfBigEndian(file, reinterpret_cast<uint16_t&>(armor->armorRating));
        break;
    case Tag("DNAM"):
        armor->armorRating = 0;
        file->ReadData(&armor->armorRating, sizeof(armor->armorRating));
        subrecord::SwapIfBigEndian(file, reinterpret_cast<uint16_t&>(armor->armorRating));
        break;
    case Tag("BMDT"):
        LoadBipedModelData(armor->bipedModelData, file);
        break;
    case Tag("BOD2"):
        if (file->actualChunkSize < sizeof(armor->bipedModelData))
            SwapIfBigEndian(file, armor->bipedModelData);
        LoadBipedModelData(armor->bipedModelData, file);
        break;
    case Tag("BODT"):
        LoadOldBipedModelData(armor, file);
        break;

    // Models, their textures and icons: the first is for men, the second for women.
    case Tag("MODL"):
        AddArmorAddon(armor, subrecord::Read<uint32_t>(file));
        break;
    case Tag("MOD2"):
        SetModel(armor->worldModels[0], file);
        break;
    case Tag("MOD4"):
        SetModel(armor->worldModels[1], file);
        break;
    case Tag("MO2T"):
        TESModel_LoadModelChildDataChunk(&armor->worldModels[0], file);
        break;
    case Tag("MO4T"):
        TESModel_LoadModelChildDataChunk(&armor->worldModels[1], file);
        break;
    case Tag("MO2S"):
        TESModelTextureSwap_LoadModelTextureSwapChunk(&armor->worldModels[0], file);
        break;
    case Tag("MO4S"):
        TESModelTextureSwap_LoadModelTextureSwapChunk(&armor->worldModels[1], file);
        break;
    case Tag("ICON"):
        TESTexture_SetTextureName(&armor->inventoryIcons[0], Text(file).data);
        break;
    case Tag("ICO2"):
        TESTexture_SetTextureName(&armor->inventoryIcons[sizeof(armor->inventoryIcons) / 2], Text(file).data);
        break;
    case Tag("MICO"):
        BGSMessageIcon_SetMessageIconTextureName(&armor->messageIcons[0], Text(file).data);
        break;
    case Tag("MIC2"):
        BGSMessageIcon_SetMessageIconTextureName(&armor->messageIcons[1], Text(file).data);
        break;
    case Tag("BMCT"): {
        const Text path(file);
        reinterpret_cast<TESModel&>(armor->constraintTemplate).SetModel(path.data);
        break;
    }
    }
}
}  // namespace

// sub_14027db00  name: TESObjectARMO::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Fills the armor from its record in a plugin file, one sub-record after the other. References to other forms stay
// form IDs; InitItemImpl turns them into pointers.
bool TESObjectARMO::Load(TESFile* file) {
    SKD_FN(14027db00);
    const uint8_t kArmor = 0x1A;  // form type
    if (static_cast<uint8_t>(file->GetTESForm()) != kArmor)
        return false;
    if (this->armorAddons.data)
        this->armorAddons.size = 0;
    TESForm_LoadForm(this, file);
    TESForm_SetInitialized(this, false);
    for (unsigned int tag = file->GetCurrentSubRecordType(); tag; tag = file->GetCurrentSubRecordType()) {
        LoadSubRecord(this, file, tag);
        if (!file->NextChunk())
            break;
    }
    return true;
}

// sub_14027e4f0  name: TESObjectARMO::Copy  // src: COMMONLIB (vtable slot 0x2f: void Copy(TESForm* a_srcForm) override)
// sub_14027e4f0: if a2 non-null and a2->byte[0x1a]==0x1a, call two helpers and copy qword a2+0x220 -> a1+0x220.
long long TESObjectARMO::Copy(TESObjectARMO* apCopy /* name src: FO4_PDB */) {
    SKD_FN(14027e4f0);
    long long result;
    if (apCopy) {
        if (apCopy->formType == FormType::kArmor) {
            TESForm_CopyAllComponents(this, apCopy);
            this->CopyHelper(apCopy);
            result = (long long)apCopy->templateArmor;
            *(long long*)&this->templateArmor = result;
        }
    }
    return result;
}

// sub_14027e780  name: TESObjectARMO::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14027e780 -- record (re)initialisation: when flag bit3 at +0x10 clear, run sub_1401e1e90, resolve the
// record form at +0x220 (RTTI-cast to TESObjectARMO) and either initialise the sub-objects from the null branch
// (per-entry sub_1401d2dc0 / sub_1401df480 / ... with p1 as context, then compact the +0x208 list by RTTI-cast to
// TESObjectARMA via sub_140ce0980) or from the resolved record's +0x40 block; finally sub_1401e60b0(p1, 1).
void TESObjectARMO::InitItemImpl() {
    SKD_FN(14027e780);
    if (((this->formFlags) >> 3 & 1) != 0) {
        return;
    }
    TESEnchantableForm_InitComponent(&static_cast<TESEnchantableForm&>(*this), this);
    TESObjectARMO* baseArmor = this->templateArmor;
    unsigned long long addonIndex = 0;
    unsigned int local[2];
    if (baseArmor != nullptr && (local[0] = (unsigned int)(unsigned long long)baseArmor) != 0) {
        TESFile* loadFile = TESForm_GetFile(this, 0xffffffffu);  // src: GUESS (confidence: medium) (read off the code: loadFile -> TESFile)
        TESForm_AddCompileIndex(local, loadFile);
        loadFile = (TESFile*)TESForm_GetFormByNumericID(local[0]);
        baseArmor = (TESObjectARMO*)RTDynamicCast_a97da(loadFile, 0, desc_1420db9f8, desc_1420dfe70, 0);
        this->templateArmor = baseArmor;
    }
    if (baseArmor == nullptr) {
        BGSDestructibleObjectForm_ResolveDestructionStages(&static_cast<BGSDestructibleObjectForm&>(*this), this);
        TESBipedModelForm_InitComponent(&static_cast<TESBipedModelForm&>(*this), this);
        BGSBipedObjectForm_InitComponent(&static_cast<BGSBipedObjectForm&>(*this), this);
        BGSPickupPutdownSounds_InitComponent(&static_cast<BGSPickupPutdownSounds&>(*this), this);
        BGSEquipType_InitComponent(&static_cast<BGSEquipType&>(*this), this);
        ::BGSBlockBashData_InitComponent(&static_cast<BGSBlockBashData&>(*this), this);
        BGSKeywordForm_InitComponent(&static_cast<BGSKeywordForm&>(*this), this);
        ::TESRaceForm_InitComponent(&static_cast<TESRaceForm&>(*this), this);
        if ((int)this->armorAddons.size != 0) {
            int prevAddonIndex = 0;
            do {
                prevAddonIndex = addonIndex;
                local[0] = *(unsigned int*)&((Struct_14027e780_data_el*)this->armorAddons.data)[addonIndex].armorAddon;
                void* loadFile = TESForm_GetFile(this, 0xffffffffu);
                TESForm_AddCompileIndex(local, loadFile);
                loadFile = TESForm_GetFormByNumericID(local[0]);
                Opaque_14027e780_lVar3* addonRecord = (Opaque_14027e780_lVar3*)RTDynamicCast_a97da(loadFile, 0, desc_1420db9f8, desc_1420e3b58, 0);
                if (addonRecord == nullptr) {
                    unsigned int moveCount = (int)this->armorAddons.size - prevAddonIndex != 1;
                    BSTArrayBase_MoveItems(&this->armorAddons.size, this->armorAddons.data, addonIndex, this->armorAddons.size - moveCount,
                                           moveCount, 8);
                    this->armorAddons.size = (int)this->armorAddons.size - 1;
                    prevAddonIndex = prevAddonIndex - 1;
                } else {
                    ((Struct_14027e780_data_el*)this->armorAddons.data)[addonIndex].armorAddon = addonRecord;
                }
                addonIndex = prevAddonIndex + 1U;
            } while (prevAddonIndex + 1U < this->armorAddons.size);
        }
    } else {
        if ((baseArmor->formFlags >> 3 & 1) == 0) {
            baseArmor->InitItemImpl();
            baseArmor = this->templateArmor;
        }
        if (baseArmor != nullptr) {
            TESRaceForm_CopyComponent(&static_cast<TESRaceForm&>(*this), &static_cast<TESRaceForm&>(*baseArmor));
            TESWeightForm_CopyComponent(&static_cast<TESWeightForm&>(*this), e29b_blk(this));
            BGSDestructibleObjectForm_CopyComponent(&static_cast<BGSDestructibleObjectForm&>(*this), e29b_blk(this));
            BGSPickupPutdownSounds_CopyComponent(&static_cast<BGSPickupPutdownSounds&>(*this), e29b_blk(this));
            TESBipedModelForm_CopyComponent(&static_cast<TESBipedModelForm&>(*this), e29b_blk(this));
            BGSEquipType_CopyComponent(&static_cast<BGSEquipType&>(*this), e29b_blk(this));
            BGSBipedObjectForm_CopyComponent(&static_cast<BGSBipedObjectForm&>(*this), e29b_blk(this));
            BGSBlockBashData_CopyComponent(&static_cast<BGSBlockBashData&>(*this), e29b_blk(this));
            BGSKeywordForm_CopyComponent(&static_cast<BGSKeywordForm&>(*this), e29b_blk(this));
            TESDescription_CopyComponent(&static_cast<TESDescription&>(*this), e29b_blk(this));
            this->CopyHelper(this->templateArmor);
        }
    }
    ((void (*)(void* p, int flag))TESForm_SetInitialized)(this, 1);
}

// sub_14027ed60  name: TESObjectARMO::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: [[nodiscard]] BGSKeyword* GetDefaultKeyword() const override)
// sub_14027ed60: thread-safe magic-static guard; returns qword_14219D790 when byte_14219DDFE is set, else 0
void* TESObjectARMO::GetDefaultKeyword_14027ed60() {
    SKD_FN(14027ed60);
    if (Papyrus_ObjectReference_Say_guard > *(int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x2A08)) {
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            try {
                BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
                crt_atexit(DestroyDefaultObjectManagerAtExit);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            } catch (...) {
                throw;
            }
        }
    }
    // Stays null unless the guarded initialiser has set the flag.
    Opaque_14027ed60_keyword* keyword = 0;  // src: GUESS (medium)
    if (g_TESObjectARMO_GetDefaultKeyword_flag)
        return g_TESObjectARMO_GetDefaultKeyword_ptr;
    return keyword;  // src: GUESS (low)
}

// sub_14027edf0  name: TESObjectARMO::GetArmorSkillActorValue  // src: GUESS (confidence: medium) (maps armorType 0 to 12 and 1 to 11, else -1; looks like light/heavy skill lookup)
// sub_14027edf0 -- maps the dword at +0x1bc: 0 -> 12, 1 -> 11, anything else -> -1.
int TESObjectARMO::GetArmorSkillActorValue() {
    SKD_FN(14027edf0);
    unsigned armorType = this->bipedModelData.armorType;  // src: GUESS (medium)
    if (armorType == 0)
        return 0xc;
    if (armorType == 1)
        return armorType + 10;
    return -1;
}

// sub_14027ee20  name: TESObjectARMO::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_14027ee20: calls sub_1401e5700((TESForm*)a1, a2), then tail-calls sub_1401f3660(a1+0x68,a2).
void TESObjectARMO::SaveGame(BGSSaveFormBuffer* buf__p /* src: GUESS (medium) */) {
    SKD_FN(14027ee20);
    ((TESForm*)this)->TESForm::SaveGame(buf__p);
    // +0x68 is not a named member in the header; it lands on the TESValueForm sub-object.
    return (void)(TESValueForm_SaveGame((long long)this + 0x68, (long long)buf__p));
}

// sub_14027ee60  name: TESObjectARMO::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_14027ee60: calls sub_1401e5770(self, buf), then tail-calls sub_1401f36a0 on the sub-object at +0x68.
void TESObjectARMO::LoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (high) */) {
    SKD_FN(14027ee60);
    BGSLoadFormBuffer* buf = buf__p;
    // Base TESForm::LoadGame runs first; the ARMO-specific tail follows.
    ((TESForm*)this)->TESForm::LoadGame(buf);
    return (void)(TESValueForm_LoadGame((char*)&static_cast<TESValueForm&>(*this), (char*)buf));
}

// sub_14027ef80  name: TESObjectARMO::~TESObjectARMO  // src: COMMONLIB (vtable slot 0x0: ~TESBoundObject() override)
TESObjectARMO* TESObjectARMO::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14027ef80);
    (*(void**)this) = TESObjectARMO_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESObjectARMO_vftable_TESFullName;
    (*(void**)&static_cast<TESRaceForm&>(*this)) = TESObjectARMO_vftable_TESRaceForm;
    (*(void**)&static_cast<TESEnchantableForm&>(*this)) = TESObjectARMO_vftable_TESEnchantableForm;
    (*(void**)&static_cast<TESValueForm&>(*this)) = TESObjectARMO_vftable_TESValueForm;
    (*(void**)&static_cast<TESWeightForm&>(*this)) = TESObjectARMO_vftable_TESWeightForm;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESObjectARMO_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)) = TESObjectARMO_vftable_BGSPickupPutdownSounds;
    (*(void**)&static_cast<TESBipedModelForm&>(*this)) = TESObjectARMO_vftable_TESBipedModelForm;
    (*(void**)&static_cast<BGSEquipType&>(*this)) = TESObjectARMO_vftable_BGSEquipType;
    (*(void**)&static_cast<BGSBipedObjectForm&>(*this)) = TESObjectARMO_vftable_BGSBipedObjectForm;
    (*(void**)&static_cast<BGSBlockBashData&>(*this)) = TESObjectARMO_vftable_BGSBlockBashData;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESObjectARMO_vftable_BGSKeywordForm;
    (*(void**)&static_cast<TESDescription&>(*this)) = TESObjectARMO_vftable_TESDescription;
    if (this->armorAddons.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->armorAddons);
        this->armorAddons.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->armorAddons.size);
    }
    BSTArrayHeapAllocator_dtor(&this->armorAddons);
    (*(void**)&static_cast<TESDescription&>(*this)) = BaseFormComponent_vftable;
    BGSKeywordForm_dtor_d8600(&(*(void**)&static_cast<BGSKeywordForm&>(*this)));
    (*(void**)&static_cast<BGSBlockBashData&>(*this)) = BaseFormComponent_vftable;
    BaseFormComponent_dtor_d20c0(&(*(void**)&static_cast<BGSBipedObjectForm&>(*this)));
    (*(void**)&static_cast<BGSEquipType&>(*this)) = BaseFormComponent_vftable;
    TESBipedModelForm_dtor_df2e0(&(*(void**)&static_cast<TESBipedModelForm&>(*this)));
    BaseFormComponent_dtor_db6d0(&(*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)));
    BGSDestructibleObjectForm_dtor_d26f0(&(*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)));
    BaseFormComponent_dtor_f3720(&(*(void**)&static_cast<TESWeightForm&>(*this)));
    BaseFormComponent_dtor_f34a0(&(*(void**)&static_cast<TESValueForm&>(*this)));
    (*(void**)&static_cast<TESEnchantableForm&>(*this)) = BaseFormComponent_vftable;
    (*(void**)&static_cast<TESRaceForm&>(*this)) = BaseFormComponent_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    (*(void**)&static_cast<TESFullName&>(*this)) = BaseFormComponent_vftable;
    TESObject_dtor_76980((void**)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x228);
    return this;
}

// sub_14027e620  name: TESObjectARMO::CopyFromTemplate  // src: FO4_PDB (TESObjectARMO::CopyFromTemplate, callerprop (fixpoint) sim 0.93)
// sub_14027e620 -- when the record at p1+0x220 is set, re-initialize ten sub-objects at fixed offsets, each
// given the record's +0x40 sub-block (null when the record pointer itself is null), then sub_14027e540 on the record.
void TESObjectARMO::CopyFromTemplate() {
    SKD_FN(14027e620);
    // No template armor: nothing to copy from.
    if (this->templateArmor == nullptr) {
        return;
    }
    TESRaceForm_CopyComponent(&static_cast<TESRaceForm&>(*this), &static_cast<TESRaceForm&>(*this->templateArmor));
    TESWeightForm_CopyComponent(&static_cast<TESWeightForm&>(*this), e29b_rec_block(this));
    BGSDestructibleObjectForm_CopyComponent(&static_cast<BGSDestructibleObjectForm&>(*this), e29b_rec_block(this));
    BGSPickupPutdownSounds_CopyComponent(&static_cast<BGSPickupPutdownSounds&>(*this), e29b_rec_block(this));
    TESBipedModelForm_CopyComponent(&static_cast<TESBipedModelForm&>(*this), e29b_rec_block(this));
    BGSEquipType_CopyComponent(&static_cast<BGSEquipType&>(*this), e29b_rec_block(this));
    BGSBipedObjectForm_CopyComponent(&static_cast<BGSBipedObjectForm&>(*this), e29b_rec_block(this));
    BGSBlockBashData_CopyComponent(&static_cast<BGSBlockBashData&>(*this), e29b_rec_block(this));
    BGSKeywordForm_CopyComponent(&static_cast<BGSKeywordForm&>(*this), e29b_rec_block(this));
    TESDescription_CopyComponent(&static_cast<TESDescription&>(*this), e29b_rec_block(this));
    // Finish with the armor-addon copy, sourced from the template record.
    this->CopyHelper(this->templateArmor);
}
