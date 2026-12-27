// ConcreteFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteFormFactory.h
#include "types/TESAmmo.h"
#include "types/TESWordOfPower.h"
#include "types/BGSAcousticSpace.h"
#include "types/TESObjectSTAT.h"
#include "types/TESObjectLIGH.h"
#include "types/TESObjectDOOR.h"
#include "types/TESFurniture.h"
#include "types/ScrollItem.h"
#include "types/BGSPerk.h"
#include "types/BGSEncounterZone.h"
#include "types/MemoryManager.h"
#include "types/BaseFormComponent.h"
#include "types/TESContainer.h"
#include "types/TESBoundAnimObject.h"
#include "types/TESSoulGem.h"
#include "types/TESObjectMISC.h"
#include "types/TESObjectCONT.h"
#include "types/TESObjectBOOK.h"
#include "types/TESLevSpell.h"
#include "types/TESLevCharacter.h"
#include "types/TESEyes.h"
#include "types/BGSTalkingActivator.h"
#include "types/BGSMovableStatic.h"
#include "types/BGSMenuIcon.h"
#include "types/BGSIdleMarker.h"
#include "types/BGSApparatus.h"
#include "types/TESWorldSpace.h"
#include "types/BGSDebris.h"
#include "types/Struct_14024edc0.h"
#include "types/TESObjectTREE.h"
#include "types/TESObjectLAND.h"
#include "types/TESObjectANIO.h"
#include "types/TESLoadScreen.h"
#include "types/TESImageSpace.h"
#include "types/TESGrass.h"
#include "types/TESFaction.h"
#include "types/TESEffectShader.h"
#include "types/TESClass.h"
#include "types/BGSSoundOutput.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BGSSoundCategory.h"
#include "types/BGSReferenceEffect.h"
#include "types/BGSProjectile.h"
#include "types/BGSMusicTrackFormWrapper.h"
#include "types/BGSMessage.h"
#include "types/BGSMaterialObject.h"
#include "types/BGSLocation.h"
#include "types/BGSLightingTemplate.h"
#include "types/BGSImpactData.h"
#include "types/BGSHeadPart.h"
#include "types/BGSFootstep.h"
#include "types/BGSDialogueBranch.h"
#include "types/BGSConstructibleObject.h"
#include "types/BGSCollisionLayer.h"
#include "types/BGSCameraShot.h"
#include "types/BGSCameraPath.h"
#include "types/TESWaterForm.h"
#include "magic_item_base_stand_ins.h"
#include "types/ConcreteFormFactory.h"
#include <windows.h>
#include "types/TESBoundObject.h"
#include <new>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "mem_scrap_buffer_array_functor.h"
#include "types/TESModel.h"
#include <string.h>
#include "types/BGSMessageIcon.h"
#include "types/TESDescription.h"
#include "types/TESCombatStyle.h"
#include "types/TESTexture.h"
#include "types/TESObjectACTI.h"
#include "types/TESObjectARMO.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSShaderParticleGeometryData.h"
#include "types/TESImageSpaceModifier.h"
#include "types/Struct_1402b7ce0.h"
#include "types/TESWeather.h"
#include "types/BGSFootstepSet.h"
#include "types/BGSImpactDataSet.h"
#include "types/BGSTextureSet.h"
#include "types/Script.h"
#include "types/BGSBodyPartData.h"
#include "types/Struct_1403cdf70.h"
#include "types/Struct_1403e3050.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140154580_Obj27bb90_p: the fields this code uses; src: SHAPE (33 accesses, class not known)
struct Struct_140154580_Obj27bb90_p {
    unsigned char unk00[0x1A];          // 00
    unsigned char unk1A[0x6];           // 1A
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x4];           // 40
    unsigned char unk44[0x2];           // 44
    unsigned char unk46[0x2];           // 46
    unsigned char unk48[0x8];           // 48
    void* unk50;                        // 50
    unsigned char _pad_58[0x30];
    void* unk88;  // 88
    unsigned char _pad_90[0x30];
    void* unkC0;  // C0
    unsigned char _pad_C8[0x30];
    void* unkF8;  // F8
    unsigned char _pad_100[0x30];
    unsigned char unk130[0x8];          // 130
    unsigned char unk138[0x8];          // 138
    unsigned char unk140[0x8];          // 140
    unsigned char unk148[0x8];          // 148
    unsigned char unk150[0x10];         // 150
    unsigned char unk160[0x8];          // 160
    unsigned char unk168[0x8];          // 168
    unsigned char unk170[0x8];          // 170
};
static_assert(sizeof(Struct_140154580_Obj27bb90_p) == 0x178, "Struct_140154580_Obj27bb90_p layout");
}

namespace {
// Struct_140287a00_member58: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140287a00_member58 {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140287a00_member58) == 0x10, "Struct_140287a00_member58 layout");
}

namespace {
// Struct_140329070_embedded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140329070_embedded {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140329070_embedded) == 0x10, "Struct_140329070_embedded layout");
}

namespace {
// Struct_1403b2510_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b2510_inner {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403b2510_inner) == 0x10, "Struct_1403b2510_inner layout");
}

namespace {
// Struct_14025cbe0_artObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025cbe0_artObject {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x30];
    int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14025cbe0_artObject) == 0x70, "Struct_14025cbe0_artObject layout");
}

namespace {
// Struct_140264e60_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140264e60_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140264e60_vftable) == 0x10, "Struct_140264e60_vftable layout");
}

namespace {
// Struct_140266870_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140266870_object {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140266870_object) == 0x38, "Struct_140266870_object layout");
}

namespace {
// Struct_14026d5b0_flora: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026d5b0_flora {
    unsigned char _pad_0[0xC8];
    char* unkC8;  // C8
};
static_assert(sizeof(Struct_14026d5b0_flora) == 0xD0, "Struct_14026d5b0_flora layout");
}

namespace {
// Struct_1402719c0_levItem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402719c0_levItem {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_1402719c0_levItem) == 0x38, "Struct_1402719c0_levItem layout");
}

namespace {
// Struct_14027f1d0_book: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027f1d0_book {
    unsigned char _pad_0[0x118];
    unsigned long long unk118;  // 118
};
static_assert(sizeof(Struct_14027f1d0_book) == 0x120, "Struct_14027f1d0_book layout");
}

namespace {
// Struct_1402810f0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402810f0_obj {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
    unsigned char _pad_A8[0x8];
    void* unkB0;  // B0
    unsigned char _pad_B8[0x1];
    unsigned char unkB9;  // B9
    unsigned char _pad_BA[0x6];
};
static_assert(sizeof(Struct_1402810f0_obj) == 0xC0, "Struct_1402810f0_obj layout");
}

namespace {
// Struct_140295300_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140295300_obj {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140295300_obj) == 0x50, "Struct_140295300_obj layout");
}

namespace {
// Struct_1402a5730_climate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a5730_climate {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
    unsigned char _pad_1B[0x5D];
    int unk78;                          // 78
    unsigned char unk7C[0x1];           // 7C  src: SHAPE (embedded object: address only)
    char unk7D;                         // 7D
    unsigned char _pad_7E[0x2];
};
static_assert(sizeof(Struct_1402a5730_climate) == 0x80, "Struct_1402a5730_climate layout");
}

namespace {
// Struct_14024edc0_region: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024edc0_region {
    char* unk00;  // 00
    unsigned char _pad_8[0x12];
    signed char unk1A;  // +1A
    unsigned char _pad_1B[0x5];
    char* unk20;                        // 20
    char* unk28;                        // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_14024edc0_region) == 0x50, "Struct_14024edc0_region layout");
}

namespace {
// Struct_14025b540_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025b540_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x12];
    signed char unk1A;  // +1A
    unsigned char _pad_1B[0x15];
    void* unk30;  // 30
    unsigned char _pad_38[0x30];
    int unk68;  // 68
    unsigned char _pad_6C[0x4];
    void* unk70;                        // 70
    void* unk78;                        // 78
};
static_assert(sizeof(Struct_14025b540_node) == 0x80, "Struct_14025b540_node layout");
}

namespace {
// Struct_1403875f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403875f0_obj {
    char* unk00;  // 00
    unsigned char _pad_8[0x12];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x5];
    char* unk20;                        // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    char* unk30;                        // 30
    unsigned char _pad_38[0x8];
    char* unk40;  // 40
    unsigned char _pad_48[0x8];
    char* unk50;  // 50
    unsigned char _pad_58[0x8];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned int unkA0;                 // A0
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1403875f0_obj) == 0xA8, "Struct_1403875f0_obj layout");
}

namespace {
// Struct_1404b8e30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b8e30_obj {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x5];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_1404b8e30_obj) == 0x30, "Struct_1404b8e30_obj layout");
}

// Opaque_14027b410_defaultList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027b410_defaultList;

// Opaque_14027b410_srcB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027b410_srcB;
extern "C" char DAT_1417e52b0[], DAT_1417e5640[], DAT_1417e5678[], DAT_1417e56b0[], DAT_1417e56e8[], DAT_1417e5718[];
extern "C" char DAT_1417e5740[], DAT_1417e5780[], DAT_1417e57a8[], DAT_1417e57d0[], DAT_1417e57f8[];
extern "C" void SpellItem_InitializeData(void* scroll /* src: GUESS (high) */) throw(...);  // 1401551d0
struct ScrollItemT : B_140154fe0, B_1401ecce0, B_1401d26d0, B_1401db6b0, B_1401f3700, B_1401f3480 {
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void*) {}
    ScrollItemT() {
        char* raw = (char*)this;  // src: GUESS (low)
        *(void**)raw = ScrollItem_vftable;
        *(void**)&static_cast<TESFullName&>(*(ScrollItem*)raw) = ScrollItem_vftable_TESFullName;
        *(void**)&static_cast<BGSKeywordForm&>(*(ScrollItem*)raw) = ScrollItem_vftable_BGSKeywordForm;
        *(void**)&static_cast<BGSEquipType&>(*(ScrollItem*)raw) = ScrollItem_vftable_BGSEquipType;
        *(void**)&static_cast<BGSMenuDisplayObject&>(*(ScrollItem*)raw) = ScrollItem_vftable_BGSMenuDisplayObject;
        *(void**)&static_cast<TESDescription&>(*(ScrollItem*)raw) = ScrollItem_vftable_TESDescription;
        *(void**)&static_cast<TESModelTextureSwap&>(*(ScrollItem*)raw) = ScrollItem_vftable_TESModelTextureSwap;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*(ScrollItem*)raw) = ScrollItem_vftable_BGSDestructibleObjectForm;
        *(void**)&static_cast<BGSPickupPutdownSounds&>(*(ScrollItem*)raw) = ScrollItem_vftable_BGSPickupPutdownSounds;
        *(void**)&static_cast<TESWeightForm&>(*(ScrollItem*)raw) = ScrollItem_vftable_TESWeightForm;
        *(void**)&static_cast<TESValueForm&>(*(ScrollItem*)raw) = ScrollItem_vftable_TESValueForm;
        ((ScrollItem*)raw)->formType = 0x17;  // formType = kSCRL
        SpellItem_InitializeData(this);  // scroll-specific init (SpellItem::InitializeData)
    }
};
extern "C" char DAT_1417e50f0[];
struct BSStringPool__Entry;
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1417e5820[];
struct TESIcon;
struct TESModelTextureSwap;
extern "C" char DAT_141809318[];
extern "C" long long* TESForm_ctor(TESForm* self);  // 1401e3020
extern "C" char* TESRegionDataList_ctor(char* a, char* b);  // 140250e60
extern "C" char DAT_1418090c8[];
extern "C" void* BGSModelMaterialSwap_ctor(TESModelTextureSwap* self);  // 1401ecce0
extern "C" TESBoundObject* TESBoundObject_ctor(TESBoundObject* self) throw(...);  // 140276920
extern "C" char DAT_14180a8d8[];
extern "C" char DAT_14180ab78[];
namespace {
struct EhFrame {
    ~EhFrame() {}
};
}
extern "C" char DAT_14180a5f8[];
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
extern "C" TESObjectMISC* sub_1402866c0(TESObjectMISC* self);
extern "C" TESDescription* TESDescription_ctor(TESDescription* self);  // 1401e1200
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" char* TESQualityForm_ctor(char* a);  // 1401ef610
extern "C" char DAT_14180ad00[];
extern "C" char DAT_14180b718[];
extern "C" char DAT_14180b9b8[];
extern "C" char DAT_14180b3e0[];
extern "C" char DAT_14180bdf0[];
extern "C" char* TESContainer_ctor(char* a);  // 1401dffe0
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" char DAT_14180bb78[];
extern "C" char desc_14180c3e8[];
extern "C" char desc_14180c5c8[];
extern "C" char DAT_14180bfe8[];
extern "C" char DAT_14180c5f8[];
extern "C" char DAT_14180cb80[];
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char vtbl_14180d480[];
namespace {
struct Base0 {
    char pad[0x20];
    __forceinline Base0() { TESForm_ctor((TESForm*)this); }
    __forceinline ~Base0() { _ReadWriteBarrier(); }
};
struct HeapAlloc {
    char pad[0x10];
    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~HeapAlloc() { _ReadWriteBarrier(); }
};
struct ArrayBase {
    char pad[0x8];
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { _ReadWriteBarrier(); }
};
struct AllocFunctor {
    void* vt;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vt(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() { _ReadWriteBarrier(); }
};
struct SpriteArray {
    HeapAlloc ha;
    ArrayBase ab;
    __forceinline SpriteArray() : ha(), ab() {
        AllocFunctor fn(&ha);
        BSTArrayBase_InitialReserve(&ab, (void***)&fn, 0x14, 8);
    }
    __forceinline ~SpriteArray() { _ReadWriteBarrier(); }
};
struct Base20 {
    uint32_t fadeDistRadiusScale;
    uint32_t colorInfluence;
    SpriteArray arr;
    __forceinline Base20() : arr() {
        colorInfluence = 0;
        fadeDistRadiusScale = 0x3F800000;
    }
    __forceinline ~Base20() { _ReadWriteBarrier(); }
};

struct BGSLensFlareObj {
    Base0 b0;
    Base20 b20;

    // Allocates from the game's memory manager, initializing the one-time heap state first.
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BGSLensFlareObj() : b0(), b20() {
        char* obj = (char*)this;  // src: GUESS (medium)
        *(void**)(obj + 0x00) = vtbl_14180d480;
        *(uint8_t*)(obj + 0x1A) = 0x87;
    }
};
}
extern "C" char DAT_14180d1c0[];
extern "C" void sub_1415308a0(void* p);
extern "C" void dtor_1401e3020(void* self);
extern "C" void dtor_140cde250(char* mm, void* p) noexcept;
extern "C" char DAT_14180d9b8[];
namespace {

struct Base {
    char d[0x20];
    __forceinline Base() { TESForm_ctor((TESForm*)this); }
    __forceinline ~Base() { dtor_1401e3020(this); }
};

struct Obj : Base {
    char m[0x30];
    __forceinline Obj() {
        sub_1415308a0(m);
        *(void**)this = BGSVolumetricLighting_vftable;
        d[0x1a] = 0x89;
    }
    static __forceinline void* operator new(size_t n) noexcept {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static __forceinline void operator delete(void* p) noexcept {
        dtor_140cde250((char*)&MemoryManager_Instance_cbuffer, p);
    }
};

}
extern "C" char DAT_14180d7b8[];
extern "C" char DAT_14180dd68[];
extern "C" char DAT_14180dda0[];
extern "C" char DAT_14180ddc8[];
extern "C" char DAT_14180e068[];
extern "C" char* BGSDestructibleObjectForm_ctor(char* subobj);  // 1401d26d0
extern "C" void* sub_14020d030(void* self);
extern "C" void TESObjectSTAT_ctor(char* self);  // 140287460
extern "C" char DAT_14180db98[];
extern "C" void TESForm_dtor_e3350(void*);  // 1401e3350
extern "C" void TESForm_InitializeData(void* self);  // 1401e35b0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArray_dtor_c64b0(void*);  // 1401c64b0
extern "C" char vtbl_14180e338[];
namespace {
struct FormBase {
    char d[0x20];
    FormBase() { TESForm_ctor((TESForm*)this); }
    ~FormBase() { TESForm_dtor_e3350(this); }
};
struct FormVt : FormBase {
    FormVt() { *(void**)this = vtbl_14180e338; }
};
struct ArrA {
    char d[0x10];
    ArrA() { BSTArrayHeapAllocator_ctor((char*)this); }
    ~ArrA() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrB {
    char d[8];
    ArrB() { BSTArrayBase_ctor((char*)this); }
};
struct Arr : ArrA {
    ArrB b;
    Arr() {}
    ~Arr() { BSTArray_dtor_c64b0(this); }
};
struct Outfit : FormVt {
    Arr ids;
    Outfit() {
        TESForm_InitializeData(this);
        *(char*)&((TESForm*)this)->formType = 0x7c;
    }
    static void* operator new(unsigned long long) { return G4_MMAlloc(0x38); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x38); }
};
}
extern "C" char DAT_14180e0a8[];
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_14180c3b8[];
extern "C" char vtbl_14180e9c0[];
extern "C" char vtbl_14180ec60[];
extern "C" char vtbl_14180ec98[];
extern "C" char vtbl_14180ecd8[];
extern "C" char vtbl_14180ed08[];
extern "C" float DAT_14207a8c0;
extern "C" char DAT_14180e518[];
extern "C" char DAT_14180efc0[];
extern "C" char DAT_14180f260[];
extern "C" char DAT_14180ed48[];
extern "C" char DAT_14180f4c8[];
extern "C" char DAT_14180f770[];
extern "C" char DAT_14180f7a8[];
extern "C" char DAT_14180f7e8[];
extern "C" char DAT_14180f810[];
extern "C" char DAT_14180f838[];
extern "C" void* TESObjectACTI_ctor(TESObjectACTI* self);  // 140279580
extern "C" unsigned int TESObjectACTI_InitializeData(char* a);  // 140279750
extern "C" char DAT_14180f2a0[];
extern "C" char* BGSKeywordForm_ctor(char* a);  // 1401d85e0
extern "C" BGSMessageIcon* sub_1401d9150(BGSMessageIcon* self);
extern "C" char* BGSPickupPutdownSounds_ctor(char* a);  // 1401db6b0
extern "C" void* TESIcon_ctor(TESIcon* self);  // 1401e85b0
extern "C" char* TESValueForm_ctor(char* a);  // 1401f3480
extern "C" char* TESWeightForm_ctor(char* a);  // 1401f3700
extern "C" void UpdateTaggedString(const char** a1, const char* a2);  // 14020d150
extern "C" char vtbl_14180fc30[];
extern "C" char vtbl_14180fed0[];
extern "C" char vtbl_14180ff08[];
extern "C" char vtbl_14180ff48[];
extern "C" char vtbl_14180ff88[];
extern "C" char vtbl_14180ffb0[];
extern "C" char vtbl_14180ffd8[];
extern "C" char vtbl_141810000[];
extern "C" char vtbl_141810028[];
extern "C" char vtbl_141810050[];
extern "C" char vtbl_141810078[];
extern "C" float DAT_14207a998;
namespace {
struct Obj268480 {
    char pad[0x128];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj268480() {
        TESAmmo* base /* src: GUESS (medium) */ = (TESAmmo*)reinterpret_cast<char*>(this);
        ((TESBoundObject*)base)->TESBoundObject::Construct();
        *(void**)&static_cast<TESFullName&>(*base) = vtbl_1417e1430;
        sub_14020d030(&base->fullName);
        BGSModelMaterialSwap_ctor((TESModelTextureSwap*)&static_cast<TESModelTextureSwap&>(*base));
        ((TESIcon*)&static_cast<TESIcon&>(*base))->Construct();
        ((BGSMessageIcon*)&static_cast<BGSMessageIcon&>(*base))->Construct();
        TESValueForm_ctor((char*)&static_cast<TESValueForm&>(*base));
        TESWeightForm_ctor((char*)&static_cast<TESWeightForm&>(*base));
        BGSDestructibleObjectForm_ctor((char*)&static_cast<BGSDestructibleObjectForm&>(*base));
        BGSPickupPutdownSounds_ctor((char*)&static_cast<BGSPickupPutdownSounds&>(*base));
        ((TESDescription*)&static_cast<TESDescription&>(*base))->Construct();
        BGSKeywordForm_ctor((char*)&static_cast<BGSKeywordForm&>(*base));
        *(void**)base = vtbl_14180fc30;
        *(void**)&static_cast<TESFullName&>(*base) = vtbl_14180fed0;
        *(void**)&static_cast<TESModelTextureSwap&>(*base) = vtbl_14180ff08;
        *(void**)&static_cast<TESIcon&>(*base) = vtbl_14180ff48;
        *(void**)&static_cast<BGSMessageIcon&>(*base) = vtbl_14180ff88;
        *(void**)&static_cast<TESValueForm&>(*base) = vtbl_14180ffb0;
        *(void**)&static_cast<TESWeightForm&>(*base) = vtbl_14180ffd8;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*base) = vtbl_141810000;
        *(void**)&static_cast<BGSPickupPutdownSounds&>(*base) = vtbl_141810028;
        *(void**)&static_cast<TESDescription&>(*base) = vtbl_141810050;
        *(void**)&static_cast<BGSKeywordForm&>(*base) = vtbl_141810078;
        sub_14020d030(&base->shortDesc);
        base->formType = 0x2a;
        base->data_110.projectile = nullptr;
        *(uint64_t*)&base->data_110.flags = 0;
        base->weight = fDefAmmoWeight;
        UpdateTaggedString((const char**)&base->shortDesc, nullptr);
    }
};
}
extern "C" char DAT_14180f8c8[];
extern "C" char DAT_1418100b8[];
namespace {
struct ScopeGuard {
    ~ScopeGuard() {}
};
}
extern "C" char DAT_141810b78[];
extern "C" TESTexture* TESTexture_ctor(char* self);  // 1401f2950
extern "C" void sub_14026ab40(char* self);
extern "C" char DAT_1418107f0[];
extern "C" char* TESProduceForm_ctor(char* field /* src: GUESS (low) */);  // 1401ee440
extern "C" char DAT_141811128[];
extern "C" char DAT_1418113c8[];
extern "C" char DAT_141811400[];
extern "C" char DAT_141811440[];
extern "C" char DAT_141811468[];
extern "C" char DAT_141811490[];
extern "C" char DAT_1418114c8[];
extern "C" char DAT_141810f38[];
extern "C" void TESObjectACTI_dtor_79690(void*);  // 140279690
extern "C" void sub_14026fd80(void*);
extern "C" char vtbl_141811840[];
extern "C" char vtbl_141811ae0[];
extern "C" char vtbl_141811b18[];
extern "C" char vtbl_141811b58[];
extern "C" char vtbl_141811b80[];
extern "C" char vtbl_141811ba8[];
namespace {
struct FormBase_14026dd40 {
    char d[0xc8];
    FormBase_14026dd40() { TESObjectACTI_ctor((TESObjectACTI*)this); }
    ~FormBase_14026dd40() { TESObjectACTI_dtor_79690(this); }
};
struct FormVt_14026dd40 : FormBase_14026dd40 {
    FormVt_14026dd40() {
        char* s = (char*)this;
        *(void**)(s + 0x00) = vtbl_141811840;
        *(void**)(s + 0x30) = vtbl_141811ae0;
        *(void**)(s + 0x40) = vtbl_141811b18;
        *(void**)(s + 0x78) = vtbl_141811b58;
        *(void**)(s + 0x88) = vtbl_141811b80;
        *(void**)(s + 0x90) = vtbl_141811ba8;
    }
};
struct ArrA_14026dd40 {
    char d[0x10];
    ArrA_14026dd40() { BSTArrayHeapAllocator_ctor((char*)this); }
    ~ArrA_14026dd40() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrB_14026dd40 {
    char d[8];
    ArrB_14026dd40() { BSTArrayBase_ctor((char*)this); }
};
struct Arr_14026dd40 : ArrA_14026dd40 {
    ArrB_14026dd40 b;
    Arr_14026dd40() {}
    ~Arr_14026dd40() { sub_14026fd80(this); }
};
struct Furniture : FormVt_14026dd40 {
    Arr_14026dd40 items;
    unsigned long long tail[2];
    Furniture() {
        char* s = (char*)this;
        *(unsigned short*)&((TESFurniture*)s)->workBenchData.benchType = 0xff00;
        ((TESFurniture*)s)->formType = 0x28;
        ((TESFurniture*)s)->furnFlags = 0;
        ((TESFurniture*)s)->associatedForm = 0;
        ((void (*)(void*))TESObjectACTI_InitializeData)(this);
        ((void (*)(void*, bool))TESForm_SetInitialized)(this, true);
    }
    static void* operator new(unsigned long long) { return G4_MMAlloc(0xf0); }
    static void operator delete(void* p) { operator_delete_sized(p, 0xf0); }
};
}
extern "C" char DAT_1418114f0[];
extern "C" char DAT_141811e20[];
extern "C" char DAT_141812190[];
extern "C" char DAT_141811c08[];
extern "C" char vtbl_1418123f0[];
extern "C" char vtbl_1418126a8[];
extern "C" char vtbl_1418126e0[];
extern "C" char vtbl_141812720[];
extern "C" char vtbl_141812760[];
extern "C" char vtbl_141812788[];
extern "C" char vtbl_1418127b0[];
extern "C" char vtbl_1418127d8[];
extern "C" char vtbl_141812800[];
extern "C" char vtbl_141812828[];
extern "C" char DAT_1418121d8[];
extern "C" char DAT_141812ab0[];
extern "C" char DAT_141812d50[];
extern "C" char DAT_141812d98[];
extern "C" char* TESLeveledList_ctor(char* a);  // 1401e87e0
extern "C" void* TESBoundAnimObject_ctor(TESBoundAnimObject* self);  // 1402790a0
extern "C" char DAT_1418128b8[];
extern "C" char DAT_141813018[];
extern "C" char DAT_1418132b8[];
extern "C" char DAT_141812dd8[];
extern "C" char DAT_1418135e8[];
extern "C" char DAT_141813888[];
extern "C" char DAT_141813300[];
extern "C" void TESBoundObject_dtor_79110(void*);  // 140279110
extern "C" void BaseFormComponent_dtor_46400(void*);  // 140146400
extern "C" void TESFullName_ctor_4c680(void*);  // 14014c680
extern "C" void BGSModelMaterialSwap_dtor(void*);  // 1401ecd30
extern "C" void TESTexture_dtor_46420(void*);  // 140146420
extern "C" void BGSMessageIcon_dtor_d91a0(void*);  // 1401d91a0
extern "C" void BaseFormComponent_dtor_f3720(void*);  // 1401f3720
extern "C" void BaseFormComponent_dtor_f34a0(void*);  // 1401f34a0
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void*);  // 1401d26f0
extern "C" void BGSEquipType_ctor(void*);  // 1401d7200
extern "C" char vtbl_1418140f0[];
extern "C" char vtbl_141814390[];
extern "C" char vtbl_1418143c8[];
extern "C" char vtbl_141814408[];
extern "C" char vtbl_141814448[];
extern "C" char vtbl_141814470[];
extern "C" char vtbl_141814498[];
extern "C" char vtbl_1418144c0[];
extern "C" char vtbl_1418144e8[];
namespace {
struct FormBase_1402734d0 {
    char d[0x30];
    FormBase_1402734d0() { TESBoundAnimObject_ctor((TESBoundAnimObject*)this); }
    ~FormBase_1402734d0() { TESBoundObject_dtor_79110(this); }
};
struct FullA {
    char d[8];
    FullA() { *(void**)this = vtbl_1417e1430; }
    ~FullA() { BaseFormComponent_dtor_46400(this); }
};
struct FullB {
    char d[8];
    FullB() { sub_14020d030(this); }
};
struct Full : FullA {
    FullB name;
    Full() {}
    ~Full() { TESFullName_ctor_4c680(this); }
};
struct M40 {
    char d[0x38];
    M40() { BGSModelMaterialSwap_ctor((TESModelTextureSwap*)this); }
    ~M40() { BGSModelMaterialSwap_dtor(this); }
};
struct M78 {
    char d[0x10];
    M78() { TESIcon_ctor((TESIcon*)this); }
    ~M78() { TESTexture_dtor_46420(this); }
};
struct M88 {
    char d[0x18];
    M88() { sub_1401d9150((BGSMessageIcon*)this); }
    ~M88() { BGSMessageIcon_dtor_d91a0(this); }
};
struct Ma0 {
    char d[0x10];
    Ma0() { ((void (*)(void*))TESWeightForm_ctor)(this); }
    ~Ma0() { BaseFormComponent_dtor_f3720(this); }
};
struct Mb0 {
    char d[0x10];
    Mb0() { ((void (*)(void*))TESValueForm_ctor)(this); }
    ~Mb0() { BaseFormComponent_dtor_f34a0(this); }
};
struct Mc0 {
    char d[0x10];
    Mc0() { ((void (*)(void*))BGSDestructibleObjectForm_ctor)(this); }
    ~Mc0() { BGSDestructibleObjectForm_dtor_d26f0(this); }
};
struct Md0 {
    char d[0x10];
    Md0() { BGSEquipType_ctor(this); }
};

struct Light : FormBase_1402734d0 {
    Full full;
    M40 m40;
    M78 m78;
    M88 m88;
    Ma0 ma0;
    Mb0 mb0;
    Mc0 mc0;
    Md0 md0;
    char tail[0x130 - 0xe0];
    Light() {
        char* s = (char*)this;
        *(void**)s = vtbl_1418140f0;
        *(void**)&static_cast<TESFullName&>(*(TESObjectLIGH*)s) = vtbl_141814390;
        *(void**)&static_cast<TESModelTextureSwap&>(*(TESObjectLIGH*)s) = vtbl_1418143c8;
        *(void**)&static_cast<TESIcon&>(*(TESObjectLIGH*)s) = vtbl_141814408;
        *(void**)&static_cast<BGSMessageIcon&>(*(TESObjectLIGH*)s) = vtbl_141814448;
        *(void**)&static_cast<TESWeightForm&>(*(TESObjectLIGH*)s) = vtbl_141814470;
        *(void**)&static_cast<TESValueForm&>(*(TESObjectLIGH*)s) = vtbl_141814498;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*(TESObjectLIGH*)s) = vtbl_1418144c0;
        *(void**)&static_cast<BGSEquipType&>(*(TESObjectLIGH*)s) = vtbl_1418144e8;
        *(long long*)&((TESObjectLIGH*)s)->emittanceColor.red = 0;
        *(unsigned*)&((TESObjectLIGH*)s)->emittanceColor.blue = 0;
        ((TESObjectLIGH*)s)->formType = 0x1f;
        ((TESObjectLIGH*)s)->sound = 0;
        *(long long*)&((TESObjectLIGH*)s)->data_E0.time = 0;
        *(long long*)&((TESObjectLIGH*)s)->data_E0.color.red = 0;
        *(long long*)&((TESObjectLIGH*)s)->data_E0.fallofExponent = 0;
        *(long long*)&((TESObjectLIGH*)s)->data_E0.nearDistance = 0;
        *(long long*)&((TESObjectLIGH*)s)->data_E0.flickerIntensityAmplitude = 0;
        *(unsigned*)&((TESObjectLIGH*)s)->data_E0.nearDistance = 0x3a83126f;
        *(unsigned*)&((TESObjectLIGH*)s)->fade = 0x3f800000;
        *(unsigned*)&((TESObjectLIGH*)s)->data_E0.fov = 0x42b40000;
        ((TESObjectLIGH*)s)->lensFlare = 0;
    }
    static void* operator new(unsigned long long) { return G4_MMAlloc(0x130); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x130); }
};
}
extern "C" char DAT_141813a58[];
extern "C" char vtbl_141815150[];
extern "C" char vtbl_141815178[];
extern "C" char vtbl_141815418[];
extern "C" char vtbl_141815450[];
extern "C" char vtbl_141815490[];
extern "C" char vtbl_1418154b8[];
extern "C" char vtbl_1418154e0[];
extern "C" char DAT_141814eb8[];
extern "C" char DAT_141815748[];
extern "C" char DAT_141815928[];
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
struct MemoryManager;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char DAT_141815528[];
extern "C" void* BGSBipedObjectForm_ctor(void* self);  // 1401d20a0
extern "C" char* TESRaceForm_ctor(char* a);  // 1401ef710
extern "C" void** TESObject_ctor(void** self);  // 140275af0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_141815c88[];
extern "C" char vtbl_141815ed0[];
extern "C" char vtbl_141815ef8[];
namespace {
struct Obj27bb90 {
    char pad[0x178];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj27bb90() {
        Struct_140154580_Obj27bb90_p* p = (Struct_140154580_Obj27bb90_p*)reinterpret_cast<char*>(this);
        TESObject_ctor(reinterpret_cast<void**>(p));
        TESRaceForm_ctor((char*)p->unk20);
        BGSBipedObjectForm_ctor((char*)p->unk30);
        *reinterpret_cast<void**>((char*)p->unk00) = vtbl_141815c88;
        *reinterpret_cast<void**>((char*)p->unk20) = vtbl_141815ed0;
        *reinterpret_cast<void**>((char*)p->unk30) = vtbl_141815ef8;
        *reinterpret_cast<uint32_t*>((char*)p->unk40) = 0;
        *reinterpret_cast<uint16_t*>((char*)p->unk44) = 0;
        *reinterpret_cast<uint8_t*>((char*)p->unk46) = 0;
        *reinterpret_cast<uint32_t*>((char*)p->unk48) = 0;
        EHVectorConstructorIterator((char*)&p->unk50, 0x38, 2,
                                    reinterpret_cast<void(__cdecl*)(void*)>(BGSModelMaterialSwap_ctor),
                                    reinterpret_cast<void(__cdecl*)(void*)>(BGSModelMaterialSwap_dtor));
        EHVectorConstructorIterator((char*)&p->unkC0, 0x38, 2,
                                    reinterpret_cast<void(__cdecl*)(void*)>(BGSModelMaterialSwap_ctor),
                                    reinterpret_cast<void(__cdecl*)(void*)>(BGSModelMaterialSwap_dtor));
        BSTArrayHeapAllocator_ctor((char*)p->unk150);
        BSTArrayBase_ctor((char*)p->unk160);
        *reinterpret_cast<uint8_t*>((char*)p->unk1A) = 0x66;
        *reinterpret_cast<uint64_t*>((char*)p->unk40) = 0;
        *reinterpret_cast<uint32_t*>((char*)p->unk48) = 0;
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)&p->unk50)->InitializeDataComponent)((char*)&p->unk50);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)&p->unk88)->InitializeDataComponent)((char*)&p->unk88);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)&p->unkC0)->InitializeDataComponent)((char*)&p->unkC0);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)&p->unkF8)->InitializeDataComponent)((char*)&p->unkF8);  // class: GUESS (confidence: medium) (read, not recorded)
        *reinterpret_cast<uint64_t*>((char*)p->unk130) = 0;
        *reinterpret_cast<uint64_t*>((char*)p->unk138) = 0;
        *reinterpret_cast<uint64_t*>((char*)p->unk140) = 0;
        *reinterpret_cast<uint64_t*>((char*)p->unk148) = 0;
        if (*reinterpret_cast<void**>((char*)p->unk150) != nullptr) {
            BSTArrayHeapAllocator_Deallocate((char*)p->unk150);
            *reinterpret_cast<uint32_t*>((char*)p->unk160) = 0;
        }
        *reinterpret_cast<uint64_t*>((char*)p->unk168) = 0;
        *reinterpret_cast<uint64_t*>((char*)p->unk170) = 0;
    }
};
}
extern "C" char DAT_141815a40[];
extern "C" char DAT_141816018[];
extern "C" char DAT_141816de0[];
extern "C" char DAT_141817080[];
extern "C" char DAT_1418170b8[];
extern "C" char DAT_1418170f8[];
extern "C" char DAT_141817138[];
extern "C" char DAT_141817160[];
extern "C" char DAT_141817188[];
extern "C" char DAT_1418171b0[];
extern "C" char DAT_1418171d8[];
extern "C" char DAT_141817200[];
extern "C" char DAT_141817228[];
extern "C" char DAT_141816a60[];
extern "C" char vtbl_141817558[];
extern "C" char vtbl_1418177f8[];
extern "C" char vtbl_141817820[];
extern "C" char vtbl_141817858[];
extern "C" char vtbl_141817898[];
extern "C" char vtbl_1418178c0[];
extern "C" char vtbl_1418178e8[];
extern "C" char DAT_141817380[];
extern "C" void BGSOpenCloseForm_dtor_7ac80(void*);  // 14027ac80
extern "C" char vtbl_141818268[];
extern "C" char vtbl_141818508[];
extern "C" char vtbl_141818540[];
extern "C" char vtbl_141818580[];
extern "C" char vtbl_1418185a8[];
namespace {
struct A {
    char d[0x30];
    A() { ((TESBoundAnimObject*)d)->Construct(); }
    ~A() { TESBoundObject_dtor_79110(d); }
};
struct TFB {
    void* vt;
    TFB() { vt = vtbl_1417e1430; }
    ~TFB() { BaseFormComponent_dtor_46400(this); }
};
struct TF : TFB {
    char m[8];
    TF() { sub_14020d030(m); }
    ~TF() { TESFullName_ctor_4c680(this); }
};
struct C {
    char d[0x38];
    C() { BGSModelMaterialSwap_ctor((TESModelTextureSwap*)d); }
    ~C() { BGSModelMaterialSwap_dtor(d); }
};
struct D {
    char d[0x10];
    D() { BGSDestructibleObjectForm_ctor(d); }
    ~D() { BGSDestructibleObjectForm_dtor_d26f0(d); }
};
struct E {
    char d[8];
    E() {
        char* o = (char*)this - 0x88;
        *(void**)o = vtbl_141818268;
        *(void**)&static_cast<TESFullName&>(*(TESObjectDOOR*)o) = vtbl_141818508;
        *(void**)&static_cast<TESModelTextureSwap&>(*(TESObjectDOOR*)o) = vtbl_141818540;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*(TESObjectDOOR*)o) = vtbl_141818580;
        *(void**)&static_cast<BGSOpenCloseForm&>(*(TESObjectDOOR*)o) = vtbl_1418185a8;
    }
    ~E() { BGSOpenCloseForm_dtor_7ac80(this); }
};
struct F1 {
    char d[0x10];
    F1() { BSTArrayHeapAllocator_ctor(d); }
    ~F1() { BSTArrayHeapAllocator_dtor(d); }
};
struct F2 {
    char d[8];
    F2() { BSTArrayBase_ctor(d); }
};
struct Door : A {
    TF tf;
    C c;
    D d;
    E e;
    char pad[0x28];
    F1 f1;
    F2 f2;
    Door() {
        char* o = (char*)this;
        *(char*)&((TESObjectDOOR*)o)->formType = 0x1d;  // form type byte: DOOR
        ((TESObjectDOOR*)o)->openSound = 0;
        ((TESObjectDOOR*)o)->closeSound = 0;
        ((TESObjectDOOR*)o)->loopSound = 0;
        *(char*)&((TESObjectDOOR*)o)->flags = 0;
    }
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xd0, 0, 0);
    }
    static void operator delete(void* p, size_t n) noexcept { operator_delete_sized(p, n); }
};
}
extern "C" char DAT_141817a30[];
extern "C" char vtbl_141818860[];
extern "C" char vtbl_141818b18[];
extern "C" char vtbl_141818b50[];
extern "C" char vtbl_141818b90[];
extern "C" char vtbl_141818bd0[];
extern "C" char vtbl_141818bf8[];
extern "C" char vtbl_141818c20[];
extern "C" char vtbl_141818c48[];
extern "C" char vtbl_141818c70[];
extern "C" char vtbl_141818c98[];
namespace {
struct Base0_140286410 {
    char pad[0x30];
    __forceinline Base0_140286410() { TESBoundObject_ctor((TESBoundObject*)this); }
    __forceinline ~Base0_140286410() {}
};
struct Str08 {
    char pad[0x08];
    __forceinline Str08() { sub_14020d030(this); }
    __forceinline ~Str08() {}
};
struct Base30 {
    void* vptr;
    Str08 s;
    __forceinline Base30() : vptr(vtbl_1417e1430), s() {}
    __forceinline ~Base30() {}
};
struct Base40 {
    char pad[0x38];
    __forceinline Base40() { BGSModelMaterialSwap_ctor((TESModelTextureSwap*)this); }
    __forceinline ~Base40() {}
};
struct Base78 {
    char pad[0x10];
    __forceinline Base78() { TESIcon_ctor((TESIcon*)this); }
    __forceinline ~Base78() {}
};
struct Base88 {
    char pad[0x10];
    __forceinline Base88() { TESValueForm_ctor((char*)this); }
    __forceinline ~Base88() {}
};
struct Base98 {
    char pad[0x10];
    __forceinline Base98() { TESWeightForm_ctor((char*)this); }
    __forceinline ~Base98() {}
};
struct BaseA8 {
    char pad[0x10];
    __forceinline BaseA8() { BGSDestructibleObjectForm_ctor((char*)this); }
    __forceinline ~BaseA8() {}
};
struct BaseB8 {
    char pad[0x18];
    __forceinline BaseB8() { sub_1401d9150((BGSMessageIcon*)this); }
    __forceinline ~BaseB8() {}
};
struct BaseD0 {
    char pad[0x18];
    __forceinline BaseD0() { BGSPickupPutdownSounds_ctor((char*)this); }
    __forceinline ~BaseD0() {}
};
struct BaseE8 {
    char pad[0x18];
    __forceinline BaseE8() { BGSKeywordForm_ctor((char*)this); }
    __forceinline ~BaseE8() {}
};

struct TESObjectMISC_tu : Base0_140286410, Base30, Base40, Base78, Base88, Base98, BaseA8, BaseB8, BaseD0, BaseE8 {
    static void* operator new(size_t sz) {
        // one-time init of the memory manager before the first allocation
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline TESObjectMISC_tu() {
        char* self = (char*)this;  // src: GUESS (high) (object under construction)
        *(void**)self = vtbl_141818860;
        *(void**)&static_cast<TESFullName&>(*(TESObjectMISC*)self) = vtbl_141818b18;
        *(void**)&static_cast<TESModelTextureSwap&>(*(TESObjectMISC*)self) = vtbl_141818b50;
        *(void**)&static_cast<TESIcon&>(*(TESObjectMISC*)self) = vtbl_141818b90;
        *(void**)&static_cast<TESValueForm&>(*(TESObjectMISC*)self) = vtbl_141818bd0;
        *(void**)&static_cast<TESWeightForm&>(*(TESObjectMISC*)self) = vtbl_141818bf8;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*(TESObjectMISC*)self) = vtbl_141818c20;
        *(void**)&static_cast<BGSMessageIcon&>(*(TESObjectMISC*)self) = vtbl_141818c48;
        *(void**)&static_cast<BGSPickupPutdownSounds&>(*(TESObjectMISC*)self) = vtbl_141818c70;
        *(void**)&static_cast<BGSKeywordForm&>(*(TESObjectMISC*)self) = vtbl_141818c98;
        *(uint8_t*)&((TESObjectMISC*)self)->formType = 0x20;
        TESForm_SetInitialized(self, (char*)(uintptr_t)1);
    }
};
}
extern "C" char DAT_141818618[];
extern "C" void TESObject_dtor_76980(void*);  // 140276980
extern "C" char vtbl_141818e98[];
extern "C" char vtbl_141819138[];
namespace {
struct B {
    char d[0x30];
    B() { ((TESBoundObject*)d)->TESBoundObject::Construct(); }
    ~B() { TESObject_dtor_76980(d); }
};
struct Stat : B {
    char m[0x50];
    Stat() {
        TESObjectSTAT* self = (TESObjectSTAT*)this;  // src: GUESS (medium)
        BGSModelMaterialSwap_ctor((TESModelTextureSwap*)&static_cast<TESModelTextureSwap&>(*self));
        *(void**)self = vtbl_141818e98;
        *(void**)&static_cast<TESModelTextureSwap&>(*self) = vtbl_141819138;
        *(float*)&self->data.materialThresholdAngle = 90.0f;
        *(long long*)&self->data.materialObj = 0;
        *(char*)&((TESObjectSTAT*)self)->data.flags = 0;
        *(short*)&((unsigned char*)&((TESObjectSTAT*)self)->data.flags)[1] = 0;
        ((char*)&((TESObjectSTAT*)self)->data.flags)[3] = 0;
        *(char*)&((TESObjectSTAT*)self)->formType = 0x22;  // form type byte: STAT
    }
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);
    }
    static void operator delete(void* p, size_t n) noexcept { operator_delete_sized(p, n); }
};
}
extern "C" char DAT_141818cd0[];
extern "C" char vtbl_141819390[];
extern "C" char vtbl_141819630[];
extern "C" char vtbl_141819670[];
extern "C" char vtbl_1418196a8[];
extern "C" char DAT_141819178[];
extern "C" char DAT_1418197c8[];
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
extern "C" char DAT_14181abe8[];
extern "C" char vtbl_14181b8e8[];
namespace {
struct Ecz {
    char d[0x48];
    Ecz() {
        char* form = d;  // src: GUESS (medium) (object being constructed)
        ((TESForm*)form)->TESForm::Construct();
        *(void**)form = vtbl_14181b8e8;
        ((BGSEncounterZone*)form)->data.zoneOwner = 0;
        ((BGSEncounterZone*)form)->data.location = 0;
        *(int*)&((BGSEncounterZone*)form)->data.ownerRank = 0;
        ((BGSEncounterZone*)form)->formType = 0x67;  // form-type byte
        ((BGSEncounterZone*)form)->data.zoneOwner = 0;
        ((BGSEncounterZone*)form)->data.location = 0;
        *(long long*)&((BGSEncounterZone*)form)->data.ownerRank = 0;
        *(long long*)&((BGSEncounterZone*)form)->gameData.detachTime = 0;
        *(long long*)&((BGSEncounterZone*)form)->gameData.resetTime = 0;
    }
    static void* operator new(size_t) {
        // Lazy one-time init of the heap allocator before the first allocation.
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);
    }
    static void operator delete(void* mem /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) noexcept {
        operator_delete_sized(mem, size);
    }
};
}
extern "C" char DAT_14181b6b0[];
extern "C" char DAT_14181c2e8[];
extern "C" char* LightingColors_Init(char* a);  // 140203e90
extern "C" char DAT_14181c110[];
extern "C" int DAT_14219e55c;
extern "C" char DAT_14181cfd8[];
extern "C" char DAT_14181d1b8[];
extern "C" char DAT_14181d1f0[];
extern "C" char DAT_14181ca70[];
extern "C" char DAT_14181d2e0[];
extern "C" char DAT_14181d868[];
extern "C" char DAT_14181d6c0[];
extern "C" char DAT_14181da48[];
extern "C" char DAT_14181f0c0[];
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void* TESWeatherList_ctor(void* self);  // 14030a150
namespace {
struct Root {
    void* vt;
    Root() {
        TESForm_ctor((TESForm*)this);
        vt = TESClimate_vftable;
    }
};
struct MemA {
    char d[0x28];
    __forceinline MemA() { TESModel_ctor((void**)this); }
    ~MemA() {}
};
struct MemB {
    char d[0x10];
    __forceinline MemB() { TESWeatherList_ctor(this); }
    ~MemB() {}
};
struct Arr_1402a5730 {
    char d[0x20];
    __forceinline Arr_1402a5730() {
        EHVectorConstructorIterator(this, 0x10, 2, (void(__cdecl*)(void*))TESTexture_ctor, (void(__cdecl*)(void*))TESTexture_dtor_f2a20);
    }
};
struct Climate : Root {
    char pad[0x18];
    MemA a;
    MemB b;
    Arr_1402a5730 arr;
    static void* operator new(size_t) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, false);
    }
};
}
extern "C" void sized_del_1415a743c(void* p, unsigned int sz);
#pragma comment(linker, "/alternatename:sized_del_1415a743c=sub_1415a743c")
extern "C" char DAT_14181ee58[];
extern "C" char DAT_14181f4f8[];
extern "C" void ImageSpaceBaseData_ctor(char* self);  // 141536a40
extern "C" char DAT_14181f2d8[];
extern "C" char DAT_14181f6d8[];
extern "C" void TESObjectLAND_LoadedLandData_InitSDM();  // 1402b3ce0
extern "C" char DAT_141820c00[];
extern "C" char DAT_141820de0[];
extern "C" unsigned char DAT_1431dee78;
extern "C" int DAT_1431dee7c;
extern "C" char DAT_14181fe98[];
extern "C" char DAT_141820e78[];
extern "C" void** TESObjectCELL_ctor(void** param_1);  // 1402b7ce0
extern "C" char DAT_141821570[];
extern "C" char DAT_14182a8f0[];
extern "C" char DAT_14182aeb8[];
extern "C" char DAT_14182b5a8[];
extern "C" char vtbl_14182c5f8[];
namespace {
struct Aspc {
    char d[0x48];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    Aspc() {
        TESBoundObject_ctor((TESBoundObject*)this);
        *(void**)d = vtbl_14182c5f8;
        d[0x1A] = 0x10;
        *(long long*)&((BGSAcousticSpace*)d)->loopingSound = 0;
        *(long long*)&((BGSAcousticSpace*)d)->soundRegion = 0;
        *(long long*)&((BGSAcousticSpace*)d)->reverbType = 0;
    }
};
}
extern "C" char DAT_14182c450[];
extern "C" char DAT_14182cc30[];
extern "C" char DAT_14182c898[];
extern "C" char DAT_14182d380[];
extern "C" char DAT_14182d560[];
extern "C" char DAT_14182d5a0[];
extern "C" char* TESImageSpaceModifiableForm_ctor(char* a);  // 1401e8630
// src: GUESS (low)
namespace {
struct CamScope {
    char* p;  // src: GUESS (low)
    CamScope(char* v) : p(v) {}  // src: GUESS (low)
    ~CamScope() {}
};
}
extern "C" char DAT_14182cf90[];
extern "C" char DAT_14182d918[];
extern "C" char DAT_14182daf8[];
extern "C" char DAT_14182d630[];
extern "C" char DAT_14182db20[];
extern "C" char DAT_141830ba0[];
extern "C" char DAT_1418309f8[];
extern "C" char DAT_141830d80[];
extern "C" void DecalData_ctor(void* self);  // 14032dff0
extern "C" char DAT_141831390[];
extern "C" char DAT_141831570[];
extern "C" char DAT_1418311c0[];
extern "C" char DAT_1418315b0[];
extern "C" char DAT_141831c60[];
extern "C" char DAT_1418324d8[];
extern "C" char DAT_1418324f0[];
extern "C" char DAT_1418326d0[];
extern "C" char DAT_141832710[];
extern "C" char DAT_141832150[];
extern "C" char DAT_141832728[];
extern "C" char DAT_141832dc0[];
extern "C" char DAT_141832fa0[];
extern "C" char DAT_141832ba0[];
extern "C" char DAT_141833328[];
extern "C" char DAT_141833508[];
extern "C" char DAT_141833540[];
extern "C" char DAT_141832ff8[];
extern "C" char DAT_141833f90[];
extern "C" char DAT_141834170[];
extern "C" char DAT_141833d98[];
extern "C" char DAT_1418341d0[];
extern "C" char DAT_141834700[];
extern "C" char DAT_141834e30[];
extern "C" char DAT_141835010[];
extern "C" char DAT_141835048[];
extern "C" char DAT_141834b58[];
extern "C" char DAT_141835378[];
extern "C" char DAT_141835560[];
extern "C" char DAT_1418350b8[];
extern "C" char DAT_1418357f8[];
extern "C" char DAT_1418359d8[];
extern "C" char DAT_1418355c8[];
extern "C" char DAT_141835d60[];
extern "C" char DAT_141839ed8[];
extern "C" char DAT_14183a4c8[];
extern "C" char DAT_14183a2a8[];
extern "C" char DAT_14183a6c8[];
extern "C" char DAT_141851e50[];
extern "C" char DAT_141852030[];
extern "C" char DAT_141852068[];
extern "C" char DAT_141852098[];
extern "C" char DAT_1418520d0[];
extern "C" char* BGSMenuDisplayObject_ctor(char* self /* src: GUESS (low) */);  // 1401d8f40
namespace {
struct ObjGuard {
    char* p;
    ObjGuard(char* q) : p(q) {}
    ~ObjGuard() { p = 0; }
};
}
extern "C" char DAT_1418518d0[];
extern "C" char DAT_1418520f8[];
extern "C" char vtbl_141852700[];
extern "C" char vtbl_1418528e0[];
namespace {
struct Base1 {
    char pad[0x20];
    __forceinline Base1() { TESForm_ctor((TESForm*)this); }
    __forceinline ~Base1() {}
};
struct FullNameStr {
    void* p;
    __forceinline FullNameStr() { sub_14020d030(this); }
    __forceinline ~FullNameStr() {}
};
struct Base2 {
    void* vft;
    FullNameStr str;
    __forceinline Base2() : vft(vtbl_1417e1430), str() {}
    __forceinline ~Base2() {}
};
struct TESWordOfPower_local : Base1, Base2 {
    FullNameStr translation;
    static __forceinline void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}
    __forceinline TESWordOfPower_local() : Base1(), Base2() {
        *(void**)this = vtbl_141852700;
        *(void**)&static_cast<TESFullName&>(*(TESWordOfPower*)this) = vtbl_1418528e0;
        *((uint8_t*)&((TESWordOfPower*)this)->formType) = 0x76;
    }
};
}
extern "C" char DAT_141852530[];
extern "C" char DAT_141852918[];
extern "C" char DAT_141852cf0[];
extern "C" char DAT_141853270[];
namespace {
struct EhScope {
    ~EhScope() {}
};
}
extern "C" char DAT_141853b18[];
extern "C" char DAT_141853988[];
extern "C" char DAT_141854d28[];
extern "C" void __cdecl TESModelTri_ctor(void* p);  // 140390cc0
extern "C" void __cdecl TESModel_dtor_90db0(void* p);  // 140390db0
extern "C" char DAT_1418554a8[];
extern "C" char DAT_141855688[];
extern "C" char DAT_1418556c0[];
extern "C" char DAT_141855178[];
extern "C" char DAT_1418558f8[];
extern "C" char DAT_141855b98[];
extern "C" char DAT_141855bd8[];
extern "C" void BGSIdleCollection_Ctor(char* self);  // 1401d75f0
extern "C" char DAT_141855700[];
extern "C" char DAT_141855c10[];
extern "C" char DAT_141856170[];
extern "C" char DAT_1418565c0[];
extern "C" char vtbl_1418572e8[];
extern "C" char vtbl_1418574c8[];
extern "C" char vtbl_141857500[];
extern "C" char vtbl_141857528[];
namespace {
struct Base1_140395670 {
    char pad[0x20];
    __forceinline Base1_140395670() { TESForm_ctor((TESForm*)this); }
    __forceinline ~Base1_140395670() {}
};
struct FullNameStr_140395670 {
    void* p;
    __forceinline FullNameStr_140395670() { sub_14020d030(this); }
    __forceinline ~FullNameStr_140395670() {}
};
struct Base2_140395670 {
    void* vft;
    FullNameStr_140395670 str;
    __forceinline Base2_140395670() : vft(vtbl_1417e1430), str() {}
    __forceinline ~Base2_140395670() {}
};
struct Base3 {
    char pad[0x10];
    __forceinline Base3() { TESDescription_ctor((TESDescription*)this); }
    __forceinline ~Base3() {}
};
struct Base4 {
    char pad[0x10];
    __forceinline Base4() { TESIcon_ctor((TESIcon*)this); }
    __forceinline ~Base4() {}
};
struct CondMember {
    void* p;
    __forceinline CondMember() { TESCondition_ctor((char*)this); }
    __forceinline ~CondMember() {}
};
struct SubArrA {
    char pad[0x10];
    __forceinline SubArrA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubArrA() {}
};
struct SubArrB {
    char pad[0x8];
    __forceinline SubArrB() { BSTArrayBase_ctor((char*)this); }
};
struct SubArr {
    SubArrA a;
    SubArrB b;
    __forceinline SubArr() {}
    __forceinline ~SubArr() {}
};
struct BGSPerk_tu : Base1_140395670, Base2_140395670, Base3, Base4 {
    uint32_t f50;
    uint8_t f54;
    uint8_t pad55[3];
    CondMember conds;
    SubArr entries;
    uint64_t f78;
    // allocator: lazily initialises the memory manager once (state 2 = ready)
    static __forceinline void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}
    __forceinline BGSPerk_tu() : Base1_140395670(), Base2_140395670(), Base3(), Base4() {
        // vtable pointers for the primary class and its secondary base subobjects
        *(void**)this = vtbl_1418572e8;
        *(void**)&static_cast<TESFullName&>(*(BGSPerk*)this) = vtbl_1418574c8;
        *(void**)&static_cast<TESDescription&>(*(BGSPerk*)this) = vtbl_141857500;
        *(void**)&static_cast<TESIcon&>(*(BGSPerk*)this) = vtbl_141857528;
        *((uint8_t*)&((BGSPerk*)this)->formType) = 0x5c;
        f50 = 0x1010000;
        f54 = 0;
        f78 = 0;
    }
};
}
extern "C" char DAT_141856c18[];
extern "C" char DAT_141857c18[];
extern "C" char DAT_141858738[];
extern "C" char DAT_141858b38[];
extern "C" char DAT_141859da0[];
extern "C" char vtbl_14185b410[];
extern "C" char vtbl_14185b5f0[];
extern "C" char vtbl_14185b628[];
extern "C" char vtbl_14185b650[];
extern "C" unsigned DAT_1420a13a8;
extern "C" unsigned DAT_1420a12a0;
extern "C" char DAT_14185b250[];
namespace {
struct FFGuard {
    void* p;
    explicit FFGuard(void* q) : p(q) {}
    ~FFGuard() {}
};
}
extern "C" char vtbl_14185b858[];
extern "C" char vtbl_14185ba38[];
extern "C" char vtbl_14185ba70[];
extern "C" char DAT_14185b690[];
extern "C" char vtbl_14185be90[];
extern "C" char vtbl_14185c070[];
extern "C" char vtbl_14185c0a8[];
extern "C" void TESReactionForm_ctor(void* self);  // 1401ef940
extern "C" char DAT_14185bab0[];
extern "C" char DAT_14185c1a0[];
// Lazy-inits the MM singleton, allocates 0x268 bytes, and constructs an NPC via sub_1403bb820 if non-null.
struct NPC;
extern "C" NPC* TESNPC_ctor(NPC* self);  // 1403bb820
extern "C" char DAT_14185d4b8[];
extern "C" void* TESQuest_ctor(void* p /* src: GUESS (low) */);  // 1403cdf70
extern "C" char DAT_14185fc38[];
extern "C" void* TESRace_ctor(Struct_1403e3050* p);
extern "C" char DAT_1418610e8[];
extern "C" char DAT_141862678[];
extern "C" char DAT_141863438[];
extern "C" void* BSNavmesh_ctor(void* self);  // 1411dea00
extern "C" char DAT_141820bc8[];
extern "C" char DAT_1418d9388[];
extern "C" char DAT_1418d9588[];
extern "C" char DAT_1418d95a0[];
extern "C" char DAT_1418d8a30[];
extern "C" char DAT_1418e7810[];
extern "C" char DAT_1418e7bc8[];
extern "C" char DAT_1418e7eb8[];

// sub_140154580  name: ConcreteFormFactory<ScrollItem,23>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140154580 -- ScrollItem factory: new ScrollItem() via the MemoryManager (null-checked):
// SpellItem base (OOL ctor) + model/destructible/pickup/weight/value components, 11 vtables,
// formType 0x17, then the scroll init sub_1401551d0.
TESForm* ConcreteFormFactory::CreateImpl_ScrollItem() {
    SKD_FN(140154580);
    return (TESForm*)(new ScrollItemT());
}

// sub_140154710  name: ConcreteFormFactory<ScrollItem,23>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_ScrollItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140154710);
    try {
        *(char**)this = ConcreteFormFactory_ScrollItem_23_vftable;
        IFormFactory_UnregisterFormFactory(0x17);
        *(char**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140154bb0  name: ConcreteFormFactory<ScrollItem,23>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<ScrollItem,23> -> IFormFactory into its object in this order (RTTI))
// sub_140154bb0: ConcreteFormFactory<ScrollItem,23> ctor; sets vptr, calls sub_1401e2e40(23), then IFormFactory vptr.
void** ConcreteFormFactory::Destruct_ScrollItem() {
    SKD_FN(140154bb0);
    try {
        *((void**)this) = ConcreteFormFactory_ScrollItem_23_vftable;
        IFormFactory_UnregisterFormFactory(0x17);
    } catch (...) {
        throw;
    }
    *((void**)this) = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}

// sub_140154ef0  name: ConcreteFormFactory<SpellItem,22>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140154ef0: ConcreteFormFactory<SpellItem,22> dtor (vptr reset, base teardown, optional sized delete).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140154ef0);
    try {
        *(void**)this = ConcreteFormFactory_SpellItem_22_vftable;
        IFormFactory_UnregisterFormFactory(0x16);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            reinterpret_cast<void (*)(void*, unsigned int)>(&operator_delete_sized)(this, 0x10);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140155b90  name: ConcreteFormFactory<SpellItem,22>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<SpellItem,22> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<SpellItem,22> ctor: set vtable, call base helper with 22, reset to IFormFactory vtable.
void** ConcreteFormFactory::Destruct_SpellItem() {
    SKD_FN(140155b90);
    try {
        *((void**)this) = ConcreteFormFactory_SpellItem_22_vftable;
        IFormFactory_UnregisterFormFactory(0x16);
        *((void**)this) = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}

// sub_14024edc0  name: ConcreteFormFactory<TESRegion,58>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14024edc0: allocate and initialise a TESRegion (0x50) with 0x18 and 0x10 sub-allocations.
TESForm* ConcreteFormFactory::CreateImpl_TESRegion() {
    SKD_FN(14024edc0);
    Struct_14024edc0_region* region;  // src: GUESS (medium) (allocated 0x50-byte TESRegion)
    char* subObj;  // src: GUESS (low) (result of the 0x18 sub-allocation)
    Struct_14024edc0* slots;  // src: GUESS (low) (zeroed 0x10-byte sub-allocation)
    // Lazily initialise the memory manager once (guard value 2 means ready).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    region = (Struct_14024edc0_region*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (low)
    if (!region)
        return 0;
    ((TESForm*)region)->TESForm::Construct();  // src: GUESS (low)
    region->unk00 = TESRegion_vftable;
    region->unk40 = 0;
    region->unk48 = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        char* buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (low)
        if (buf)
            subObj = TESRegionDataList_ctor(buf, (char*)1);  // src: GUESS (low)
        else
            subObj = 0;
    }
    region->unk20 = subObj;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    slots = (Struct_14024edc0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
    if (slots) {
        slots->unk00 = 0;
        slots->unk08 = 0;
    } else {
        slots = 0;
    }
    region->unk28 = (char*)slots;
    region->unk1A = 0x3a;
    region->unk30 = 0;
    region->unk38 = 0;
    return (TESForm*)(region);  // src: GUESS (low)
}

// sub_14024ef20  name: ConcreteFormFactory<TESRegion,58>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<TESRegion,58> (base IFormFactory); frees 0x10-byte object when a2&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESRegion(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14024ef20);
    try {
        *(void**)this = ConcreteFormFactory_TESRegion_58_vftable;
        IFormFactory_UnregisterFormFactory(0x3a);
        *(void**)this = IFormFactory_vftable;
        // flags bit 0 set: free the object (deleting dtor)
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14025b540  name: ConcreteFormFactory<BGSAddonNode,94>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a 0x80-byte BGSAddonNode-style object; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSAddonNode() {
    SKD_FN(14025b540);
    EhFrame guard;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14025b540_node* node = (Struct_14025b540_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);  // src: GUESS (medium)
    if (!node)
        return 0;
    ((TESBoundObject*)node)->TESBoundObject::Construct();  // src: GUESS (low)
    BGSModelMaterialSwap_ctor((TESModelTextureSwap*)&node->unk30);  // src: GUESS (low)
    node->unk00 = BGSAddonNode_vftable;
    node->unk30 = BGSAddonNode_vftable_TESModelTextureSwap;
    node->unk68 = -1;
    node->unk78 = 0;
    node->unk1A = 0x5e;
    node->unk70 = 0;
    return (TESForm*)(node);  // src: GUESS (low)
}

// sub_14025b620  name: ConcreteFormFactory<BGSAddonNode,94>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14025b620: IFormFactory-derived ctor (vptr chain, base init 0x5E), optional free(this,0x10) when flag bit0 set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSAddonNode(unsigned int flag /* src: GUESS (low) (bit0 tested as a flags byte) */) {
    SKD_FN(14025b620);
    try {
        *((void**)this) = ConcreteFormFactory_BGSAddonNode_94_vftable;
        IFormFactory_UnregisterFormFactory(0x5e);
        *((void**)this) = IFormFactory_vftable;
        // bit0 set: release the object's storage (size 0x10) via the free routine
        if (flag & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14025c0a0  name: ConcreteFormFactory<BGSAddonNode,94>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSAddonNode,94> -> IFormFactory into its object in this order (RTTI))
// sub_14025c0a0: ConcreteFormFactory<BGSAddonNode,94> ctor; registers type 0x5e, then rebinds vptr to IFormFactory.
void** ConcreteFormFactory::Destruct_BGSAddonNode() {
    SKD_FN(14025c0a0);
    try {
        // first vptr is the concrete factory table; type is registered below
        *((void**)this) = ConcreteFormFactory_BGSAddonNode_94_vftable;
        IFormFactory_UnregisterFormFactory(0x5Eu);
        // final vptr is IFormFactory
        *((void**)this) = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}

// sub_14025c1e0  name: ConcreteFormFactory<BGSApparatus,33>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a 0x120-byte BGSApparatus-style object via the MM singleton; returns it or 0.
TESForm* ConcreteFormFactory::CreateImpl_BGSApparatus() {
    SKD_FN(14025c1e0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));  // MemoryManager::OneTimeInit
        // MemoryManager::GetThreadScrapHeap allocation of 0x120 bytes, no alignment
        BGSApparatus* apparatus = (BGSApparatus*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x120, 0, false);  // src: GUESS (medium)
        if (!apparatus)
            return 0;
        sub_1402866c0(apparatus);  // TESForm_ConstructComposite; src: GUESS (low)
        TESQualityForm_ctor((char*)&static_cast<TESQualityForm&>(*apparatus));  // src: GUESS (low)
        TESDescription_ctor((&static_cast<TESDescription&>(*apparatus)));  // TESDescription::TESDescription; src: GUESS (low)
        (*(void**)apparatus) = BGSApparatus_vftable;
        *(void**)&static_cast<TESFullName&>(*apparatus) = BGSApparatus_vftable_TESFullName;
        *(void**)&static_cast<TESModelTextureSwap&>(*apparatus) = BGSApparatus_vftable_TESModelTextureSwap;
        *(void**)&static_cast<TESIcon&>(*apparatus) = BGSApparatus_vftable_TESIcon;
        *(void**)&static_cast<TESValueForm&>(*apparatus) = BGSApparatus_vftable_TESValueForm;
        *(void**)&static_cast<TESWeightForm&>(*apparatus) = BGSApparatus_vftable_TESWeightForm;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*apparatus) = BGSApparatus_vftable_BGSDestructibleObjectForm;
        *(void**)&static_cast<BGSMessageIcon&>(*apparatus) = BGSApparatus_vftable_BGSMessageIcon;
        *(void**)&static_cast<BGSPickupPutdownSounds&>(*apparatus) = BGSApparatus_vftable_BGSPickupPutdownSounds;
        *(void**)&static_cast<BGSKeywordForm&>(*apparatus) = BGSApparatus_vftable_BGSKeywordForm;
        *(void**)&static_cast<TESQualityForm&>(*apparatus) = BGSApparatus_vftable_TESQualityForm;
        *(void**)&static_cast<TESDescription&>(*apparatus) = BGSApparatus_vftable_TESDescription;
        apparatus->formType = 0x21;
        TESForm_SetInitialized((char*)apparatus, (char*)1);  // src: GUESS (low)
        return apparatus;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14025c350  name: ConcreteFormFactory<BGSApparatus,33>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSApparatus,33> -> IFormFactory into its object in this order (RTTI))
// Form factory ctor for BGSApparatus (idx 0x21): sets vtables, optional delete of size 0x10 when a2&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSApparatus(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14025c350);
    try {
        ((void**)this)[0] = ConcreteFormFactory_BGSApparatus_33_vftable;
        IFormFactory_UnregisterFormFactory(0x21);
        ((void**)this)[0] = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14025cbe0  name: ConcreteFormFactory<BGSArtObject,125>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14025cbe0: lazy-init guard, allocate 0x70-byte BGSArtObject, construct base + sub-object, set vtables/fields.
TESForm* ConcreteFormFactory::CreateImpl_BGSArtObject() {
    SKD_FN(14025cbe0);
    try {
        // One-time init of the memory manager; the guard value 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // Object shares the TESBoundObject base layout (formType at 0x1A).
        TESBoundObject* artObject = (TESBoundObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium)
        if (!artObject)
            return nullptr;
        artObject->TESBoundObject::Construct();  // src: GUESS (low)
        BGSModelMaterialSwap_ctor((TESModelTextureSwap*)&((Struct_14025cbe0_artObject*)artObject)->unk30);  // src: GUESS (low)
        *(void**)artObject = BGSArtObject_vftable;
        ((Struct_14025cbe0_artObject*)artObject)->unk30 = BGSArtObject_vftable_TESModelTextureSwap;
        artObject->formType = 0x7D;
        ((Struct_14025cbe0_artObject*)artObject)->unk68 = 0;
        return artObject;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14025cca0  name: ConcreteFormFactory<BGSArtObject,125>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSArtObject,125> -> IFormFactory into its object in this order (RTTI))
// sub_14025cca0: BGSArtObject form-factory ctor (vptr sets, sub_1401e2e40(0x7d), optional sub_1415a743c(this,0x10) when flags&1)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSArtObject(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14025cca0);
    // First vtable pointer is the base-class vptr, set before the helper call.
    *((void**)this) = ConcreteFormFactory_BGSArtObject_125_vftable;
    IFormFactory_UnregisterFormFactory(0x7d);
    // Final vtable pointer for BGSArtObject.
    *((void**)this) = IFormFactory_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14025d620  name: ConcreteFormFactory<BGSArtObject,125>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSArtObject,125> -> IFormFactory into its object in this order (RTTI))
// sub_14025d620: ConcreteFormFactory<BGSArtObject,125> ctor; sets vptr, calls sub_1401e2e40(0x7d), resets vptr to IFormFactory.
void** ConcreteFormFactory::Destruct_BGSArtObject() {
    SKD_FN(14025d620);
    *((void**)this) = ConcreteFormFactory_BGSArtObject_125_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x7d);
    } catch (...) {
        throw;
    }
    *((void**)this) = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}

// sub_14025dbb0  name: ConcreteFormFactory<BGSConstructibleObject,49>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14025dbb0: lazily inits allocator, allocates 0x58-byte BGSConstructibleObject, constructs it, returns it (or 0).
TESForm* ConcreteFormFactory::CreateImpl_BGSConstructibleObject() {
    SKD_FN(14025dbb0);
    // one-time init of the memory manager before the first allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BGSConstructibleObject* object = (BGSConstructibleObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    if (!object)
        return 0;
    object->TESForm::Construct();  // src: GUESS (low)
    *(void**)object = BGSConstructibleObject_vftable;
    TESContainer_ctor((char*)&object->requiredItems);  // src: GUESS (low)
    TESCondition_ctor((char*)&object->conditions);  // src: GUESS (low)
    object->data.numConstructed = 1;
    object->formType = 0x31;
    object->createdItem = 0;
    object->benchKeyword = 0;
    // slot 1 of the sub-object at +0x20, called on that sub-object
    ((TESContainer*)&object->requiredItems)->InitializeDataComponent();  // src: GUESS (confidence: medium) (read off the code: vcall TESContainer)
    return object;  // src: GUESS (low)
}

// sub_14025dc90  name: ConcreteFormFactory<BGSConstructibleObject,49>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14025dc90: form-factory ctor for ConcreteFormFactory<BGSConstructibleObject,49>; frees this if a2&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSConstructibleObject(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14025dc90);
    try {
        // first vtable pointer, then the 0x31 registration call, then the final vtable
        *(void**)this = ConcreteFormFactory_BGSConstructibleObject_49_vftable;
        IFormFactory_UnregisterFormFactory(0x31);
        *(void**)this = IFormFactory_vftable;
        if ((freeSelf & 1) != 0)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14025e870  name: ConcreteFormFactory<BGSDebris,88>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a BGSDebris object (0x38 bytes) from the global MM singleton; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSDebris() {
    SKD_FN(14025e870);
    // lazily initialize the MM singleton once (state 2 == ready)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BGSDebris* debris = (BGSDebris*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
    if (!debris)
        return 0;
    debris->TESForm::Construct();  // src: GUESS (low)
    (*(void**)debris) = desc_14180c3e8;
    *(void**)(&static_cast<BGSPreloadable&>(*debris)) = desc_14180c5c8;
    debris->data.item = 0;
    debris->data.next = 0;
    debris->formType = 0x58;
    return debris;  // src: GUESS (low)
}

// sub_14025e920  name: ConcreteFormFactory<BGSDebris,88>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSDebris,88> -> IFormFactory into its object in this order (RTTI))
// Ctor for ConcreteFormFactory<BGSDebris,88>: sets vptrs, allocates 0x58 bytes via sub_1401e2e40, optionally calls sub_1415a743c(this,0x10) when bit0 of a2 is set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSDebris(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14025e920);
    *((void**)this) = ConcreteFormFactory_BGSDebris_88_vftable;
    IFormFactory_UnregisterFormFactory(0x58);
    *((void**)this) = IFormFactory_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140260440  name: ConcreteFormFactory<BGSExplosion,87>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSExplosion(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140260440);
    *(void**)this = ConcreteFormFactory_BGSExplosion_87_vftable;
    IFormFactory_UnregisterFormFactory(0x57);
    *(void**)this = IFormFactory_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140261c80  name: ConcreteFormFactory<BGSHazard,51>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar-deleting ctor for ConcreteFormFactory<BGSHazard,51>: set vptrs, base init, optional sized free.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSHazard(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140261c80);
    try {
        // First vptr is the derived-class table; the base init below reads the object through it.
        *(void**)this = ConcreteFormFactory_BGSHazard_51_vftable;
        IFormFactory_UnregisterFormFactory(0x33);
        // Final vptr for this class replaces the intermediate one.
        *(void**)this = IFormFactory_vftable;
        // Bit 0 of the flags requests the scalar-deleting free of the 0x10-byte object.
        if (deleteFlags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402627c0  name: ConcreteFormFactory<BGSLensFlare,135>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// BGSLensFlare factory allocator & constructor
TESForm* ConcreteFormFactory::CreateImpl_BGSLensFlare() {
    SKD_FN(1402627c0);
    return (TESForm*)(new BGSLensFlareObj());
}

// sub_1402628d0  name: ConcreteFormFactory<BGSLensFlare,135>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (Sets vtables, calls a base teardown with 0x87, then frees self with size 0x10 when flags bit 0 is se)
// sub_1402628d0: IFormFactory/ConcreteFormFactory<BGSLensFlare,135> ctor with optional scalar delete (flag bit 0)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSLensFlare(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402628d0);
    try {
        *(void**)this = ConcreteFormFactory_BGSLensFlare_135_vftable;
        IFormFactory_UnregisterFormFactory(0x87);  // 0x87 == 135, the form type id for this factory
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402636c0  name: ConcreteFormFactory<BGSVolumetricLighting,137>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocating ctor: MemoryManager alloc 0x50, base form ctor, member ctor at +0x20, set vtable and form type 0x89.
TESForm* ConcreteFormFactory::CreateImpl_BGSVolumetricLighting() {
    SKD_FN(1402636c0);
    return (TESForm*)(new Obj());
}

// sub_140263760  name: ConcreteFormFactory<BGSVolumetricLighting,137>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140263760: ConcreteFormFactory<BGSVolumetricLighting,137> ctor / scalar deleting dtor
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSVolumetricLighting(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140263760);
    *(void**)this = ConcreteFormFactory_BGSVolumetricLighting_137_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x89);
    } catch (...) { throw; }
    *(void**)this = IFormFactory_vftable;
    // bit 0 of flags selects the scalar-deleting path, which frees this
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140263d80  name: ConcreteFormFactory<BGSMovableStatic,36>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140263d80: lazily allocates and initialises a 0xB0-byte BGSMovableStatic-type object (TESFullName base); returns obj+0x20 or 0.
TESForm* ConcreteFormFactory::CreateImpl_BGSMovableStatic() {
    SKD_FN(140263d80);
    BGSMovableStatic* obj;  // src: GUESS (medium) allocated 0xB0-byte object
    // one-time init of the memory manager before first allocation
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    obj = (BGSMovableStatic*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);
    if (obj) {
        *(void**)obj = TESFullName_vftable;
        sub_14020d030(&obj->fullName);
        BGSDestructibleObjectForm_ctor((char*)&static_cast<BGSDestructibleObjectForm&>(*obj));
        TESObjectSTAT_ctor((char*)&static_cast<TESObjectSTAT&>(*obj));
        *(void**)obj = BGSMovableStatic_vftable;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*obj) = BGSMovableStatic_vftable_BGSDestructibleObjectForm;
        *(void**)&static_cast<TESObjectSTAT&>(*obj) = BGSMovableStatic_vftable_TESObjectSTAT;
        *(void**)&static_cast<TESModelTextureSwap&>(*obj) = BGSMovableStatic_vftable_TESModelTextureSwap;
        obj->data_A8.flags = 0;
        obj->formType = 0x24;
        obj->soundLoop = 0;
    } else {
        obj = 0;
    }
    return (TESForm*)(obj ? (char*)&static_cast<TESObjectSTAT&>(*obj) : 0);
}

// sub_140263e80  name: ConcreteFormFactory<BGSMovableStatic,36>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Form factory ctor (ConcreteFormFactory<BGSMovableStatic,36>): set vtable, base init, optional free with flag bit 0.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSMovableStatic(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140263e80);
    // first vtable is the base-class vtable, replaced by the concrete one below
    *(void**)this = ConcreteFormFactory_BGSMovableStatic_36_vftable;
    IFormFactory_UnregisterFormFactory(0x24);
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140264530  name: ConcreteFormFactory<BGSOutfit,124>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140264530 -- OTFT ConcreteFormFactory::CreateImpl_ScrollItem (factory vtbl[1]): allocate a 0x38-byte
// BGSOutfit from the MemoryManager, run the TESForm base ctor, stamp vtbl_14180e338, construct
// the BSTArray<formID> at +0x20 (allocator part + base part, whole-array dtor on unwind), run
// the form's init hook and set the form type byte (+0x1a) to 0x7c ('OTFT'). Null on alloc failure.
TESForm* ConcreteFormFactory::CreateImpl_BGSOutfit() {
    SKD_FN(140264530);
    return (TESForm*)(new Outfit());
}

// sub_140264600  name: ConcreteFormFactory<BGSOutfit,124>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140264600: ConcreteFormFactory<BGSOutfit,124> ctor; optional scalar delete (size 0x10) when a2&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSOutfit(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140264600);
    try {
        *((void**)this) = ConcreteFormFactory_BGSOutfit_124_vftable;
        IFormFactory_UnregisterFormFactory(0x7C);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140264e60  name: ConcreteFormFactory<BGSProjectile,50>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a BGSProjectile (0x138 bytes) via the MM singleton; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSProjectile() {
    SKD_FN(140264e60);
    BGSProjectile* projectile;  // src: GUESS (medium) (allocated 0x138-byte form, layout not in headers)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    projectile = (BGSProjectile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138, 0, 0);  // src: GUESS (low)
    if (!projectile)
        return 0;
    projectile->TESBoundObject::Construct();  // src: GUESS (low)
    *(void**)&static_cast<TESFullName&>(*projectile) = vtbl_1417e1430;
    sub_14020d030(&projectile->fullName);  // src: GUESS (low)
    TESModel_ctor((void**)&static_cast<TESModel&>(*projectile));  // src: GUESS (low)
    *(void**)&static_cast<BGSPreloadable&>(*projectile) = vtbl_14180c3b8;
    BGSDestructibleObjectForm_ctor((char*)&static_cast<BGSDestructibleObjectForm&>(*projectile));  // src: GUESS (low)
    *(void**)projectile = vtbl_14180e9c0;
    *(void**)&static_cast<TESFullName&>(*projectile) = vtbl_14180ec60;
    *(void**)&static_cast<TESModel&>(*projectile) = vtbl_14180ec98;
    *(void**)&static_cast<BGSPreloadable&>(*projectile) = vtbl_14180ecd8;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*projectile) = vtbl_14180ed08;
    *(unsigned long long*)&projectile->data_80.flags = 0x10000;
    projectile->data_80.speed = 1000.0f;
    projectile->data_80.range = 10000.0f;
    *(unsigned long long*)&projectile->data_80.tracerChance = 0;
    *(unsigned int*)&projectile->data_80.explosionTimer = 0;
    projectile->data_80.light = 0;
    projectile->data_80.muzzleFlashLight = 0;
    projectile->data_80.explosionType = 0;
    projectile->data_80.activeSoundLoop = 0;
    *(unsigned int*)&projectile->data_80.muzzleFlashDuration = 0;
    *(unsigned long long*)&projectile->data_80.fadeOutTime = 0x3f000000ULL;
    projectile->data_80.countdownSound = 0;
    projectile->data_80.deactivateSound = 0;
    projectile->data_80.defaultWeaponSource = 0;
    *(unsigned int*)&projectile->data_80.coneSpread = 0;
    *(unsigned long long*)&projectile->data_80.collisionRadius = 0x41200000ULL;
    projectile->data_80.relaunchInterval = fDefaultRelaunchInterval;
    projectile->data_80.decalData = 0;
    projectile->data_80.collisionLayer = 0;
    TESModel_ctor((void**)&projectile->muzzleFlashModel);  // src: GUESS (low)
    projectile->formType = 0x32;
    // default-field block below is repeated verbatim in the source
    *(unsigned long long*)&projectile->data_80.flags = 0x10000;
    projectile->data_80.speed = 1000.0f;
    projectile->data_80.range = 10000.0f;
    *(unsigned long long*)&projectile->data_80.tracerChance = 0;
    *(unsigned int*)&projectile->data_80.explosionTimer = 0;
    projectile->data_80.light = 0;
    projectile->data_80.muzzleFlashLight = 0;
    projectile->data_80.explosionType = 0;
    projectile->data_80.activeSoundLoop = 0;
    *(unsigned int*)&projectile->data_80.muzzleFlashDuration = 0;
    *(unsigned long long*)&projectile->data_80.fadeOutTime = 0x3f000000ULL;
    projectile->data_80.countdownSound = 0;
    projectile->data_80.deactivateSound = 0;
    projectile->data_80.defaultWeaponSource = 0;
    *(unsigned int*)&projectile->data_80.coneSpread = 0;
    *(unsigned long long*)&projectile->data_80.collisionRadius = 0x41200000ULL;
    projectile->data_80.relaunchInterval = fDefaultRelaunchInterval;
    projectile->data_80.decalData = 0;
    projectile->data_80.collisionLayer = 0;
    ((BaseFormComponent*)&projectile->muzzleFlashModel)->InitializeDataComponent();
    projectile->soundLevel = 1;
    return projectile;  // src: GUESS (low)
}

// sub_1402650f0  name: ConcreteFormFactory<BGSProjectile,50>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (sets vtable twice, calls index-50 setup, conditionally deletes via flag bit0 scalar deleting dtor pa)
// sub_1402650f0: ConcreteFormFactory<BGSProjectile,50> ctor (+ optional delete when flag bit0 set)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSProjectile(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402650f0);
    try {
        // first vtable pointer, then a factory setup call with index 50, then the final vtable
        *(void**)this = ConcreteFormFactory_BGSProjectile_50_vftable;
        IFormFactory_UnregisterFormFactory(0x32);
        *(void**)this = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140266870  name: ConcreteFormFactory<BGSStaticCollection,35>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
TESForm* ConcreteFormFactory::CreateImpl_BGSStaticCollection() {
    SKD_FN(140266870);
    try {
        // one-time init of the memory manager (state 2 = ready)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESBoundObject* object = (TESBoundObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
        if (!object)
            return nullptr;
        object->TESBoundObject::Construct();  // src: GUESS (low)
        BGSModelMaterialSwap_ctor((TESModelTextureSwap*)&((Struct_140266870_object*)object)->unk30);  // src: GUESS (low)
        (*(void**)object) = BGSStaticCollection_vftable;
        ((Struct_140266870_object*)object)->unk30 = BGSStaticCollection_vftable_TESModelTextureSwap;
        object->formType = 0x23;
        return object;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140266930  name: ConcreteFormFactory<BGSStaticCollection,35>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140266930: ConcreteFormFactory<BGSStaticCollection,35> scalar deleting dtor (sized delete if flag&1)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSStaticCollection(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140266930);
    try {
        *(void**)this = ConcreteFormFactory_BGSStaticCollection_35_vftable;
        IFormFactory_UnregisterFormFactory(0x23);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140266ef0  name: ConcreteFormFactory<BGSTalkingActivator,25>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140266ef0: lazy-init MM singleton, allocate 0xD8-byte BGSTalkingActivator, construct it, return it or 0.
TESForm* ConcreteFormFactory::CreateImpl_BGSTalkingActivator() {
    SKD_FN(140266ef0);
    // Init state 2 means the MemoryManager singleton is ready; otherwise run its one-time init.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BGSTalkingActivator* activator = (BGSTalkingActivator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (medium)
    if (!activator)
        return 0;
    activator->TESObjectACTI::Construct();  // TESFurniture base constructor (known name); src: GUESS (low)
    // Vtable pointers for the derived classes, written over the base ctor's vtables.
    *(void**)(activator) = BGSTalkingActivator_vftable;
    *(void**)&static_cast<TESFullName&>(*activator) = BGSTalkingActivator_vftable_TESFullName;
    *(void**)&static_cast<TESModelTextureSwap&>(*activator) = BGSTalkingActivator_vftable_TESModelTextureSwap;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*activator) = BGSTalkingActivator_vftable_BGSDestructibleObjectForm;
    *(void**)&static_cast<BGSOpenCloseForm&>(*activator) = BGSTalkingActivator_vftable_BGSOpenCloseForm;
    *(void**)&static_cast<BGSKeywordForm&>(*activator) = BGSTalkingActivator_vftable_BGSKeywordForm;
    activator->formType = 0x19;
    activator->voiceType = 0;
    TESObjectACTI_InitializeData((char*)activator);  // src: GUESS (low)
    return activator;  // src: GUESS (low)
}

// sub_140266fe0  name: ConcreteFormFactory<BGSTalkingActivator,25>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140266fe0: ConcreteFormFactory<BGSTalkingActivator,25> scalar dtor/ctor (conditional free, size 0x10)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSTalkingActivator(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140266fe0);
    try {
        *((void**)this) = ConcreteFormFactory_BGSTalkingActivator_25_vftable;
        IFormFactory_UnregisterFormFactory(0x19);
        *((void**)this) = IFormFactory_vftable;
        // bit 0 of the flag selects the sized free of the 0x10-byte object
        if ((freeSelf & 1) != 0)
            operator_delete_sized(this, 0x10u);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140268480  name: ConcreteFormFactory<TESAmmo,42>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140268480: TESAmmo factory constructor (allocates 0x128 bytes and initializes TESAmmo)
TESForm* ConcreteFormFactory::CreateImpl_TESAmmo() {
    SKD_FN(140268480);
    return (TESForm*)(new Obj268480());
}

// sub_140268690  name: ConcreteFormFactory<TESAmmo,42>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESAmmo,42> -> IFormFactory into its object in this order (RTTI))
// sub_140268690: ConcreteFormFactory<TESAmmo,42> ctor (vptr set, idx 0x2a registration, vptr to IFormFactory, optional sized free)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESAmmo(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140268690);
    // first vptr is the base factory table, replaced below once registration is done
    *((void**)this) = ConcreteFormFactory_TESAmmo_42_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x2a);
    } catch (...) {
        throw;
    }
    *((void**)this) = IFormFactory_vftable;
    // bit 0 selects the sized free path (size 0x10)
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1402697f0  name: ConcreteFormFactory<TESCombatStyle,80>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1402697f0: lazy-init MM singleton, allocate 0xA0 bytes, pass to sub_140269bd0 (NULL if alloc fails)
TESForm* ConcreteFormFactory::CreateImpl_TESCombatStyle() {
    SKD_FN(1402697f0);
    try {
        // Run the one-time MM init unless the guard already reads 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESCombatStyle* allocated = (TESCombatStyle*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, 0);  // src: GUESS (medium) (raw allocation result)
        if (allocated)
            return (TESForm*)allocated->Construct();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140269870  name: ConcreteFormFactory<TESCombatStyle,80>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESCombatStyle(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140269870);
    try {
        (*(void**)this) = ConcreteFormFactory_TESCombatStyle_80_vftable;  // src: GUESS (medium) vtable at offset 0 of the object
        IFormFactory_UnregisterFormFactory(0x50);
        (*(void**)this) = IFormFactory_vftable;
        if ((freeFlags & 1) != 0)
            operator_delete_sized(this, 0x10u);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14026a8d0  name: ConcreteFormFactory<TESEffectShader,85>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a 0x220-byte effect-shader object via the MM singleton; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_TESEffectShader() {
    SKD_FN(14026a8d0);
    ScopeGuard g;
    // One-time init of the MM singleton, guarded by (*(volatile int*)&DAT_14369ac98) == 2 once ready.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    TESEffectShader* effect = (TESEffectShader*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x220, 0, 0);  // src: GUESS (medium)
    if (!effect)
        return 0;
    effect->TESForm::Construct();  // src: GUESS (low)
    *(void**)effect = TESEffectShader_vftable;  // vtable pointer
    *(long long*)&effect->data.particleShaderInitialVelocity1 = 0;
    *(long long*)&effect->data.particleShaderInitialVelocity3 = 0;
    *(long long*)&effect->data.particleShaderAcceleration2 = 0;
    sub_14026ab40((char*)&effect->data);  // src: GUESS (low)
    TESTexture_ctor((char*)&effect->fillTexture);  // src: GUESS (low)
    TESTexture_ctor((char*)&effect->particleShaderTexture);  // src: GUESS (low)
    TESTexture_ctor((char*)&effect->holesTexture);  // src: GUESS (low)
    TESTexture_ctor((char*)&effect->membranePaletteTexture);  // src: GUESS (low)
    TESTexture_ctor((char*)&effect->particlePaletteTexture);  // src: GUESS (low)
    effect->cachedParticleShaderProperty = 0;
    effect->cachedParticleShaderGeometry = 0;
    effect->formType = 0x55;
    sub_14026ab40((char*)&effect->data);  // src: GUESS (low)
    return effect;  // src: GUESS (low)
}

// sub_14026aa10  name: ConcreteFormFactory<TESEffectShader,85>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14026aa10: ConcreteFormFactory<TESEffectShader,85> scalar deleting dtor (vptr reset, unregister idx 0x55, optional free of 0x10 bytes).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14026aa10);
    try {
        *(void**)this = ConcreteFormFactory_TESEffectShader_85_vftable;
        IFormFactory_UnregisterFormFactory(0x55);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14026d2d0  name: ConcreteFormFactory<TESEffectShader,85>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (resets vptr to derived then base, calls sub_1401e2e400x55 teardown, returns self)
// sub_14026d2d0: ConcreteFormFactory<TESEffectShader,85> teardown; resets vptr, calls sub_1401e2e40(0x55), sets IFormFactory vptr.
void* ConcreteFormFactory::Destruct_TESEffectShader() {
    SKD_FN(14026d2d0);
    try {
        // vptr is set to the derived table first so the teardown call dispatches correctly
        *((void**)this) = ConcreteFormFactory_TESEffectShader_85_vftable;
        IFormFactory_UnregisterFormFactory(0x55);
        // then reset to the base interface table
        *((void**)this) = IFormFactory_vftable;
        return IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_14026d5b0  name: ConcreteFormFactory<TESFlora,39>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a TESFlora object (0xE8 bytes) via the MM singleton; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_TESFlora() {
    SKD_FN(14026d5b0);
    try {
        // One-time MM singleton init guard
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        TESObjectACTI* allocated = (TESObjectACTI*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xE8, 0, 0);  // src: GUESS (medium)
        TESObjectACTI* flora = allocated;  // src: GUESS (medium)
        if (!allocated)
            return 0;
        allocated->TESObjectACTI::Construct();
        TESProduceForm_ctor((char*)&((Struct_14026d5b0_flora*)flora)->unkC8);  // src: GUESS (low)
        (*(char**)flora) = TESFlora_vftable;
        *(char**)&static_cast<TESFullName&>(*flora) = TESFlora_vftable_TESFullName;
        *(char**)&static_cast<TESModelTextureSwap&>(*flora) = TESFlora_vftable_TESModelTextureSwap;
        *(char**)&static_cast<BGSDestructibleObjectForm&>(*flora) = TESFlora_vftable_BGSDestructibleObjectForm;
        *(char**)&static_cast<BGSOpenCloseForm&>(*flora) = TESFlora_vftable_BGSOpenCloseForm;
        *(char**)&static_cast<BGSKeywordForm&>(*flora) = TESFlora_vftable_BGSKeywordForm;
        ((Struct_14026d5b0_flora*)flora)->unkC8 = TESFlora_vftable_TESProduceForm;
        flora->formType = 0x27;
        ((unsigned int (*)(char* flora /* src: GUESS (low) */, char* flag /* src: GUESS (low) */))TESForm_SetInitialized)((char*)flora, (char*)1);  // src: GUESS (low)
        ((unsigned int (*)(char* obj /* src: GUESS (low) */))TESObjectACTI_InitializeData)((char*)flora);  // src: GUESS (low)
        return flora;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14026d6d0  name: ConcreteFormFactory<TESFlora,39>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (resets vtable twice, calls base cleanup with type id 0x27, frees 16 bytes when flag bit0 set)
// ConcreteFormFactory<TESFlora,39> ctor / scalar-deleting variant (flag bit0 -> free 16 bytes)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESFlora(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14026d6d0);
    *((void**)this) = ConcreteFormFactory_TESFlora_39_vftable;
    IFormFactory_UnregisterFormFactory(0x27);
    *((void**)this) = IFormFactory_vftable;
    // bit0 set: scalar-deleting path, release the 16-byte block
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14026dd40  name: ConcreteFormFactory<TESFurniture,40>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14026dd40 -- TESFurniture factory Create: allocate a 0xf0-byte TESFurniture, run the
// TESBoundObject-chain base ctor, stamp the six per-base vtables (+0x00/0x30/0x40/0x78/0x88/0x90),
// construct the BSTArray at +0xc8, init the workbench-type fields (+0xe0 = 0xff00, +0xe4 = 0,
// +0xe8 = 0), set form type 0x28 ('FURN'), run the post-init hook and the TESForm init(1).
TESForm* ConcreteFormFactory::CreateImpl_TESFurniture() {
    SKD_FN(14026dd40);
    return (TESForm*)(new Furniture());
}

// sub_14026de80  name: ConcreteFormFactory<TESFurniture,40>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<TESFurniture,40>: vtable set, sized free(0x28), optional free(this,0x10) on flags&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESFurniture(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14026de80);
    try {
        *(void**)this = ConcreteFormFactory_TESFurniture_40_vftable;
        IFormFactory_UnregisterFormFactory(0x28);
        *(void**)this = IFormFactory_vftable;
        // bit 0 of flags: also free the object block itself (0x10 bytes)
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140270120  name: ConcreteFormFactory<TESGrass,37>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140270120: lazily allocates and constructs a TESGrass object (0x78 bytes), returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_TESGrass() {
    SKD_FN(140270120);
    // Run the one-time init guard before the first allocation.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TESBoundObject* alloc = (TESBoundObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium)
    TESGrass* grass = (TESGrass*)alloc;  // src: GUESS (medium)
    if (alloc) {
        alloc->TESBoundObject::Construct();  // src: GUESS (low)
        TESModel_ctor((void**)&static_cast<TESModel&>(*grass));  // src: GUESS (low)
        *(void**)grass = TESGrass_vftable;
        *(void**)&static_cast<TESModel&>(*grass) = TESGrass_vftable_TESModel;
        grass->formType = 0x25;
        *(unsigned short*)&grass->data.density = 0x1E;
        grass->data.maxSlopeDegrees = 0x5A;
        grass->data.distanceFromWaterLevel = 0;
        grass->data.underwater = 0;
        *(unsigned int*)&grass->data.positionRange = 0x42000000u;
        *(unsigned int*)&grass->data.heightRange = 0x3E4CCCCDu;
        *(unsigned int*)&grass->data.colorRange = 0x3F000000u;
        *(unsigned int*)&grass->data.wavePeriod = 0x41200000u;
        grass->data.flags = 0;
        return grass;  // src: GUESS (low)
    }
    return alloc;  // src: GUESS (low)
}

// sub_140270210  name: ConcreteFormFactory<TESGrass,37>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140270210: ConcreteFormFactory<TESGrass,37> scalar deleting dtor (vptr set, base call, optional free of 0x10 bytes)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESGrass(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140270210);
    try {
        // vptr lives at offset 0; it is reset to the base vtable before and after the base dtor call
        (*(void**)this) = ConcreteFormFactory_TESGrass_37_vftable;
        IFormFactory_UnregisterFormFactory(0x25);
        (*(void**)this) = IFormFactory_vftable;
        // bit 0 of flags: free the 0x10-byte block after destruction
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140270aa0  name: ConcreteFormFactory<TESKey,45>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140270aa0: allocate and construct a TESKey-style object (0x100 bytes), init vtables, finalize.
TESForm* ConcreteFormFactory::CreateImpl_TESKey() {
    SKD_FN(140270aa0);
    TESObjectMISC* obj;  // src: GUESS (medium) newly allocated 0x100-byte object
    try {
        // one-time init of the memory manager, guarded by (*(volatile int*)&DAT_14369ac98) == 2
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        obj = (TESObjectMISC*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, false);  // src: GUESS (low)
        if (!obj)
            return 0;
        sub_1402866c0(obj);  // src: GUESS (low)
        // install a vtable pointer for the primary object and each embedded base
        (*(void**)obj) = vtbl_1418123f0;
        *(void**)&static_cast<TESFullName&>(*obj) = vtbl_1418126a8;
        *(void**)&static_cast<TESModelTextureSwap&>(*obj) = vtbl_1418126e0;
        *(void**)&static_cast<TESIcon&>(*obj) = vtbl_141812720;
        *(void**)&static_cast<TESValueForm&>(*obj) = vtbl_141812760;
        *(void**)&static_cast<TESWeightForm&>(*obj) = vtbl_141812788;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*obj) = vtbl_1418127b0;
        *(void**)&static_cast<BGSMessageIcon&>(*obj) = vtbl_1418127d8;
        *(void**)&static_cast<BGSPickupPutdownSounds&>(*obj) = vtbl_141812800;
        *(void**)&static_cast<BGSKeywordForm&>(*obj) = vtbl_141812828;
        obj->formType = 0x2D;
        // finalize construction
        TESForm_SetInitialized((char*)obj, (char*)1);  // src: GUESS (low)
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140270bc0  name: ConcreteFormFactory<TESKey,45>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140270bc0: IFormFactory-derived ctor (ConcreteFormFactory<TESKey,45>); optional sized delete when bit0 of a2 set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESKey(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140270bc0);
    try {
        *((void**)this) = ConcreteFormFactory_TESKey_45_vftable;
        IFormFactory_UnregisterFormFactory(0x2d);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140271020  name: ConcreteFormFactory<TESLevCharacter,44>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140271020: lazily init MM singleton, allocate 0x90-byte TESLevCharacter, construct sub-objects, set vtables, init.
TESForm* ConcreteFormFactory::CreateImpl_TESLevCharacter() {
    SKD_FN(140271020);
    TESLevCharacter* levChar;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
    levChar = (TESLevCharacter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, false);  // MemoryManager::GetThreadScrapHeap, src: GUESS (low)
    if (!levChar)
        return 0;
    levChar->TESBoundAnimObject::Construct();  // TESBoundAnimObject::TESBoundAnimObject, src: GUESS (low)
    TESLeveledList_ctor((char*)&static_cast<TESLeveledList&>(*levChar));  // src: GUESS (low)
    BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*levChar));  // TESModelTextureSwap::TESModelTextureSwap, src: GUESS (low)
    *(void**)levChar = TESLevCharacter_vftable;
    *(void**)&static_cast<TESLeveledList&>(*levChar) = TESLevCharacter_vftable_TESLeveledList;
    *(void**)&static_cast<TESModelTextureSwap&>(*levChar) = TESLevCharacter_vftable_TESModelTextureSwap;
    levChar->formType = 0x2C;
    TESForm_InitializeData(levChar);
    ((unsigned int (*)(char*, bool))TESForm_SetInitialized)((char*)levChar, true);
    return levChar;  // src: GUESS (low)
}

// sub_140271120  name: ConcreteFormFactory<TESLevCharacter,44>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140271120: factory object init; sets vtables, releases base, conditional free (size 0x10)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESLevCharacter(unsigned int flag) {
    SKD_FN(140271120);
    try {
        *((void**)this) = ConcreteFormFactory_TESLevCharacter_44_vftable;
        IFormFactory_UnregisterFormFactory(0x2c);
        *((void**)this) = IFormFactory_vftable;
        if (flag & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1402719c0  name: ConcreteFormFactory<TESLevItem,53>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a TESLevItem (0x58 bytes); returns the object or null.
TESForm* ConcreteFormFactory::CreateImpl_TESLevItem() {
    SKD_FN(1402719c0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        TESBoundObject* levItem = (TESBoundObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (!levItem)
            return nullptr;
        levItem->TESBoundObject::Construct();  // src: GUESS (low)
        TESLeveledList_ctor((char*)&((Struct_1402719c0_levItem*)levItem)->unk30);  // src: GUESS (low)
        // vtable-style pointers at +0x00 and +0x30
        *(char**)levItem = TESLevItem_vftable;
        ((Struct_1402719c0_levItem*)levItem)->unk30 = TESLevItem_vftable_TESLeveledList;
        levItem->formType = 0x35;  // TESBoundObject::formType at +0x1A
        TESForm_InitializeData(levItem);
        return levItem;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140271a90  name: ConcreteFormFactory<TESLevItem,53>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (sets vtables, calls sub_1401e2e400x35 registration, frees 0x10-byte object when flag set)
// sub_140271a90: ConcreteFormFactory<TESLevItem,53> ctor/deleting-dtor shell; vtable swap around sub_1401e2e40(0x35).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESLevItem(unsigned int shouldFree /* src: GUESS (low) */) {
    SKD_FN(140271a90);
    try {
        // First vtable is the base factory; the second one is installed after the registration call.
        *((void**)this) = ConcreteFormFactory_TESLevItem_53_vftable;
        IFormFactory_UnregisterFormFactory(0x35u);
        *((void**)this) = IFormFactory_vftable;
        if ((shouldFree & 1) != 0)
            operator_delete_sized(this, 0x10u);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140272280  name: ConcreteFormFactory<TESLevSpell,82>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a TESLevSpell-style object (0x58 bytes) via the MemoryManager; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_TESLevSpell() {
    SKD_FN(140272280);
    // one-time init guard for the memory manager (state 2 = ready)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    try {
        TESLevSpell* levSpell = (TESLevSpell*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
        if (!levSpell)
            return 0;
        levSpell->TESBoundObject::Construct();  // src: GUESS (low)
        ((char* (*)(char* subobj /* src: GUESS (low) */))TESLeveledList_ctor)((char*)&static_cast<TESLeveledList&>(*levSpell));  // src: GUESS (low)
        *(void**)levSpell = TESLevSpell_vftable;
        *(void**)&static_cast<TESLeveledList&>(*levSpell) = TESLevSpell_vftable_TESLeveledList;
        levSpell->formType = 0x52;
        ((void (*)(char*, bool))TESForm_SetInitialized)((char*)levSpell, true);
        return levSpell;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140272350  name: ConcreteFormFactory<TESLevSpell,82>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESLevSpell,82> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESLevSpell,82> ctor (scalar-deleting when flag&1); returns this
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESLevSpell(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140272350);
    try {
        *((void**)this) = ConcreteFormFactory_TESLevSpell_82_vftable;
        IFormFactory_UnregisterFormFactory(0x52);
    } catch (...) {
        throw;
    }
    *((void**)this) = IFormFactory_vftable;
    // bit 0 selects the scalar-deleting variant: free the object with size 0x10
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1402734d0  name: ConcreteFormFactory<TESObjectLIGH,31>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1402734d0 -- TESObjectLIGH factory Create: allocate a 0x130-byte TESObjectLIGH, run the base
// ctor chain, then construct each embedded component in order (TESFullName @0x30 with its
// BSFixedString @0x38, @0x40, @0x78, @0x88, @0xa0, @0xb0, @0xc0, @0xd0), stamp the nine per-base
// vtables and the default light data (radius/fade defaults, form type 0x1f 'LIGH').
TESForm* ConcreteFormFactory::CreateImpl_TESObjectLIGH() {
    SKD_FN(1402734d0);
    return (TESForm*)(new Light());
}

// sub_1402736d0  name: ConcreteFormFactory<TESObjectLIGH,31>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402736d0: scalar deleting dtor for ConcreteFormFactory<TESObjectLIGH,31>; optionally frees storage (size 0x10).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectLIGH(unsigned int flags) {
    SKD_FN(1402736d0);
    try {
        *(void**)this = ConcreteFormFactory_TESObjectLIGH_31_vftable;
        IFormFactory_UnregisterFormFactory(0x1f);
        *(void**)this = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1402758f0  name: ConcreteFormFactory<TESObjectLIGH,31>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectLIGH,31> -> IFormFactory into its object in this order (RTTI))
// sub_1402758f0: ConcreteFormFactory<TESObjectLIGH,31> ctor; sets vtable, registers idx 0x1F, resets to IFormFactory vtable.
void** ConcreteFormFactory::Destruct_TESObjectLIGH() {
    SKD_FN(1402758f0);
    try {
        *((void**)this) = ConcreteFormFactory_TESObjectLIGH_31_vftable;
        // sub_1401e2e40 is TESForm::ClearFormFactoryEntry; called with form type index 0x1F (LIGH)
        IFormFactory_UnregisterFormFactory(0x1Fu);
        // vtable is reset to the base vtable after registration
        *((void**)this) = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140279320  name: ConcreteFormFactory<TESObjectACTI,24>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Promoted from drafts/shared/tesforms/ConcreteFormFactory: vtables renamed DAT_ -> vtbl_ (they linked as plain data names).
// Allocates and constructs a TESObjectACTI-derived object (0xC8 bytes); returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_TESObjectACTI() {
    SKD_FN(140279320);
    // Lazily initialise the memory manager once (state 2 == ready).
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    TESBoundAnimObject* alloc = (TESBoundAnimObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, 0);  // src: GUESS (medium)
    TESObjectACTI* form = (TESObjectACTI*)alloc;  // src: GUESS (medium)
    if (alloc) {
        alloc->Construct();  // src: GUESS (low)
        *(void**)&static_cast<TESFullName&>(*form) = vtbl_1417e1430;
        sub_14020d030(&form->fullName);  // src: GUESS (low)
        BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*form));  // src: GUESS (low)
        BGSDestructibleObjectForm_ctor((char*)&static_cast<BGSDestructibleObjectForm&>(*form));  // src: GUESS (low)
        *(void**)&static_cast<BGSOpenCloseForm&>(*form) = vtbl_141815150;
        BGSKeywordForm_ctor((char*)&static_cast<BGSKeywordForm&>(*form));  // src: GUESS (low)
        // Final vtables for the most-derived chain, set after base constructors ran.
        *(void**)form = vtbl_141815178;
        *(void**)&static_cast<TESFullName&>(*form) = vtbl_141815418;
        *(void**)&static_cast<TESModelTextureSwap&>(*form) = vtbl_141815450;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*form) = vtbl_141815490;
        *(void**)&static_cast<BGSOpenCloseForm&>(*form) = vtbl_1418154b8;
        *(void**)&static_cast<BGSKeywordForm&>(*form) = vtbl_1418154e0;
        form->formType = 0x18;
        *(unsigned long long*)&static_cast<TESMagicTargetForm&>(*form) = 0;
        form->soundActivate = 0;
        form->waterForm = 0;
        form->flags = 0;
        TESForm_SetInitialized((char*)form, (char*)1);  // src: GUESS (low)
        return form;  // src: GUESS (low)
    }
    return alloc;  // src: GUESS (low)
}

// sub_140279490  name: ConcreteFormFactory<TESObjectACTI,24>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (scalar deleting dtor, frees 0x10 bytes when bit 0 of flags is set)
// ConcreteFormFactory<TESObjectACTI,24> ctor/scalar-deleting dtor: reset vtables, base init, optional free (size 0x10).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectACTI(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140279490);
    try {
        *(void**)this = ConcreteFormFactory_TESObjectACTI_24_vftable;
        IFormFactory_UnregisterFormFactory(0x18);
        *(void**)this = IFormFactory_vftable;
        if (deleteFlags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14027ac40  name: ConcreteFormFactory<TESObjectACTI,24>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectACTI,24> -> IFormFactory into its object in this order (RTTI))
// sub_14027ac40: ConcreteFormFactory<TESObjectACTI,24> ctor; sets vptr, calls sub_1401e2e40(0x18), resets vptr to IFormFactory.
void** ConcreteFormFactory::Destruct_TESObjectACTI() {
    SKD_FN(14027ac40);
    try {
        *((void**)this) = ConcreteFormFactory_TESObjectACTI_24_vftable;
        IFormFactory_UnregisterFormFactory(0x18);
        *((void**)this) = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}

// sub_14027b410  name: ConcreteFormFactory<TESObjectANIO,83>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a TESObjectANIO-style 0x68-byte object; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_TESObjectANIO() {
    SKD_FN(14027b410);
    // one-time init of the memory manager ((*(volatile int*)&DAT_14369ac98) == 2 means ready)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    TESObjectANIO* anio = (TESObjectANIO*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium)
    if (!anio)
        return 0;
    // base form constructor (known as TESForm::TESForm)
    anio->TESForm::Construct();  // src: GUESS (low)
    // embedded model/texture-swap sub-object at +0x20 (known as TESModelTextureSwap ctor)
    BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*anio));  // src: GUESS (low)
    *(void**)anio = TESObjectANIO_vftable;
    *(void**)&static_cast<TESModelTextureSwap&>(*anio) = TESObjectANIO_vftable_TESModelTextureSwap;
    anio->formEditorID.data = 0;
    void* strSlot = &anio->unloadEventName;  // src: GUESS (low)
    Opaque_14027b410_defaultList* defaultList = (Opaque_14027b410_defaultList*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    BSFixedString_ctor_b1040((void**)&anio->unloadEventName, (void* const*)defaultList);  // src: GUESS (low)
    anio->formType = 0x53;
    BSFixedString_ctor_b0f90((char**)&strSlot, 0);
    Opaque_14027b410_srcB* srcB = (Opaque_14027b410_srcB*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    BSFixedString_assign_b11e0((char**)&strSlot, (char**)srcB);
    BSFixedString_assign_b11e0((char**)&anio->unloadEventName, (char**)&strSlot);  // src: GUESS (low)
    BSFixedString_Release((clib::BSFixedString*)&strSlot);
    return anio;  // src: GUESS (low)
}

// sub_14027b530  name: ConcreteFormFactory<TESObjectANIO,83>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<TESObjectANIO,83> ctor; if (flags & 1) frees the object as 16 bytes.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectANIO(unsigned int flags) {
    SKD_FN(14027b530);
    // Scalar-deleting dtor shape: flags bit 0 selects freeing the 16-byte object.
    typedef void (*free_fn_t)(void*, unsigned int);
    try {
        // First vtable is installed before the base init call.
        *(void**)this = ConcreteFormFactory_TESObjectANIO_83_vftable;
        IFormFactory_UnregisterFormFactory(0x53);
        // Final vtable for this concrete factory type.
        *(void**)this = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14027bb90  name: ConcreteFormFactory<TESObjectARMA,102>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14027bb90: TESObjectARMA factory constructor (allocates 0x178 bytes and initializes TESObjectARMA)
TESForm* ConcreteFormFactory::CreateImpl_TESObjectARMA() {
    SKD_FN(14027bb90);
    return (TESForm*)(new Obj27bb90());
}

// sub_14027bd60  name: ConcreteFormFactory<TESObjectARMA,102>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14027bd60: ConcreteFormFactory<TESObjectARMA,102> scalar deleting dtor (vtable reset, base teardown, optional free of 0x10 bytes)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectARMA(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14027bd60);
    *(char**)this = ConcreteFormFactory_TESObjectARMA_102_vftable;
    IFormFactory_UnregisterFormFactory(0x66);
    *(char**)this = IFormFactory_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14027d5a0  name: ConcreteFormFactory<TESObjectARMO,26>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14027d5a0: lazily initialises the MM singleton once, allocates 0x228 bytes and passes the block to sub_14027d710 (returns 0 on alloc failure).
TESForm* ConcreteFormFactory::CreateImpl_TESObjectARMO() {
    SKD_FN(14027d5a0);
    try {
        // one-time MM init, skipped once the once-flag reaches 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESObjectARMO* block = (TESObjectARMO*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x228, 0, false);  // src: GUESS (medium)
        if (block)
            return (TESForm*)(block->Construct());
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14027d620  name: ConcreteFormFactory<TESObjectARMO,26>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectARMO,26> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESObjectARMO,26> ctor (+ optional sized delete when a2&1)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectARMO(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14027d620);
    try {
        // first vtable: base factory type
        *(void**)this = ConcreteFormFactory_TESObjectARMO_26_vftable;
        IFormFactory_UnregisterFormFactory(0x1a);
        // final vtable: ARMO concrete type
        *(void**)this = IFormFactory_vftable;
        // bit 0 requests the sized scalar delete of the object
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14027f1d0  name: ConcreteFormFactory<TESObjectBOOK,27>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14027f1d0: allocate and construct a TESObjectBOOK (0x138 bytes); returns object or null.
TESForm* ConcreteFormFactory::CreateImpl_TESObjectBOOK() {
    SKD_FN(14027f1d0);
    // one-time init of the memory manager allocator
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    TESObjectBOOK* book = (TESObjectBOOK*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138, 0, false);  // src: GUESS (medium)
    if (!book)
        return 0;
    book->TESBoundObject::Construct();  // src: GUESS (low)
    *(void**)&static_cast<TESFullName&>(*book) = TESFullName_vftable;
    sub_14020d030(&book->fullName);  // src: GUESS (low)
    BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*book));  // src: GUESS (low)
    TESIcon_ctor((&static_cast<TESIcon&>(*book)));  // src: GUESS (low)
    TESValueForm_ctor((char*)&static_cast<TESValueForm&>(*book));  // src: GUESS (low)
    TESWeightForm_ctor((char*)&static_cast<TESWeightForm&>(*book));  // src: GUESS (low)
    (&static_cast<TESDescription&>(*book))->Construct();  // src: GUESS (low)
    BGSDestructibleObjectForm_ctor((char*)&static_cast<BGSDestructibleObjectForm&>(*book));  // src: GUESS (low)
    (&static_cast<BGSMessageIcon&>(*book))->Construct();  // src: GUESS (low)
    BGSPickupPutdownSounds_ctor((char*)&static_cast<BGSPickupPutdownSounds&>(*book));  // src: GUESS (low)
    BGSKeywordForm_ctor((char*)&static_cast<BGSKeywordForm&>(*book));  // src: GUESS (low)
    // install the vtable pointers for each embedded sub-object
    (*(void**)book) = TESObjectBOOK_vftable;
    *(void**)&static_cast<TESFullName&>(*book) = TESObjectBOOK_vftable_TESFullName;
    *(void**)&static_cast<TESModelTextureSwap&>(*book) = TESObjectBOOK_vftable_TESModelTextureSwap;
    *(void**)&static_cast<TESIcon&>(*book) = TESObjectBOOK_vftable_TESIcon;
    *(void**)&static_cast<TESValueForm&>(*book) = TESObjectBOOK_vftable_TESValueForm;
    *(void**)&static_cast<TESWeightForm&>(*book) = TESObjectBOOK_vftable_TESWeightForm;
    *(void**)&static_cast<TESDescription&>(*book) = TESObjectBOOK_vftable_TESDescription;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*book) = TESObjectBOOK_vftable_BGSDestructibleObjectForm;
    *(void**)&static_cast<BGSMessageIcon&>(*book) = TESObjectBOOK_vftable_BGSMessageIcon;
    *(void**)&static_cast<BGSPickupPutdownSounds&>(*book) = TESObjectBOOK_vftable_BGSPickupPutdownSounds;
    *(void**)&static_cast<BGSKeywordForm&>(*book) = TESObjectBOOK_vftable_BGSKeywordForm;
    ((TESDescription*)&book->itemCardDescription)->Construct();  // src: GUESS (low)
    ((TESBoundObject*)book)->formType = 0x1B;  // formType sits at 0x1A in TESBoundObject
    *(unsigned long long*)&book->data_110.flags = 0;
    ((Struct_14027f1d0_book*)book)->unk118 = 0;
    book->inventoryModel = 0;
    TESForm_InitializeData(book);
    return book;  // src: GUESS (low)
}

// sub_14027f3d0  name: ConcreteFormFactory<TESObjectBOOK,27>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14027f3d0: ConcreteFormFactory<TESObjectBOOK,27> scalar deleting dtor (vtable reset, teardown, optional free of 0x10 bytes)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectBOOK(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14027f3d0);
    try {
        // first vtable: base-class state during teardown
        *(void**)this = ConcreteFormFactory_TESObjectBOOK_27_vftable;
        IFormFactory_UnregisterFormFactory(0x1B);
        // final vtable for this concrete factory
        *(void**)this = IFormFactory_vftable;
        // bit 0 of the flag requests freeing the 0x10-byte object
        if (freeFlag & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402810f0  name: ConcreteFormFactory<TESObjectCONT,28>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Promoted from drafts/shared/tesforms/ConcreteFormFactory: vtables renamed DAT_ -> vtbl_ (they linked as plain data names).
// Allocates and constructs a 0xD0-byte object (ctor chain + vtable stores) via the MM singleton; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_TESObjectCONT() {
    SKD_FN(1402810f0);
    // one-time init of the MM singleton (state 2 = ready)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    TESObjectCONT* obj = (TESObjectCONT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xd0, 0, false);  // src: GUESS (high) (MemoryManager::GetThreadScrapHeap, size 0xD0)
    if (!obj)
        return 0;
    obj->TESBoundAnimObject::Construct();  // src: GUESS (low)
    TESContainer_ctor((char*)&static_cast<TESContainer&>(*obj));  // src: GUESS (low)
    *(void**)&static_cast<TESFullName&>(*obj) = vtbl_1417e1430;
    sub_14020d030(&obj->fullName);  // src: GUESS (low)
    BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*obj));  // src: GUESS (low)
    TESWeightForm_ctor((char*)&static_cast<TESWeightForm&>(*obj));  // src: GUESS (low)
    BGSDestructibleObjectForm_ctor((char*)&((Struct_1402810f0_obj*)obj)->unkA0);  // src: GUESS (low)
    *(void**)obj = vtbl_141817558;
    *(void**)&static_cast<TESContainer&>(*obj) = vtbl_1418177f8;
    *(void**)&static_cast<TESFullName&>(*obj) = vtbl_141817820;
    *(void**)&static_cast<TESModelTextureSwap&>(*obj) = vtbl_141817858;
    *(void**)&static_cast<TESWeightForm&>(*obj) = vtbl_141817898;
    ((Struct_1402810f0_obj*)obj)->unkA0 = vtbl_1418178c0;
    ((Struct_1402810f0_obj*)obj)->unkB0 = vtbl_1418178e8;
    obj->formType = 0x1c;
    ((Struct_1402810f0_obj*)obj)->unkB9 = 0;
    obj->openSound = 0;
    obj->closeSound = 0;
    return obj;  // src: GUESS (low)
}

// sub_140281260  name: ConcreteFormFactory<TESObjectCONT,28>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<TESObjectCONT,28>: resets vptrs, frees 0x1C block, optionally frees object (size 0x10).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectCONT(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140281260);
    try {
        *((void**)this) = ConcreteFormFactory_TESObjectCONT_28_vftable;
        IFormFactory_UnregisterFormFactory(0x1C);
        *((void**)this) = IFormFactory_vftable;
        // Bit 0 of the flags requests freeing the object itself (0x10 bytes).
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140282560  name: ConcreteFormFactory<TESObjectDOOR,29>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140282560 -- TESObjectDOOR factory Create: allocate 0xd0 bytes from the game heap and construct a
// TESObjectDOOR (TESBoundAnimObject base, TESFullName at +0x30, TESModel at +0x40, TESDestructibleForm at +0x78,
// sound-form pair at +0x88, BSTArray<> at +0xb8), set form-type byte 0x1d (DOOR). Returns null on alloc failure.
TESForm* ConcreteFormFactory::CreateImpl_TESObjectDOOR() {
    SKD_FN(140282560);
    return (TESForm*)(new Door());
}

// sub_1402826b0  name: ConcreteFormFactory<TESObjectDOOR,29>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectDOOR,29> -> IFormFactory into its object in this order (RTTI))
// sub_1402826b0: ConcreteFormFactory<TESObjectDOOR,29> ctor (sets vptrs, registers idx 0x1D), optional delete (size 0x10) when flags bit0 is set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectDOOR(int flags /* src: GUESS (medium) */) {
    SKD_FN(1402826b0);
    try {
        // first vtable: base factory layout
        *(void**)this = ConcreteFormFactory_TESObjectDOOR_29_vftable;
        IFormFactory_UnregisterFormFactory(0x1d);
        // final vtable for the concrete factory
        *(void**)this = IFormFactory_vftable;
        // bit0 requests freeing the object (sized delete, 0x10 bytes)
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140285690  name: ConcreteFormFactory<TESObjectDOOR,29>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectDOOR,29> -> IFormFactory into its object in this order (RTTI))
void** ConcreteFormFactory::Destruct_TESObjectDOOR() {
    SKD_FN(140285690);
    try {
        *((void**)this) = ConcreteFormFactory_TESObjectDOOR_29_vftable;
        IFormFactory_UnregisterFormFactory(0x1d);
        *((void**)this) = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140286410  name: ConcreteFormFactory<TESObjectMISC,32>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140286410: TESObjectMISC_tu factory (0x100 bytes)
TESForm* ConcreteFormFactory::CreateImpl_TESObjectMISC() {
    SKD_FN(140286410);
    return (TESForm*)(new TESObjectMISC_tu());
}

// sub_1402865d0  name: ConcreteFormFactory<TESObjectMISC,32>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402865d0: scalar deleting dtor for ConcreteFormFactory<TESObjectMISC_tu,32>; frees with size 0x10 if flags&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectMISC(unsigned int flags) {
    SKD_FN(1402865d0);
    *(void**)this = ConcreteFormFactory_TESObjectMISC_32_vftable;
    IFormFactory_UnregisterFormFactory(0x20);
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_140287140  name: ConcreteFormFactory<TESObjectSTAT,34>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140287140 -- TESObjectSTAT factory Create: allocate 0x80 bytes from the game heap and construct a
// TESObjectSTAT (TESBoundObject-derived base at +0, TESModel at +0x30); sets +0x68 = 90.0f, +0x70 = 0,
// +0x78/+0x79/+0x7b = 0, form-type byte +0x1a = 0x22 (STAT). Returns null on alloc failure.
TESForm* ConcreteFormFactory::CreateImpl_TESObjectSTAT() {
    SKD_FN(140287140);
    return (TESForm*)(new Stat());
}

// sub_140287220  name: ConcreteFormFactory<TESObjectSTAT,34>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140287220: ConcreteFormFactory<TESObjectSTAT,34> ctor (optional scalar delete, size 0x10)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectSTAT(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140287220);
    try {
        // first vtable pointer: base factory vtable
        *(char**)this = ConcreteFormFactory_TESObjectSTAT_34_vftable;
        IFormFactory_UnregisterFormFactory(0x22);
        // second vtable pointer: ConcreteFormFactory vtable
        *(char**)this = IFormFactory_vftable;
        // bit 0 requests the scalar delete path (free 0x10-byte object)
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140287a00  name: ConcreteFormFactory<TESObjectTREE,38>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a 0xC8-byte TESObjectTREE-style object with default float fields; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_TESObjectTREE() {
    SKD_FN(140287a00);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    // Raw object block; the TESBoundObject base sits at offset 0.
    TESObjectTREE* tree = (TESObjectTREE*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, 0);  // src: GUESS (medium)
    if (!tree)
        return 0;
    tree->TESBoundObject::Construct();  // src: GUESS (low)
    TESModel_ctor((void**)&static_cast<TESModel&>(*tree));  // src: GUESS (low)
    Struct_140287a00_member58* member58 = (Struct_140287a00_member58*)&static_cast<TESFullName&>(*tree);  // src: GUESS (low)
    member58->unk00 = vtbl_1417e1430;
    sub_14020d030(&member58->unk08);
    TESProduceForm_ctor((char*)&static_cast<TESProduceForm&>(*tree));  // src: GUESS (low)
    *(void**)tree = vtbl_141819390;
    *(void**)&static_cast<TESModel&>(*tree) = vtbl_141819630;
    member58->unk00 = vtbl_141819670;
    *(void**)&static_cast<TESProduceForm&>(*tree) = vtbl_1418196a8;
    tree->baseData = 0;
    ((TESBoundObject*)tree)->formType = 0x26;  // formType at 0x1A (uint8_t)
    // Default float fields (1.0f, 0.03f, 0.05f, ...), stored as raw bit patterns.
    *(unsigned int*)&tree->data.trunkFlexibility = 0x3F800000u;
    *(unsigned int*)&tree->data.branchFlexibility = 0x3F800000u;
    *(unsigned int*)&tree->data.trunkAmplitude = 0x3CF5C28Fu;
    *(unsigned int*)&tree->data.frontAmplitude = 0x3F19999Au;
    *(unsigned int*)&tree->data.backAmplitude = 0x3E4CCCCDu;
    *(unsigned int*)&tree->data.sideAmplitude = 0x3ECCCCCDu;
    *(unsigned int*)&tree->data.frontFrequency = 0x3D99999Au;
    *(unsigned int*)&tree->data.backFrequency = 0x3CCCCCCDu;
    *(unsigned int*)&tree->data.sideFrequency = 0x3D0F5C29u;
    *(unsigned int*)&tree->data.leafFlexibility = 0x3F800000u;
    *(unsigned int*)&tree->data.leafAmplitude = 0x3F800000u;
    *(unsigned int*)&tree->data.leafFrequency = 0x3F800000u;
    tree->type = 2;
    return tree;  // src: GUESS (low)
}

// sub_140287ba0  name: ConcreteFormFactory<TESObjectTREE,38>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectTREE,38> -> IFormFactory into its object in this order (RTTI))
// Scalar deleting dtor for ConcreteFormFactory<TESObjectTREE,38>; frees 0x10-byte object when flag bit0 set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectTREE(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140287ba0);
    try {
        // Vtable is swapped to the base, the entry is cleared, then the derived vtable is restored.
        (*(void**)this) = ConcreteFormFactory_TESObjectTREE_38_vftable;
        IFormFactory_UnregisterFormFactory(0x26);
        (*(void**)this) = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140288670  name: ConcreteFormFactory<TESObjectWEAP,41>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MemoryManager singleton, allocate 0x220 bytes, construct via sub_140288f40 if non-null.
TESForm* ConcreteFormFactory::CreateImpl_TESObjectWEAP() {
    SKD_FN(140288670);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        TESObjectWEAP* mem = (TESObjectWEAP*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x220, 0, false);  // src: GUESS (medium) raw allocation, passed to ctor
        if (mem)
            return mem->Construct();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1402886f0  name: ConcreteFormFactory<TESObjectWEAP,41>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402886f0: ConcreteFormFactory<TESObjectWEAP,41> scalar dtor (vtable reset, base dtor, optional free of 0x10 bytes)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectWEAP(int flags /* src: GUESS (medium) */) {
    SKD_FN(1402886f0);
    *(void**)this = ConcreteFormFactory_TESObjectWEAP_41_vftable;
    IFormFactory_UnregisterFormFactory(0x29);
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_14028eab0  name: ConcreteFormFactory<TESSoulGem,52>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14028eab0: TESSoulGem allocate + construct (0x110 bytes), returns object or null.
TESForm* ConcreteFormFactory::CreateImpl_TESSoulGem() {
    SKD_FN(14028eab0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESSoulGem* soulGem = (TESSoulGem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x110, 0, false);  // src: GUESS (medium)
        if (!soulGem)
            return 0;
        sub_1402866c0(soulGem);  // src: GUESS (low)
        // 0x00 is the vtable pointer; the remaining writes are field defaults.
        (*(void**)soulGem) = TESSoulGem_vftable;
        *(void**)&static_cast<TESFullName&>(*soulGem) = TESSoulGem_vftable_TESFullName;
        *(void**)&static_cast<TESModelTextureSwap&>(*soulGem) = TESSoulGem_vftable_TESModelTextureSwap;
        *(void**)&static_cast<TESIcon&>(*soulGem) = TESSoulGem_vftable_TESIcon;
        *(void**)&static_cast<TESValueForm&>(*soulGem) = TESSoulGem_vftable_TESValueForm;
        *(void**)&static_cast<TESWeightForm&>(*soulGem) = TESSoulGem_vftable_TESWeightForm;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*soulGem) = TESSoulGem_vftable_BGSDestructibleObjectForm;
        *(void**)&static_cast<BGSMessageIcon&>(*soulGem) = TESSoulGem_vftable_BGSMessageIcon;
        *(void**)&static_cast<BGSPickupPutdownSounds&>(*soulGem) = TESSoulGem_vftable_BGSPickupPutdownSounds;
        *(void**)&static_cast<BGSKeywordForm&>(*soulGem) = TESSoulGem_vftable_BGSKeywordForm;
        soulGem->formType = 0x34;
        soulGem->linkedSoulGem = 0;
        *(unsigned short*)&soulGem->currentSoul = 0;
        TESForm_InitializeData(soulGem);
        return soulGem;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14028ebe0  name: ConcreteFormFactory<TESSoulGem,52>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (scalar deleting dtor, vtable writes, sized delete 0x10)
// ConcreteFormFactory<TESSoulGem,52> ctor/scalar-deleting variant: set vtables, base init, optional sized delete.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESSoulGem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14028ebe0);
    try {
        // first vtable is the base-class one, replaced after base init
        *(void**)this = ConcreteFormFactory_TESSoulGem_52_vftable;
        IFormFactory_UnregisterFormFactory(0x34);
        *(void**)this = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    // bit 0 of flags requests delete of the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14028f2b0  name: ConcreteFormFactory<BGSEncounterZone,103>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14028f2b0 -- BGSEncounterZone (ECZN) factory Create: allocate 0x48 bytes from the game heap, run the
// TESForm base ctor sub_1401e3020, install the BGSEncounterZone vtable, zero +0x20..+0x47 and set form-type
// byte +0x1a = 0x67. Returns null on alloc failure.
TESForm* ConcreteFormFactory::CreateImpl_BGSEncounterZone() {
    SKD_FN(14028f2b0);
    return (TESForm*)(new Ecz());
}

// sub_14028f380  name: ConcreteFormFactory<BGSEncounterZone,103>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14028f380: scalar deleting dtor for ConcreteFormFactory<BGSEncounterZone,103>; frees 0x10 bytes if flag bit0 set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSEncounterZone(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14028f380);
    // first word of the object is its vtable pointer (offset 0)
    (*(void**)this) = ConcreteFormFactory_BGSEncounterZone_103_vftable;
    IFormFactory_UnregisterFormFactory(0x67);
    (*(void**)this) = IFormFactory_vftable;
    // bit0 of flags is the "delete this" request from the deleting-dtor convention
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140295300  name: ConcreteFormFactory<BGSLightingTemplate,108>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140295300: allocate and initialise a BGSLightingTemplate (0xA0 bytes); returns object or null.
long long ConcreteFormFactory::CreateImpl_BGSLightingTemplate() {
    SKD_FN(140295300);
    // one-time init of the memory manager guard before first allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BGSLightingTemplate* alloc = (BGSLightingTemplate*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, 0);  // src: GUESS (high)
    BGSLightingTemplate* obj = alloc;  // src: GUESS (medium)
    if (alloc) {
        obj->TESForm::Construct();
        *(void**)obj = BGSLightingTemplate_vftable;  // vtable pointer
        LightingColors_Init((char*)((Struct_140295300_obj*)obj)->unk48);
        // zero the field block at +0x20..+0x40
        *(unsigned long long*)&obj->data.ambient.red = 0;
        *(unsigned long long*)&obj->data.fogColorNear.red = 0;
        *(unsigned long long*)&obj->data.fogFar = 0;
        obj->data.directionalZ = 0;
        *(unsigned long long*)&obj->data.directionalFade = 0x3F800000;  // float 1.0
        obj->data.fogPower = 1.0f;  // float 1.0
        *(unsigned int*)&obj->data.fogColorFar.red = 0;
        *(unsigned long long*)&obj->data.fogClamp = 0x3F800000;  // float 1.0
        *(unsigned long long*)&obj->data.lightingTemplateInheritanceFlags = 0x79F;
        *(unsigned int*)&obj->data.lightFadeEnd = 0;
        LightingColors_Init((char*)&obj->directionalAmbientLightingColors);
        obj->formType = 0x6C;
        memset(&obj->data, 0, 0x60);
        obj->data.fogClamp = 1.0f;  // float 1.0
    }
    return (long long)obj;
}

// sub_140295410  name: ConcreteFormFactory<BGSLightingTemplate,108>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<BGSLightingTemplate,108> ctor (vtbl set, base init, optional sized free)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSLightingTemplate(unsigned int freeOnDestroy /* src: GUESS (medium) */) {
    SKD_FN(140295410);
    // first vtable store, then base-class init
    *((void**)this) = ConcreteFormFactory_BGSLightingTemplate_108_vftable;
    IFormFactory_UnregisterFormFactory(0x6C);
    // final vtable for this class
    *((void**)this) = IFormFactory_vftable;
    if ((freeOnDestroy & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140297de0  name: ConcreteFormFactory<BGSLocation,104>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140297de0: allocate and construct a 0xF0-byte BGSLocation-derived object; returns it or 0.
TESForm* ConcreteFormFactory::CreateImpl_BGSLocation() {
    SKD_FN(140297de0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // 0xF0-byte object from the MemoryManager; null means allocation failed.
        BGSLocation* location = (BGSLocation*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xF0, 0, 0);  // src: GUESS (medium)
        if (!location)
            return 0;
        location->TESForm::Construct();  // src: GUESS (low)
        *(void**)&static_cast<TESFullName&>(*location) = TESFullName_vftable;
        sub_14020d030(&location->fullName);  // src: GUESS (low)
        BGSKeywordForm_ctor((char*)&static_cast<BGSKeywordForm&>(*location));  // src: GUESS (low)
        (*(void**)location) = BGSLocation_vftable;
        *(void**)&static_cast<TESFullName&>(*location) = BGSLocation_vftable_TESFullName;
        *(void**)&static_cast<BGSKeywordForm&>(*location) = BGSLocation_vftable_BGSKeywordForm;
        location->worldLocMarker = 0;
        location->horseLocMarker = 0;
        BSTArrayHeapAllocator_ctor((char*)&location->specialRefs);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&location->specialRefs.size);  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor((char*)&location->uniqueNPCs);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&location->uniqueNPCs.size);  // src: GUESS (low)
        location->promoteRefsTask = 0;
        BSTArrayHeapAllocator_ctor((char*)&location->promotedRefs);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&location->promotedRefs.size);  // src: GUESS (low)
        location->loadedCount = 0;
        BSTArrayHeapAllocator_ctor((char*)&location->keywordData);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&location->keywordData.size);  // src: GUESS (low)
        location->formType = 0x68;
        location->fileOffset = 0;
        location->overrideData = 0;
        location->parentLoc = 0;
        location->musicType = 0;
        location->unreportedCrimeFaction = 0;
        location->worldLocMarker = BSUntypedPointerHandle_16_10_hNull;
        location->horseLocMarker = BSUntypedPointerHandle_16_10_hNull;
        *(int*)&location->worldLocRadius = 0;
        *(unsigned short*)&location->cleared = 0;
        location->lastChecked = 0;
        return location;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140297fa0  name: ConcreteFormFactory<BGSLocation,104>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSLocation,104> -> IFormFactory into its object in this order (RTTI))
// sub_140297fa0: ConcreteFormFactory<BGSLocation,104> ctor; sets vptrs, calls sub_1401e2e40(0x68), optional sub_1415a743c(this,0x10) if flags&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140297fa0);
    try {
        *(void**)this = ConcreteFormFactory_BGSLocation_104_vftable;
        IFormFactory_UnregisterFormFactory(0x68);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14029e500  name: ConcreteFormFactory<BGSLocationRefType,5>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteFormFactory@VBGSLocationRefType@@$04@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteFormFactory@VBGSLocationRefType@@$04)
// ConcreteFormFactory<BGSLocationRefType,5> scalar deleting dtor (frees 0x10-byte block if flag bit0)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSLocationRefType(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14029e500);
    *((void**)this) = ConcreteFormFactory_BGSLocationRefType_5_vftable;
    IFormFactory_UnregisterFormFactory(5u);
    *((void**)this) = IFormFactory_vftable;
    // bit0 of flags requests freeing the object's 0x10-byte block
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, unsigned int)>(&operator_delete_sized)(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_14029e760  name: ConcreteFormFactory<BGSReferenceEffect,57>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14029e760: once-guarded MM allocate of 0x38-byte BGSReferenceEffect, base ctor, set vtable/fields.
TESForm* ConcreteFormFactory::CreateImpl_BGSReferenceEffect() {
    SKD_FN(14029e760);
    // Run the one-time init guard unless the flag already reads 2 (done).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    try {
        // 0x38-byte allocation from the memory manager, no alignment requirement.
        BGSReferenceEffect* effect = (BGSReferenceEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (effect) {
            effect->TESForm::Construct();  // src: GUESS (low)
            // Vtable pointer, then the per-instance fields set after the base ctor.
            *(char**)effect = BGSReferenceEffect_vftable;
            effect->formType = 0x39;
            effect->data.artObject = 0;
            effect->data.effectShader = 0;
            effect->data.flags = 0;
            return effect;  // src: GUESS (low)
        }
        return effect;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14029e800  name: ConcreteFormFactory<BGSReferenceEffect,57>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14029e800: scalar deleting dtor for ConcreteFormFactory<BGSReferenceEffect,57>; frees 0x10 bytes when bit0 of a2 set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSReferenceEffect(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14029e800);
    try {
        // Reset the vtable pointers down the class chain before the base dtor call.
        *((void**)this) = ConcreteFormFactory_BGSReferenceEffect_57_vftable;
        IFormFactory_UnregisterFormFactory(0x39);
        *((void**)this) = IFormFactory_vftable;
        if (deleteFlags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14029edd0  name: ConcreteFormFactory<BGSShaderParticleGeometryData,56>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM singleton, allocate 0x48 bytes, and run sub_14029ef40 (BGSShaderParticleGeometryData ctor) on the result; null if allocation failed.
TESForm* ConcreteFormFactory::CreateImpl_BGSShaderParticleGeometryData() {
    SKD_FN(14029edd0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSShaderParticleGeometryData* block = (BGSShaderParticleGeometryData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium) raw allocation of 0x48 bytes
        if (block)
            return (TESForm*)block->Construct();
        else
            return 0;
    } catch (...) {
        throw;
    }
}

// sub_14029ee50  name: ConcreteFormFactory<BGSShaderParticleGeometryData,56>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Init ConcreteFormFactory<BGSShaderParticleGeometryData,56> vtable, alloc 0x38 block, optional free(this,0x10) when a2&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSShaderParticleGeometryData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14029ee50);
    try {
        (*(void**)this) = ConcreteFormFactory_BGSShaderParticleGeometryData_56_vftable;
        IFormFactory_UnregisterFormFactory(0x38);
        (*(void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402a5730  name: ConcreteFormFactory<TESClimate,55>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// TESClimate allocating constructor (0x80-byte object): guarded MM alloc, base/member/array ctors, field init.
TESForm* ConcreteFormFactory::CreateImpl_TESClimate() {
    SKD_FN(1402a5730);
    Climate* climate = new Climate();  // src: GUESS (medium) new instance being initialised
    if (!climate)
        return 0;
    // Raw field initialisation; no TESClimate layout header is available yet.
    ((Struct_1402a5730_climate*)climate)->unk1A = 0x37;
    ((Struct_1402a5730_climate*)climate)->unk78 = 0;
    *(short*)((Struct_1402a5730_climate*)climate)->unk7C = 0;
    ((Struct_1402a5730_climate*)climate)->unk7D = 3;
    return (TESForm*)(climate);  // src: GUESS (low)
}

// sub_1402a5810  name: ConcreteFormFactory<TESClimate,55>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESClimate(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1402a5810);
    // Vtable pointer is set to the base class vtable, then the factory cleanup runs before the final one is restored.
    *(void**)this = ConcreteFormFactory_TESClimate_55_vftable;
    IFormFactory_UnregisterFormFactory(0x37);
    *(void**)this = IFormFactory_vftable;
    if ((freeFlags & 1) != 0)
        sized_del_1415a743c(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1402a5fb0  name: ConcreteFormFactory<TESImageSpace,89>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a TESImageSpace (0x70 bytes) via the MM allocator; returns it or null.
long long* ConcreteFormFactory::CreateImpl_TESImageSpace() {
    SKD_FN(1402a5fb0);
    try {
        // One-time init of the MemoryManager instance before first allocation.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // Allocation size 0x70 is the TESImageSpace object size.
        TESImageSpace* imageSpace = (TESImageSpace*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70ULL, 0u, false);  // src: GUESS (medium) (local holding the new image space)
        if (imageSpace) {
            imageSpace->TESForm::Construct();
            *(void**)imageSpace = TESImageSpace_vftable;  // vtable pointer
            ImageSpaceBaseData_ctor((char*)&imageSpace->data);
            imageSpace->formType = 0x59;
            // Default field values (floats as raw bits).
            imageSpace->data.hdr.eyeAdaptSpeed = 3.0f;
            imageSpace->data.hdr.bloomBlurRadius = 7.0f;
            imageSpace->data.hdr.bloomThreshold = 0.6f;
            imageSpace->data.hdr.bloomScale = 0.5f;
            imageSpace->data.hdr.receiveBloomThreshold = 0.15f;
            imageSpace->data.hdr.white = 0.15f;
            imageSpace->data.hdr.skyScale = 1.5f;
            imageSpace->data.hdr.sunlightScale = 1.8f;
            imageSpace->data.hdr.eyeAdaptStrength = 3.0f;
            imageSpace->data.cinematic.saturation = 0.9f;
            imageSpace->data.cinematic.brightness = 1.5f;
            *(unsigned long long*)&imageSpace->data.cinematic.contrast = 0x3F8CCCCDULL;
            *(unsigned long long*)&imageSpace->data.tint.color.red = 0;
            *(unsigned long long*)&imageSpace->data.tint.color.blue = 0;
            *(unsigned long long*)&imageSpace->data.depthOfField.distance = 0;
        }
        return (long long*)imageSpace;
    } catch (...) {
        throw;
    }
}

// sub_1402a60d0  name: ConcreteFormFactory<TESImageSpace,89>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402a60d0: ConcreteFormFactory<TESImageSpace,89> ctor with optional delete (flag bit 0)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESImageSpace(unsigned int flags) {
    SKD_FN(1402a60d0);
    try {
        *(void**)this = ConcreteFormFactory_TESImageSpace_89_vftable;
        IFormFactory_UnregisterFormFactory(0x59);
        *(void**)this = IFormFactory_vftable;
        // flag bit 0 requests the optional delete call
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1402a6840  name: ConcreteFormFactory<TESImageSpaceModifier,90>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1402a6840: lazy-init MM singleton, allocate 0x2E0 bytes, pass to sub_1402a6bc0 or return null.
TESForm* ConcreteFormFactory::CreateImpl_TESImageSpaceModifier() {
    SKD_FN(1402a6840);
    // Run the MM init once; the 2 sentinel marks it as already initialised.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TESImageSpaceModifier* block = (TESImageSpaceModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x2E0, 0, false);  // src: GUESS (medium)
    if (block)
        // Hand the raw block to the TESImageSpaceModifier constructor (sub_1402a6bc0).
        return (TESForm*)(block->Construct());
    return 0;
}

// sub_1402a68c0  name: ConcreteFormFactory<TESImageSpaceModifier,90>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESImageSpaceModifier,90> -> IFormFactory into its object in this order (RTTI))
// sub_1402a68c0: FormFactory ctor for TESImageSpaceModifier (id 0x5a); optional delete on flag bit 0
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402a68c0);
    try {
        *((void**)this) = ConcreteFormFactory_TESImageSpaceModifier_90_vftable;
        IFormFactory_UnregisterFormFactory(0x5a);
        *((void**)this) = IFormFactory_vftable;
        // bit 0 of flags requests destruction of the object
        if (flags & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402a8b00  name: ConcreteFormFactory<TESImageSpaceModifier,90>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESImageSpaceModifier,90> -> IFormFactory into its object in this order (RTTI))
// sub_1402a8b00: ConcreteFormFactory<TESImageSpaceModifier,90> ctor (vptr set, register call, IFormFactory vptr)
void* ConcreteFormFactory::Destruct_TESImageSpaceModifier() {
    SKD_FN(1402a8b00);
    try {
        *((void**)this) = ConcreteFormFactory_TESImageSpaceModifier_90_vftable;
        IFormFactory_UnregisterFormFactory(0x5a);
        *((void**)this) = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return IFormFactory_vftable;
}

// sub_1402a8e90  name: ConcreteFormFactory<TESObjectLAND,72>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1402a8e90: guarded one-time init, allocate 0x48-byte TESObjectLAND-like object, construct, set vtables/fields.
long long ConcreteFormFactory::CreateImpl_TESObjectLAND() {
    SKD_FN(1402a8e90);
    try {
        // one-time init of the memory manager before allocating
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        TESObjectLAND* obj = (TESObjectLAND*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
        if (!obj)
            return 0;
        // base constructor runs first, then the derived vtable and fields are written
        obj->TESForm::Construct();
        *(void**)obj = TESObjectLAND_vftable;
        *(void**)&static_cast<TESChildCell&>(*obj) = TESObjectLAND_vftable_TESChildCell;
        obj->queuedTextures = 0;
        // shared terrain data is initialised once, on first use
        if (!TESObjectLAND_bStaticsDefined) {
            TESObjectLAND_LoadedLandData_InitSDM();
            TESObjectLAND_bStaticsDefined = 1;
        }
        obj->data.flags = 0;
        obj->parentCell = 0;
        obj->formType = 0x48;
        obj->loadedData = 0;
        ++TESObjectLAND_iLANDsinuse;
        return (long long)obj;
    } catch (...) {
        throw;
    }
}

// sub_1402a8f70  name: ConcreteFormFactory<TESObjectLAND,72>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (resets vptrs in destructor order, then conditionally frees self when flags bit0 is set)
// ConcreteFormFactory<TESObjectLAND,72> ctor: set vptrs, base-init size 0x48, conditional delete (bit0).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectLAND(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402a8f70);
    try {
        ((void**)this)[0] = ConcreteFormFactory_TESObjectLAND_72_vftable;
        IFormFactory_UnregisterFormFactory(0x48);
        ((void**)this)[0] = IFormFactory_vftable;
        // bit0 requests the deleting variant of the destructor
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402b5f20  name: ConcreteFormFactory<TESObjectLAND,72>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectLAND,72> -> IFormFactory into its object in this order (RTTI))
// Ctor for ConcreteFormFactory<TESObjectLAND,72>: sets vptr, calls sub_1401e2e40(0x48), resets vptr to IFormFactory.
void** ConcreteFormFactory::Destruct_TESObjectLAND() {
    SKD_FN(1402b5f20);
    try {
        ((void**)this)[0] = ConcreteFormFactory_TESObjectLAND_72_vftable;
        IFormFactory_UnregisterFormFactory(0x48);
    } catch (...) {
        throw;
    }
    ((void**)this)[0] = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}

// sub_1402b6690  name: ConcreteFormFactory<TESLandTexture,20>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402b6690: ConcreteFormFactory<TESLandTexture,20> ctor; optional delete(this,16) when bit0 of flag set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESLandTexture(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402b6690);
    try {
        *(char**)this = ConcreteFormFactory_TESLandTexture_20_vftable;
        IFormFactory_UnregisterFormFactory(0x14);
        *(char**)this = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1402b7650  name: ConcreteFormFactory<TESObjectCELL,60>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1402b7650: lazy-init MemoryManager singleton, allocate 0x148 bytes, wrap result via sub_1402b7ce0 (else null).
void** ConcreteFormFactory::CreateImpl_TESObjectCELL() {
    SKD_FN(1402b7650);
    try {
        // Run the MemoryManager one-time init unless the once-flag already reads 2.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // 0x148-byte cell object; the allocation is handed to the TESObjectCELL constructor wrapper.
        Struct_1402b7ce0* allocation = (Struct_1402b7ce0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, false);  // src: GUESS (medium)
        if (allocation)
            return TESObjectCELL_ctor((void**)allocation);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1402b76d0  name: ConcreteFormFactory<TESObjectCELL,60>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402b76d0: form-factory ctor for TESObjectCELL (idx 0x3C); optional deleting-path call when flag bit0 set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESObjectCELL(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402b76d0);
    try {
        // first vtable set to the base form vtable, then the CELL index is registered
        *(void**)this = ConcreteFormFactory_TESObjectCELL_60_vftable;
        IFormFactory_UnregisterFormFactory(0x3C);
        // final vtable for TESObjectCELL
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402d1390  name: ConcreteFormFactory<TESObjectCELL,60>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectCELL,60> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESObjectCELL,60> ctor: set vtable, register idx 0x3c, rebase to IFormFactory vtable.
void* ConcreteFormFactory::Destruct_TESObjectCELL() {
    SKD_FN(1402d1390);
    try {
        // Derived vtable first, then the base-class vtable is installed after registration.
        *((void**)this) = ConcreteFormFactory_TESObjectCELL_60_vftable;
        IFormFactory_UnregisterFormFactory(0x3c);
        *((void**)this) = IFormFactory_vftable;
        return IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140305db0  name: ConcreteFormFactory<TESWaterForm,84>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Lazy-init MM allocate of 0x260 bytes, then forward the block to sub_1403060e0 (else return 0).
TESForm* ConcreteFormFactory::CreateImpl_TESWaterForm() {
    SKD_FN(140305db0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        TESWaterForm* block = (TESWaterForm*)(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x260, 0, false));  // src: GUESS (medium) (raw allocation from MemoryManager)
        if (block)
            return block->Construct();
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_140305e30  name: ConcreteFormFactory<TESWaterForm,84>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESWaterForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140305e30);
    try {
        *((void**)this) = ConcreteFormFactory_TESWaterForm_84_vftable;
        IFormFactory_UnregisterFormFactory(0x54);
        *((void**)this) = IFormFactory_vftable;
        // bit 0 set: deleting dtor, free the object after teardown
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x10);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140307b90  name: ConcreteFormFactory<TESWeather,54>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140307b90: lazy-init MM singleton, allocate 0x8d8 bytes, pass to sub_140307dc0 if non-null.
TESForm* ConcreteFormFactory::CreateImpl_TESWeather() {
    SKD_FN(140307b90);
    try {
        // Lazy-init the MemoryManager singleton until its once-flag reads 2.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        TESWeather* allocation = (TESWeather*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x8d8, 0, false);  // src: GUESS (medium)
        if (allocation)
            return allocation->Construct();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140307c10  name: ConcreteFormFactory<TESWeather,54>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<TESWeather,54> ctor/scalar-deleting dtor: vtable setup, base ctor, optional sized delete.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESWeather(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140307c10);
    try {
        // first vtable: base-class view during base ctor
        *(void**)this = ConcreteFormFactory_TESWeather_54_vftable;
        IFormFactory_UnregisterFormFactory(0x36);
        // final vtable for ConcreteFormFactory<TESWeather,54>
        *(void**)this = IFormFactory_vftable;
        // bit 0 set: scalar deleting dtor frees the object (size 0x10)
        if (deleteFlags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140309c50  name: ConcreteFormFactory<TESWeather,54>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESWeather,54> -> IFormFactory into its object in this order (RTTI))
// sub_140309c50: ConcreteFormFactory<TESWeather,54> ctor; sets vptr, calls sub_1401e2e40(0x36), resets vptr to IFormFactory.
void** ConcreteFormFactory::Destruct_TESWeather() {
    SKD_FN(140309c50);
    try {
        ((void**)this)[0] = ConcreteFormFactory_TESWeather_54_vftable;
        IFormFactory_UnregisterFormFactory(0x36);
        ((void**)this)[0] = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}

// sub_14030abf0  name: ConcreteFormFactory<TESWorldSpace,71>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14030abf0: lazy-init MM singleton, allocate 0x358 bytes, pass to sub_14030acd0 if non-null.
TESForm* ConcreteFormFactory::CreateImpl_TESWorldSpace() {
    SKD_FN(14030abf0);
    try {
        TESWorldSpace* block;  // src: GUESS (medium) raw allocation from the memory manager
        // Run the one-time MM init unless the once-flag already reads 2.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // sub_140cde250 is MemoryManager::GetThreadScrapHeap (alloc 0x358 bytes, unaligned).
        block = (TESWorldSpace*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x358, 0, false);
        if (block)
            return block->Construct_14030acd0();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14030ac70  name: ConcreteFormFactory<TESWorldSpace,71>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14030ac70: ConcreteFormFactory<TESWorldSpace,71> dtor/scalar-delete body (flag bit0 -> free 0x10 bytes)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESWorldSpace(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14030ac70);
    try {
        // vtable pointers are reset to the base class before the delete path
        *((void**)this) = ConcreteFormFactory_TESWorldSpace_71_vftable;
        IFormFactory_UnregisterFormFactory(0x47);
        *((void**)this) = IFormFactory_vftable;
        // bit0 of flags requests freeing the object's storage
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403145b0  name: ConcreteFormFactory<TESWorldSpace,71>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESWorldSpace,71> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESWorldSpace,71> ctor: set vtable, call sub_1401e2e40(0x47), set IFormFactory vtable.
void** ConcreteFormFactory::Destruct_TESWorldSpace() {
    SKD_FN(1403145b0);
    *((void**)this) = ConcreteFormFactory_TESWorldSpace_71_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x47);
    } catch (...) {
        throw;
    }
    *((void**)this) = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}

// sub_140315790  name: ConcreteFormFactory<BGSAcousticSpace,16>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140315790 - ASPC (BGSAcousticSpace) ConcreteFormFactory::CreateImpl_ScrollItem (factory vtbl[1]):
// allocate 0x48 bytes from the game MemoryManager, run the TESForm base ctor, install the
// BGSAcousticSpace vtable, form type 0x10, and clear the three tail members.
TESForm* ConcreteFormFactory::CreateImpl_BGSAcousticSpace() {
    SKD_FN(140315790);
    return (TESForm*)(new Aspc);
}

// sub_140315840  name: ConcreteFormFactory<BGSAcousticSpace,16>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140315840: scalar deleting dtor for ConcreteFormFactory<BGSAcousticSpace,16>; optionally frees storage (sized delete, size 16).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSAcousticSpace(unsigned int flags) {
    SKD_FN(140315840);
    *((void**)this) = ConcreteFormFactory_BGSAcousticSpace_16_vftable;
    IFormFactory_UnregisterFormFactory(0x10);
    *((void**)this) = IFormFactory_vftable;
    // Bit 0 of flags requests the sized delete (16 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_140315d90  name: ConcreteFormFactory<BGSCameraPath,97>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140315d90: allocate and construct a BGSCameraPath (0x58 bytes) via the MM singleton; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSCameraPath() {
    SKD_FN(140315d90);
    // Lazily initialise the memory manager before the first allocation.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    TESForm* cameraPath = (TESForm*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    BGSCameraPath* obj = (BGSCameraPath*)cameraPath;  // src: GUESS (medium)
    if (cameraPath) {
        // Base form constructor runs first, then the BGSCameraPath vtable is installed.
        cameraPath->TESForm::Construct();  // src: GUESS (low)
        *(void**)obj = BGSCameraPath_vftable;
        ((char* (*)(char* nameBuf /* src: GUESS (low) */))TESCondition_ctor)((char*)&obj->conditions);  // src: GUESS (low)
        obj->shots.item = 0;
        obj->shots.next = 0;
        obj->formType = 0x61;
        obj->childPaths = 0;
        obj->data.flags = 0;
        obj->parentPath = 0;
        obj->prevPath = 0;
        return obj;  // src: GUESS (low)
    }
    return cameraPath;  // src: GUESS (low)
}

// sub_140315e50  name: ConcreteFormFactory<BGSCameraPath,97>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (resets vtable twice, unregisters type index 0x61 97, and frees self when flags&1 scalar deleting des)
// ConcreteFormFactory<BGSCameraPath,97> ctor; if (flags&1) calls sub_1415a743c (delete path).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSCameraPath(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140315e50);
    try {
        *(void**)this = ConcreteFormFactory_BGSCameraPath_97_vftable;
        IFormFactory_UnregisterFormFactory(0x61);
        *(void**)this = IFormFactory_vftable;
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140317bd0  name: ConcreteFormFactory<BGSCameraPath,97>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSCameraPath,97> -> IFormFactory into its object in this order (RTTI))
// sub_140317bd0: ctor for ConcreteFormFactory<BGSCameraPath,97>; sets vptr, calls sub_1401e2e40(0x61), resets vptr to IFormFactory
void** ConcreteFormFactory::Destruct_BGSCameraPath() {
    SKD_FN(140317bd0);
    try {
        // derived vtable while the registration call runs
        *((void**)this) = ConcreteFormFactory_BGSCameraPath_97_vftable;
        IFormFactory_UnregisterFormFactory(0x61);
        // final vptr is the base IFormFactory vtable
        *((void**)this) = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1403186c0  name: ConcreteFormFactory<BGSCameraShot,96>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1403186c0: allocate and initialise a BGSCameraShot (0xC0 bytes); returns object or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSCameraShot() {
    SKD_FN(1403186c0);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BGSCameraShot* shot = (BGSCameraShot*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC0, 0, 0);  // src: GUESS (medium)
    if (!shot)
        return 0;
    CamScope guard(((char*)shot));  // src: GUESS (medium) // RAII cleanup for the constructor path
    shot->TESForm::Construct();  // src: GUESS (low)
    TESModel_ctor((void**)&static_cast<TESModel&>(*shot));  // src: GUESS (low)
    TESImageSpaceModifiableForm_ctor((char*)&static_cast<TESImageSpaceModifiableForm&>(*shot));  // src: GUESS (low)
    (*(void**)shot) = BGSCameraShot_vftable;
    *(void**)&static_cast<TESModel&>(*shot) = BGSCameraShot_vftable_TESModel;
    *(void**)&static_cast<TESImageSpaceModifiableForm&>(*shot) = BGSCameraShot_vftable_TESImageSpaceModifiableForm;
    shot->locationNode = 0;
    shot->targetNode = 0;
    shot->targetRefHandle = BSUntypedPointerHandle_16_10_hNull;
    shot->cameraNode = 0;
    shot->avObject = 0;
    *(unsigned short*)&shot->hasAnimatedRotation = 0xFF;
    shot->cameraHandle.entry = 0;
    shot->formType = 0x60;
    shot->data.cameraAction = 2;
    *(unsigned long long*)&shot->data.location = 2;
    shot->data.globalTimeMult = 1.0f;
    *(unsigned long long*)&shot->data.playerTimeMult = 0;
    shot->data.flags = 3;
    *(unsigned long long*)&shot->data.maxTime = 0;
    *(unsigned long long*)&shot->data.targetPercentBetweenActors = 0;
    return shot;  // src: GUESS (low)
}

// sub_140318810  name: ConcreteFormFactory<BGSCameraShot,96>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (scalar-deleting dtor pattern, frees 0x60 bytes)
// Scalar-deleting ctor for ConcreteFormFactory<BGSCameraShot,96>: vptr setup, alloc 0x60, rebase to IFormFactory, optional free.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSCameraShot(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140318810);
    // vptr slot at offset 0 is written directly on the object
    (*(void**)this) = ConcreteFormFactory_BGSCameraShot_96_vftable;
    // TESForm::ClearFormFactoryEntry, called with 0x60 as the size argument
    IFormFactory_UnregisterFormFactory(0x60);
    (*(void**)this) = IFormFactory_vftable;
    // bit 0 requests the delete path (size 0x10 free)
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14031a100  name: ConcreteFormFactory<BGSCollisionLayer,132>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// BGSCollisionLayer object allocate + construct (sub_14031a100)
TESForm* ConcreteFormFactory::CreateImpl_BGSCollisionLayer() {
    SKD_FN(14031a100);
    try {
        // one-time init of the memory manager guard
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSCollisionLayer* layer = (BGSCollisionLayer*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
        if (layer) {
            layer->TESForm::Construct();  // src: GUESS (low)
            TESDescription_ctor(&static_cast<TESDescription&>(*layer));  // src: GUESS (low)
            *(char**)layer = BGSCollisionLayer_vftable;
            *(char**)&static_cast<TESDescription&>(*layer) = BGSCollisionLayer_vftable_TESDescription;
            layer->collisionIdx = 0xFFFFFFFFu;  // default -1 field
            *(unsigned long long*)&layer->debugColor.red = 0;
            layer->name.data = 0;
            BSTArrayHeapAllocator_ctor((char*)&layer->collidesWith);  // src: GUESS (low)
            BSTArrayBase_ctor((char*)&layer->collidesWith.size);  // src: GUESS (low)
            layer->formType = 0x84;
            return layer;  // src: GUESS (low)
        }
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14031a1f0  name: ConcreteFormFactory<BGSCollisionLayer,132>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031a1f0: scalar deleting dtor of ConcreteFormFactory<BGSCollisionLayer,132> (vtbl swap, teardown, optional free)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSCollisionLayer(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14031a1f0);
    *(void**)this = ConcreteFormFactory_BGSCollisionLayer_132_vftable;
    IFormFactory_UnregisterFormFactory(0x84);
    *(void**)this = IFormFactory_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14031b3d0  name: ConcreteFormFactory<BGSColorForm,133>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSColorForm,133> -> IFormFactory into its object in this order (RTTI))
// Form factory ctor for BGSColorForm (idx 0x85); optional sized free when flag bit0 set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSColorForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031b3d0);
    try {
        *(void**)this = ConcreteFormFactory_BGSColorForm_133_vftable;
        IFormFactory_UnregisterFormFactory(0x85u);
        *(void**)this = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10u);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14031c590  name: ConcreteFormFactory<BGSFootstep,110>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14031c590: lazy MM init, allocate 0x30-byte BGSFootstep, construct, set vtable/fields, return it (or null).
long long* ConcreteFormFactory::CreateImpl_BGSFootstep() {
    SKD_FN(14031c590);
    // one-time init of the memory manager, guarded by (*(volatile int*)&DAT_14369ac98) == 2
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BGSFootstep* mem = (BGSFootstep*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) (raw 0x30-byte block)
    BGSFootstep* footstep = mem;  // src: GUESS (medium) (object being constructed)
    if (!footstep)
        return 0;
    footstep->TESForm::Construct();  // src: GUESS (low)
    *(void**)footstep = BGSFootstep_vftable;
    footstep->tag.data = 0;
    footstep->impactSet = 0;
    footstep->formType = 0x6E;
    return (long long*)footstep;  // src: GUESS (low)
}

// sub_14031c640  name: ConcreteFormFactory<BGSFootstep,110>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSFootstep,110> -> IFormFactory into its object in this order (RTTI))
// Factory ctor: sets vptr to ConcreteFormFactory<BGSFootstep,110>, runs base ctor, resets vptr to IFormFactory; optional sized delete.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSFootstep(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031c640);
    try {
        *((void**)this) = ConcreteFormFactory_BGSFootstep_110_vftable;
        IFormFactory_UnregisterFormFactory(0x6e);
        *((void**)this) = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    // bit 0 requests a sized delete of the 0x10-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_14031cb00  name: ConcreteFormFactory<BGSFootstepSet,111>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Lazy-init a 0x98-byte MM allocation and pass it to sub_14031cc70 (returns 0 on failure).
TESForm* ConcreteFormFactory::CreateImpl_BGSFootstepSet() {
    SKD_FN(14031cb00);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BGSFootstepSet* alloc = (BGSFootstepSet*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, false);  // src: GUESS (high)
        if (alloc)
            return (TESForm*)alloc->Construct();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14031cb80  name: ConcreteFormFactory<BGSFootstepSet,111>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031cb80: ConcreteFormFactory<BGSFootstepSet,111> scalar dtor (vptr reset, optional free of 0x10 bytes)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSFootstepSet(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14031cb80);
    try {
        // vptr is set to the base vtable, then the factory's vtable, around the 0x6f registration call
        *(void**)this = ConcreteFormFactory_BGSFootstepSet_111_vftable;
        IFormFactory_UnregisterFormFactory(0x6f);
        *(void**)this = IFormFactory_vftable;
        if (freeFlags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14031d4a0  name: ConcreteFormFactory<BGSImpactData,100>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and initialises a BGSImpactData (0xB0 bytes) from the MM singleton; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSImpactData() {
    SKD_FN(14031d4a0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESForm* rawMem = (TESForm*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);  // src: GUESS (high) (raw allocation result)
        BGSImpactData* impact = (BGSImpactData*)rawMem;  // src: GUESS (medium) (the BGSImpactData being built)
        if (rawMem) {
            rawMem->TESForm::Construct();  // src: GUESS (low)
            TESModel_ctor((void**)&static_cast<TESModel&>(*impact));  // src: GUESS (low)
            *(void**)impact = BGSImpactData_vftable;
            *(void**)&static_cast<TESModel&>(*impact) = BGSImpactData_vftable_TESModel;
            DecalData_ctor(&impact->dData);  // src: GUESS (low)
            impact->formType = 0x64;
            *(unsigned long long*)&impact->data.effectDuration = 0;
            *(unsigned long long*)&impact->data.angleThreshold = 0;
            *(unsigned long long*)&impact->data.soundLevel = 0;
            // float fields: 0x3E800000 = 0.25f, 0x41700000 = 15.0f, 0x41800000 = 16.0f
            *(unsigned int*)&impact->data.effectDuration = 0x3E800000u;
            impact->data.orient = 2u;
            *(unsigned int*)&impact->data.angleThreshold = 0x41700000u;
            *(unsigned int*)&impact->data.placementRadius = 0x41800000u;
            impact->decalTextureSet = 0;
            impact->decalTextureSet2 = 0;
            impact->sound1 = 0;
            impact->sound2 = 0;
            impact->hazard = 0;
            impact->data.soundLevel = 1u;
            return impact;  // src: GUESS (low)
        }
        return rawMem;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14031d5c0  name: ConcreteFormFactory<BGSImpactData,100>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031d5c0: IFormFactory/ConcreteFormFactory<BGSImpactData,100> dtor; if (a2&1) free this (size 0x10).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSImpactData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031d5c0);
    try {
        // vtable of the derived factory, then base factory after cleanup
        *((void**)this) = ConcreteFormFactory_BGSImpactData_100_vftable;
        IFormFactory_UnregisterFormFactory(0x64);
        *((void**)this) = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14031dfb0  name: ConcreteFormFactory<BGSImpactDataSet,101>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14031dfb0: lazy-init MM singleton once, allocate 0x58 bytes, run sub_14031e120 on the result (else return 0).
TESForm* ConcreteFormFactory::CreateImpl_BGSImpactDataSet() {
    SKD_FN(14031dfb0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BGSImpactDataSet* allocated = (BGSImpactDataSet*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium) raw 0x58-byte block from MM
        if (allocated)
            return allocated->Construct();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14031e030  name: ConcreteFormFactory<BGSImpactDataSet,101>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Form-factory ctor (ConcreteFormFactory<BGSImpactDataSet,101>) with optional sized delete on flag bit 0.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSImpactDataSet(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031e030);
    *((void**)this) = ConcreteFormFactory_BGSImpactDataSet_101_vftable;
    IFormFactory_UnregisterFormFactory(0x65);
    *((void**)this) = IFormFactory_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_14031f440  name: ConcreteFormFactory<BGSImpactDataSet,101>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSImpactDataSet,101> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSImpactDataSet,101> ctor: set vptr, call sub_1401e2e40(0x65), reset vptr to IFormFactory.
void** ConcreteFormFactory::Destruct_BGSImpactDataSet() {
    SKD_FN(14031f440);
    try {
        *((void**)this) = ConcreteFormFactory_BGSImpactDataSet_101_vftable;
        IFormFactory_UnregisterFormFactory(0x65);
        *((void**)this) = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_14031fad0  name: ConcreteFormFactory<BGSListForm,91>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031fad0: ctor-style IFormFactory (ConcreteFormFactory<BGSListForm,91>) init; optional sized free of 0x10 bytes when a2&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSListForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031fad0);
    // first store installs the initial vtable, the second installs the final one
    *(void**)this = ConcreteFormFactory_BGSListForm_91_vftable;
    IFormFactory_UnregisterFormFactory(0x5b);
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140320d70  name: ConcreteFormFactory<BGSMaterialObject,126>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a 0xB8-byte BGSMaterialObject-derived record with default material params.
TESForm* ConcreteFormFactory::CreateImpl_BGSMaterialObject() {
    SKD_FN(140320d70);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BGSMaterialObject* record = (BGSMaterialObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);  // src: GUESS (medium)
    if (record) {
        record->TESForm::Construct();  // src: GUESS (low)
        TESModel_ctor((void**)&static_cast<TESModel&>(*record));  // src: GUESS (low)
        *(void**)&static_cast<BSMaterialObject&>(*record) = BSMaterialObject_vftable;
        record->directionalData.falloffScale = 0.4f;
        record->directionalData.falloffBias = 0.4f;
        record->directionalData.noiseUVScale = 512.0f;
        *(unsigned long long*)&record->directionalData.materialUVScale = 0x44000000ULL;
        *(unsigned int*)&record->directionalData.ProjectionDir.y = 0;
        record->directionalData.ProjectionDir.z = -1.0f;
        *(unsigned long long*)&record->directionalData.normalDampener = 0x3F800000ULL;
        *(unsigned long long*)&record->directionalData.singlePassColor.green = 0;
        *(unsigned long long*)&record->directionalData.singlePass = 0;
        BSTArrayHeapAllocator_ctor((char*)&record->properties);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&record->properties.size);  // src: GUESS (low)
        *(void**)record = BGSMaterialObject_vftable;
        *(void**)&static_cast<TESModel&>(*record) = BGSMaterialObject_vftable_TESModel;
        *(void**)&static_cast<BSMaterialObject&>(*record) = BGSMaterialObject_vftable_BSMaterialObject;
        BSTArrayHeapAllocator_ctor((char*)&record->fileData);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&record->fileData.size);  // src: GUESS (low)
        record->formType = 0x7E;
        return record;  // src: GUESS (low)
    }
    return record;  // src: GUESS (low)
}

// sub_140320ed0  name: ConcreteFormFactory<BGSMaterialObject,126>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<BGSMaterialObject,126>: reset vptrs, base teardown(0x7E), optional sized free.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSMaterialObject(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140320ed0);
    try {
        *(void**)this = ConcreteFormFactory_BGSMaterialObject_126_vftable;
        IFormFactory_UnregisterFormFactory(0x7E);
        *(void**)this = IFormFactory_vftable;
        // bit 0 of flags selects whether the object storage is freed
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140321fe0  name: ConcreteFormFactory<BGSMaterialType,99>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140321fe0: scalar deleting dtor for ConcreteFormFactory<BGSMaterialType,99> (flag bit0 => free 0x10-byte object)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSMaterialType(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140321fe0);
    try {
        (*(void**)this) = ConcreteFormFactory_BGSMaterialType_99_vftable;  // derived vtable first
        IFormFactory_UnregisterFormFactory(0x63);
        (*(void**)this) = IFormFactory_vftable;  // then base vtable during base dtor
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140322f30  name: ConcreteFormFactory<BGSMenuIcon,8>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140322f30: lazily-initialised 0x30-byte object allocation with two vtable stores and flag byte +0x1a = 8; returns object or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSMenuIcon() {
    SKD_FN(140322f30);
    // Lazy one-time init of the allocator; state 2 means already initialised.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BGSMenuIcon* obj = (BGSMenuIcon*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    if (!obj)
        return 0;
    obj->TESForm::Construct();  // src: GUESS (low)
    TESIcon_ctor((&static_cast<TESIcon&>(*obj)));  // src: GUESS (low)
    *(void**)obj = BGSMenuIcon_vftable;
    *(void**)&static_cast<TESIcon&>(*obj) = BGSMenuIcon_vftable_TESIcon;
    TESForm_InitializeData(obj);
    obj->formType = 8;
    return obj;  // src: GUESS (low)
}

// sub_140323000  name: ConcreteFormFactory<BGSMenuIcon,8>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMenuIcon,8> -> IFormFactory into its object in this order (RTTI))
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSMenuIcon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140323000);
    try {
        // first vtable: base class during teardown
        *(void**)this = ConcreteFormFactory_BGSMenuIcon_8_vftable;
        IFormFactory_UnregisterFormFactory(8);
        // final vtable for this class
        *(void**)this = IFormFactory_vftable;
        // bit 0 set: free the object, 0x10 bytes
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403233e0  name: ConcreteFormFactory<BGSMessage,105>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a 0x68-byte BGSMessage-derived object at mm+0x68; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSMessage() {
    SKD_FN(1403233e0);
    try {
        TESForm* alloc;  // src: GUESS (medium)
        BGSMessage* msg;  // src: GUESS (medium)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        alloc = (TESForm*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (low)
        msg = (BGSMessage*)alloc;
        if (alloc) {
            alloc->TESForm::Construct();  // TESForm::TESForm base at offset 0 // src: GUESS (low)
            *(void**)&static_cast<TESFullName&>(*msg) = TESFullName_vftable;
            sub_14020d030(&msg->fullName);  // TESBoundObject base at +0x28 // src: GUESS (low)
            (&static_cast<TESDescription&>(*msg))->Construct();  // TESDescription base at +0x30 // src: GUESS (low)
            *(void**)msg = BGSMessage_vftable;
            *(void**)&static_cast<TESFullName&>(*msg) = BGSMessage_vftable_TESFullName;
            *(void**)&static_cast<TESDescription&>(*msg) = BGSMessage_vftable_TESDescription;
            msg->menuButtons.item = 0;
            msg->menuButtons.next = 0;
            msg->formType = 0x69;
            msg->icon = 0;
            msg->flags = 1;
            msg->displayTime = 2;
            msg->ownerQuest = 0;
            return msg;  // src: GUESS (low)
        }
        return alloc;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140323500  name: ConcreteFormFactory<BGSMessage,105>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMessage,105> -> IFormFactory into its object in this order (RTTI))
// Scalar-deleting-style IFormFactory init for BGSMessage (form type 0x69); optionally frees 0x10-byte object.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSMessage(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140323500);
    try {
        *((void**)this) = ConcreteFormFactory_BGSMessage_105_vftable;
        IFormFactory_UnregisterFormFactory(0x69);
        *((void**)this) = IFormFactory_vftable;
        // bit 0 selects the scalar-deleting path: free the 0x10-byte object
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10u);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140326f50  name: ConcreteFormFactory<BGSMusicTrackFormWrapper,116>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a BGSMusicTrackFormWrapper (0x38 bytes) via the MM allocator; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSMusicTrackFormWrapper() {
    SKD_FN(140326f50);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BGSMusicTrackFormWrapper* wrapper = (BGSMusicTrackFormWrapper*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) allocated 0x38-byte music track wrapper
    if (!wrapper)
        return 0;
    wrapper->TESForm::Construct();  // src: GUESS (low)
    wrapper->trackStatus = 0;
    *(void**)wrapper = BGSMusicTrackFormWrapper_vftable;
    *(void**)&static_cast<BSIMusicTrack&>(*wrapper) = BGSMusicTrackFormWrapper_vftable_BSIMusicTrack;
    wrapper->track = 0;
    wrapper->formType = 0x74;
    return wrapper;  // src: GUESS (low)
}

// sub_140327000  name: ConcreteFormFactory<BGSMusicTrackFormWrapper,116>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMusicTrackFormWrapper,116> -> IFormFactory into its object in this order (RTTI))
// Form factory ctor for ConcreteFormFactory<BGSMusicTrackFormWrapper,116>; optional sized delete when a2&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSMusicTrackFormWrapper(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140327000);
    try {
        *(void**)this = ConcreteFormFactory_BGSMusicTrackFormWrapper_116_vftable;
        IFormFactory_UnregisterFormFactory(0x74);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403278c0  name: ConcreteFormFactory<BGSMusicType,109>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403278c0: ConcreteFormFactory<BGSMusicType,109> ctor; if (flags&1) scalar-delete thunk(this,0x10)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSMusicType(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1403278c0);
    try {
        // install the base vtable first, then the BGSMusicType vtable
        *((void**)this) = ConcreteFormFactory_BGSMusicType_109_vftable;
        IFormFactory_UnregisterFormFactory(0x6d);
        *((void**)this) = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403285a0  name: ConcreteFormFactory<BGSMusicType,109>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMusicType,109> -> IFormFactory into its object in this order (RTTI))
void** ConcreteFormFactory::Destruct_BGSMusicType() {
    SKD_FN(1403285a0);
    try {
        // install the provisional vtable before the registration call
        *((void**)this) = ConcreteFormFactory_BGSMusicType_109_vftable;
        // registration call, known as TESForm::ClearFormFactoryEntry
        IFormFactory_UnregisterFormFactory(0x6d);
    } catch (...) {
        throw;
    }
    // install the final vtable once registration succeeds
    *((void**)this) = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}

// sub_140328a90  name: ConcreteFormFactory<BGSReverbParameters,134>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Form-factory (ConcreteFormFactory<BGSReverbParameters,134>) dtor: vptr fixups, base teardown, optional sized delete.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSReverbParameters(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140328a90);
    // base-class vptr is set first, then the entry is cleared before the derived vptr is restored
    (*(void**)this) = ConcreteFormFactory_BGSReverbParameters_134_vftable;
    IFormFactory_UnregisterFormFactory(0x86);  // TESForm::ClearFormFactoryEntry
    (*(void**)this) = IFormFactory_vftable;
    // bit 0 set: free the object after teardown (sized delete)
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140329070  name: ConcreteFormFactory<BGSSoundCategory,130>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a 0x58-byte BGSSoundCategory-derived object (sub_140329070).
TESForm* ConcreteFormFactory::CreateImpl_BGSSoundCategory() {
    SKD_FN(140329070);
    BGSSoundCategory* category = 0;  // src: GUESS (medium) (returned allocation, the sound category object)
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        category = (BGSSoundCategory*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (low)
        if (category) {
            category->TESForm::Construct();  // src: GUESS (low)
            // embedded sub-object at +0x20, its vtable and +0x28 member are set up below
            Struct_140329070_embedded* embedded = (Struct_140329070_embedded*)&static_cast<TESFullName&>(*category);  // src: GUESS (medium) (sub-object at offset 0x20)
            embedded->unk00 = TESFullName_vftable;
            sub_14020d030(&embedded->unk08);
            *(void**)category = BGSSoundCategory_vftable;
            embedded->unk00 = BGSSoundCategory_vftable_TESFullName;
            *(void**)&static_cast<BSISoundCategory&>(*category) = BGSSoundCategory_vftable_BSISoundCategory;
            category->flags = 0;
            category->parentCategory = 0;
            *(unsigned int*)&category->unk48 = 0;
            *(unsigned int*)&category->staticMult = 0xFFFFFFFFu;
            *(unsigned int*)&category->volumeMult = 0x3F800000u;
            *(unsigned int*)&category->frequencyMult = 0x3F800000u;
            category->formType = 0x82;
        }
    } catch (...) {
        throw;
    }
    return category;  // src: GUESS (low)
}

// sub_140329170  name: ConcreteFormFactory<BGSSoundCategory,130>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140329170: ConcreteFormFactory<BGSSoundCategory,130> ctor; optional delete(this,0x10) when flag bit0 set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSSoundCategory(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140329170);
    try {
        (*(void**)this) = ConcreteFormFactory_BGSSoundCategory_130_vftable;  // first qword is the vtable pointer
        IFormFactory_UnregisterFormFactory(0x82);
        (*(void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140329fe0  name: ConcreteFormFactory<BGSSoundDescriptorForm,128>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140329fe0: lazy-init MM guard, allocate 0x30-byte BGSSoundDescriptorForm-like object, run base ctor, set vtables/flags.
TESForm* ConcreteFormFactory::CreateImpl_BGSSoundDescriptorForm() {
    SKD_FN(140329fe0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // Allocate the 0x30-byte object from the memory manager; null means allocation failed.
        BGSSoundDescriptorForm* form = (BGSSoundDescriptorForm*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (!form)
            return 0;
        form->TESForm::Construct();  // src: GUESS (low)
        *(void**)form = BGSSoundDescriptorForm_vftable;
        *(void**)&static_cast<BSISoundDescriptor&>(*form) = BGSSoundDescriptorForm_vftable_BSISoundDescriptor;
        form->soundDescriptor = 0;
        form->formType = 0x80;
        return form;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14032a090  name: ConcreteFormFactory<BGSSoundDescriptorForm,128>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14032a090: ConcreteFormFactory<BGSSoundDescriptorForm,128> scalar deleting dtor (vtable reset, optional free of 0x10 bytes)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSSoundDescriptorForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14032a090);
    try {
        // Vtable pointer is set before and after the base dtor call, matching the original order.
        *(void**)this = ConcreteFormFactory_BGSSoundDescriptorForm_128_vftable;
        IFormFactory_UnregisterFormFactory(0x80);
        *(void**)this = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14032ad40  name: ConcreteFormFactory<BGSSoundOutput,131>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14032ad40: allocate 0x40-byte BGSSoundOutput via MM, run init, set vtables/fields; returns object or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSSoundOutput() {
    SKD_FN(14032ad40);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BGSSoundOutput* obj = (BGSSoundOutput*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium) (0x40-byte allocation from MemoryManager)
        if (obj) {
            obj->TESForm::Construct();  // src: GUESS (low) (base constructor, TESForm::TESForm)
            *(void**)obj = BGSSoundOutput_vftable;  // vtable at +0x00
            *(void**)&static_cast<BSISoundOutputModel&>(*obj) = BGSSoundOutput_vftable_BSISoundOutputModel;  // second vtable at +0x20
            *(unsigned long long*)&obj->data.flags = 0;
            obj->attenuation = 0;
            obj->speakerOutputs = 0;
            obj->formType = 0x83;
            return obj;  // src: GUESS (low) (returns new object)
        }
        return obj;  // src: GUESS (low) (null on allocation failure)
    } catch (...) {
        throw;
    }
}

// sub_14032adf0  name: ConcreteFormFactory<BGSSoundOutput,131>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// FormFactory ctor (ConcreteFormFactory<BGSSoundOutput,131>): sets vptrs, calls sub_1401e2e40(0x83), optional sized delete(0x10) when flags&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSSoundOutput(unsigned int flags /* src: GUESS (medium) (bit 0 gates the sized delete) */) {
    SKD_FN(14032adf0);
    try {
        *((void**)this) = ConcreteFormFactory_BGSSoundOutput_131_vftable;
        IFormFactory_UnregisterFormFactory(0x83);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14032cce0  name: ConcreteFormFactory<BGSTextureSet,7>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14032cce0: lazy-init the MM singleton, allocate 0x130 bytes, and construct via sub_14032ce50 (NULL -> 0).
TESForm* ConcreteFormFactory::CreateImpl_BGSTextureSet() {
    SKD_FN(14032cce0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // 0x130 matches sizeof(BGSTextureSet) in types/BGSTextureSet.h
        BGSTextureSet* allocated = (BGSTextureSet*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (medium)
        if (allocated)
            return allocated->Construct();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14032cd60  name: ConcreteFormFactory<BGSTextureSet,7>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteFormFactory@VBGSTextureSet@@$06@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteFormFactory@VBGSTextureSet@@$06)
// sub_14032cd60: ConcreteFormFactory<BGSTextureSet,7> dtor (vptr reset, base dtor, optional free of 0x10 bytes), returns this
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSTextureSet(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14032cd60);
    *((void**)this) = ConcreteFormFactory_BGSTextureSet_7_vftable;
    IFormFactory_UnregisterFormFactory(7);
    *((void**)this) = IFormFactory_vftable;
    if (flags & 1)
        operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}

// sub_140340830  name: ConcreteFormFactory<TESGlobal,9>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteFormFactory@VTESGlobal@@$08@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteFormFactory@VTESGlobal@@$08)
// sub_140340830: ConcreteFormFactory<TESGlobal,9> scalar dtor (vptr reset, base dtor, optional sized delete)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESGlobal(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140340830);
    try {
        *((void**)this) = ConcreteFormFactory_TESGlobal_9_vftable;
        IFormFactory_UnregisterFormFactory(9u);
        *((void**)this) = IFormFactory_vftable;
        // bit 0 of flags requests the sized delete path
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10u);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140340c20  name: ConcreteFormFactory<TESLoadScreen,81>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140340c20: allocate and initialise a TESLoadScreen-style object (0x38 bytes), returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_TESLoadScreen() {
    SKD_FN(140340c20);
    try {
        // one-time init guard for the memory manager (2 = done)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap: allocate 0x38 bytes
        TESLoadScreen* obj = (TESLoadScreen*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (!obj)
            return 0;
        // base form constructor (TESForm::TESForm per known names)
        obj->TESForm::Construct();  // src: GUESS (low)
        *(void**)obj = TESLoadScreen_vftable;
        // sub-object at +0x20 (name/string member, constructor not identified)
        TESCondition_ctor((char*)&obj->conditions);  // src: GUESS (low)
        obj->loadNIFData = 0;
        // bound-object sub-object at +0x30 (TESBoundObject::TESBoundObject per known names)
        sub_14020d030(&obj->loadingText);  // src: GUESS (low)
        obj->formType = 0x51;
        TESForm_SetInitialized((char*)obj, (char*)1);  // src: GUESS (low)
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140340ce0  name: ConcreteFormFactory<TESLoadScreen,81>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<TESLoadScreen,81>: unregister, free if flag bit0 set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESLoadScreen(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140340ce0);
    try {
        // first vtable is the derived one; swapped to the base vtable after unregistering
        *(void***)this = (void**)ConcreteFormFactory_TESLoadScreen_81_vftable;
        IFormFactory_UnregisterFormFactory(0x51);
        *(void***)this = (void**)IFormFactory_vftable;
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140341880  name: ConcreteFormFactory<Script,19>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140341880: lazy-init MM singleton, allocate 0x80 bytes, pass block to sub_140342a40 if non-null.
TESForm* ConcreteFormFactory::CreateImpl_Script() {
    SKD_FN(140341880);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // 0x80-byte Script block from the MM heap; null means allocation failed
        Script* scriptBlock = (Script*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, false);  // src: GUESS (medium)
        if (scriptBlock)
            return (TESForm*)scriptBlock->Construct();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140341900  name: ConcreteFormFactory<Script,19>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140341900: ConcreteFormFactory<Script,19> ctor; optional sized delete when (flags & 1)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_Script(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140341900);
    try {
        // first vtable pointer: base class vtable
        *(void**)this = ConcreteFormFactory_Script_19_vftable;
        IFormFactory_UnregisterFormFactory(0x13);
        // second vtable pointer: derived ConcreteFormFactory vtable
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1403875f0  name: ConcreteFormFactory<TESShout,119>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1403875f0: allocate 0xA8-byte TESShout-family object via MM, run member ctors, set vtables and zero fields.
TESForm* ConcreteFormFactory::CreateImpl_TESShout() {
    SKD_FN(1403875f0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* allocated = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA8, 0, 0);  // src: GUESS (medium)
    ObjGuard guard(allocated);  // src: GUESS (low)
    if (!allocated)
        return (TESForm*)(allocated);  // src: GUESS (low)
    Struct_1403875f0_obj* obj = (Struct_1403875f0_obj*)allocated;  // src: GUESS (medium)
    ((TESForm*)obj)->TESForm::Construct();  // src: GUESS (low)
    obj->unk20 = TESFullName_vftable;
    sub_14020d030(&obj->unk28);  // src: GUESS (low)
    BGSMenuDisplayObject_ctor((char*)&obj->unk30);  // src: GUESS (low)
    ((char* (*)(char* self /* src: GUESS (low) */))BGSEquipType_ctor)((char*)&obj->unk40);  // src: GUESS (low)
    ((TESDescription*)&obj->unk50)->Construct();  // src: GUESS (low)
    obj->unk00 = TESShout_vftable;
    obj->unk20 = TESShout_vftable_TESFullName;
    obj->unk30 = TESShout_vftable_BGSMenuDisplayObject;
    obj->unk40 = TESShout_vftable_BGSEquipType;
    obj->unk50 = TESShout_vftable_TESDescription;
    obj->unk60 = 0;
    obj->unk68 = 0;
    obj->unk70 = 0;
    obj->unk78 = 0;
    obj->unk80 = 0;
    obj->unk88 = 0;
    obj->unk90 = 0;
    obj->unk98 = 0;
    obj->unkA0 = 0;
    obj->unk1A = 0x77;  // flag byte at +0x1A
    return (TESForm*)(obj);  // src: GUESS (low)
}

// sub_140387740  name: ConcreteFormFactory<TESShout,119>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140387740: ConcreteFormFactory<TESShout,119> scalar deleting dtor (vtbl reset, unregister 0x77, optional sized free)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESShout(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140387740);
    try {
        *(void**)this = ConcreteFormFactory_TESShout_119_vftable;
        IFormFactory_UnregisterFormFactory(0x77);
        *(void**)this = IFormFactory_vftable;
        // bit 0 of flags requests the sized delete path
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) { throw; }
    return this;  // src: GUESS (low)
}

// sub_1403884d0  name: ConcreteFormFactory<TESSound,15>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESSound,15> -> IFormFactory into its object in this order (RTTI))
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESSound(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403884d0);
    try {
        // first vtable: base class during teardown
        *(void**)this = ConcreteFormFactory_TESSound_15_vftable;
        IFormFactory_UnregisterFormFactory(0xFu);
        // final vtable for this class
        *(void**)this = IFormFactory_vftable;
        // bit 0 requests freeing the object (size 0x10)
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10u);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140388910  name: ConcreteFormFactory<TESWordOfPower,118>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140388910: TESWordOfPower_local factory constructor
TESForm* ConcreteFormFactory::CreateImpl_TESWordOfPower() {
    SKD_FN(140388910);
    return (TESForm*)(new TESWordOfPower_local());
}

// sub_1403889f0  name: ConcreteFormFactory<TESWordOfPower,118>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESWordOfPower_local,118> -> IFormFactory into its object in this order (RTTI))
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESWordOfPower(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403889f0);
    try {
        *(void**)this = ConcreteFormFactory_TESWordOfPower_118_vftable;
        IFormFactory_UnregisterFormFactory(0x76);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140388ec0  name: ConcreteFormFactory<BGSAction,6>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSAction,6> -> IFormFactory into its object in this order (RTTI))
// sub_140388ec0: ConcreteFormFactory<BGSAction,6> ctor (vtbl set, init idx 6, IFormFactory vtbl, optional dtor-free free with size 0x10)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSAction(unsigned int freeOnFail /* src: GUESS (medium) */) {
    SKD_FN(140388ec0);
    try {
        // first vtbl: base factory layout
        *(char**)this = ConcreteFormFactory_BGSAction_6_vftable;
        IFormFactory_UnregisterFormFactory(6u);
        // second vtbl: IFormFactory
        *(char**)this = IFormFactory_vftable;
        if ((freeOnFail & 1) != 0)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140389220  name: ConcreteFormFactory<BGSAssociationType,123>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSAssociationType,123> -> IFormFactory into its object in this order (RTTI))
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSAssociationType(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140389220);
    try {
        *(void**)this = ConcreteFormFactory_BGSAssociationType_123_vftable;
        IFormFactory_UnregisterFormFactory(0x7B);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14038afa0  name: ConcreteFormFactory<BGSBodyPartData,93>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14038afa0: lazy-init MM singleton, allocate 0x88 bytes, construct via sub_14038b110 (else return 0)
TESForm* ConcreteFormFactory::CreateImpl_BGSBodyPartData() {
    SKD_FN(14038afa0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BGSBodyPartData* block = (BGSBodyPartData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium) raw 0x88-byte allocation
        if (block)
            return block->Construct();
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14038b020  name: ConcreteFormFactory<BGSBodyPartData,93>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSBodyPartData,93> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSBodyPartData,93> ctor (vptr sets, base ctor 0x5d, optional delete(this,16)); returns this
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSBodyPartData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14038b020);
    *(void**)this = ConcreteFormFactory_BGSBodyPartData_93_vftable;
    IFormFactory_UnregisterFormFactory(0x5d);
    *(void**)this = IFormFactory_vftable;
    // bit 0 requests free-on-destroy; the deleter is called with size 16
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14038c280  name: ConcreteFormFactory<BGSBodyPartData,93>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSBodyPartData,93> -> IFormFactory into its object in this order (RTTI))
// sub_14038c280: ConcreteFormFactory<BGSBodyPartData,93> ctor; registers type 0x5d, then rebinds vptr to IFormFactory.
void** ConcreteFormFactory::Destruct_BGSBodyPartData() {
    SKD_FN(14038c280);
    // Provisional vptr while the type is registered; final vptr is set afterwards.
    *((void**)this) = ConcreteFormFactory_BGSBodyPartData_93_vftable;
    {
        EhScope g;
        IFormFactory_UnregisterFormFactory(0x5d);
    }
    *((void**)this) = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}

// sub_14038c900  name: ConcreteFormFactory<BGSDialogueBranch,115>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and initializes a BGSDialogueBranch (0x40 bytes) via the MM singleton; returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSDialogueBranch() {
    SKD_FN(14038c900);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BGSDialogueBranch* branch = (BGSDialogueBranch*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (high) (allocation result)
        if (branch) {
            branch->TESForm::Construct();  // base constructor (src: GUESS (low))
            *(void**)branch = BGSDialogueBranch_vftable;  // vtable pointer
            branch->type = 0;
            branch->formType = 0x73;
            branch->quest = 0;
            branch->flags = 1;
            branch->startingTopic = 0;
            return branch;  // src: GUESS (low)
        }
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14038c9b0  name: ConcreteFormFactory<BGSDialogueBranch,115>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14038c9b0: form factory ctor (ConcreteFormFactory<BGSDialogueBranch,115>), optional delete via sub_1415a743c
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSDialogueBranch(unsigned int freeOnFail /* src: GUESS (low) */) {
    SKD_FN(14038c9b0);
    try {
        *(void**)this = ConcreteFormFactory_BGSDialogueBranch_115_vftable;
        IFormFactory_UnregisterFormFactory(0x73);
        *(void**)this = IFormFactory_vftable;
        // bit 0 of the flag requests the delete path
        if (freeOnFail & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14038f260  name: ConcreteFormFactory<BGSEquipSlot,120>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14038f260: IFormFactory-derived ConcreteFormFactory<BGSEquipSlot,120> ctor/scalar-dtor; optional free(this,0x10) when flags&1; returns this.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSEquipSlot(unsigned int flags) {
    SKD_FN(14038f260);
    try {
        *((void**)this) = ConcreteFormFactory_BGSEquipSlot_120_vftable;
        IFormFactory_UnregisterFormFactory(0x78);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10u);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14038fcc0  name: ConcreteFormFactory<BGSHeadPart,12>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Allocates and constructs a 0x120-byte object (vtables, sub-objects, 3-element 0x28 array); returns it or null.
TESForm* ConcreteFormFactory::CreateImpl_BGSHeadPart() {
    SKD_FN(14038fcc0);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BGSHeadPart* obj = (BGSHeadPart*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x120, 0, 0);  // src: GUESS (medium)
    if (!obj)
        return obj;  // src: GUESS (low)
    obj->TESForm::Construct();  // src: GUESS (low)
    *(void**)&static_cast<TESFullName&>(*obj) = TESFullName_vftable;
    sub_14020d030(&obj->fullName);  // src: GUESS (low)
    BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*obj));  // src: GUESS (low)
    *(void**)obj = BGSHeadPart_vftable;
    *(void**)&static_cast<TESFullName&>(*obj) = BGSHeadPart_vftable_TESFullName;
    *(void**)&static_cast<TESModelTextureSwap&>(*obj) = BGSHeadPart_vftable_TESModelTextureSwap;
    BSTArrayHeapAllocator_ctor((char*)&obj->extraParts);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&obj->extraParts.size);  // src: GUESS (low)
    char* elems = (char*)&obj->morphs;  // src: GUESS (medium) 3-element array of 0x28-byte entries
    u64 remaining = 3;  // src: GUESS (high) loop count of 3
    EHVectorConstructorIterator(&obj->morphs, 0x28, 3, TESModelTri_ctor, TESModel_dtor_90db0);  // src: GUESS (low)
    obj->formEditorID.data = 0;
    obj->formType = 0xC;
    obj->flags = 0;
    obj->type = 0;
    obj->textureSet = 0;
    obj->color = 0;
    obj->validRaces = 0;
    char* elem = elems;  // src: GUESS (medium) walking pointer for the per-element call
    do {
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)elems)->InitializeDataComponent)(elem);
        elem += 0x28;
        elems += 0x28;
        --remaining;
    } while (remaining);
    return obj;  // src: GUESS (low)
}

// sub_14038fe40  name: ConcreteFormFactory<BGSHeadPart,12>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteFormFactory@VBGSHeadPart@@$0M@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteFormFactory@VBGSHeadPart@@$0M@)
// Scalar deleting dtor for ConcreteFormFactory<BGSHeadPart,12>: reset vtables, base cleanup(12), optional free(this,16).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSHeadPart(bool freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14038fe40);
    try {
        *((void**)this) = ConcreteFormFactory_BGSHeadPart_12_vftable;
        IFormFactory_UnregisterFormFactory(12);
        *((void**)this) = IFormFactory_vftable;
        if (freeSelf)
            operator_delete_sized(this, 16);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140390d70  name: ConcreteFormFactory<BGSHeadPart,12>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSHeadPart,12> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSHeadPart,12> constructor: set vptr, register type 12, reset vptr to IFormFactory.
void** ConcreteFormFactory::Destruct_BGSHeadPart() {
    SKD_FN(140390d70);
    try {
        // Vptr is first set to the derived table so the registration call sees the concrete type.
        ((void**)this)[0] = ConcreteFormFactory_BGSHeadPart_12_vftable;
        IFormFactory_UnregisterFormFactory(12);
        // Vptr is reset to the base IFormFactory table once registration is done.
        ((void**)this)[0] = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140391350  name: ConcreteFormFactory<BGSIdleMarker,47>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140391350: MM-allocate 0x78-byte BGSIdleMarker-style object, construct bases/members, set vtables, return it or 0.
TESForm* ConcreteFormFactory::CreateImpl_BGSIdleMarker() {
    SKD_FN(140391350);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BGSIdleMarker* idleMarker = (BGSIdleMarker*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, false);  // src: GUESS (medium)
    if (!idleMarker)
        return 0;
    idleMarker->TESBoundObject::Construct();  // src: GUESS (low)
    TESModel_ctor((void**)&static_cast<TESModel&>(*idleMarker));  // src: GUESS (low)
    BGSIdleCollection_Ctor((char*)&static_cast<BGSIdleCollection&>(*idleMarker));  // src: GUESS (low)
    *(void**)idleMarker = BGSIdleMarker_vftable;
    *(void**)&static_cast<TESModel&>(*idleMarker) = BGSIdleMarker_vftable_TESModel;
    *(void**)&static_cast<BGSIdleCollection&>(*idleMarker) = BGSIdleMarker_vftable_BGSIdleCollection;
    // Byte at +0x1A is TESBoundObject::formType, set on construction.
    ((TESBoundObject*)idleMarker)->formType = 0x2F;
    return idleMarker;  // src: GUESS (low)
}

// sub_140391430  name: ConcreteFormFactory<BGSIdleMarker,47>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140391430: ConcreteFormFactory<BGSIdleMarker,47> dtor-style teardown; optional delete(this,0x10) when a2&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSIdleMarker(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140391430);
    try {
        *((void**)this) = ConcreteFormFactory_BGSIdleMarker_47_vftable;
        IFormFactory_UnregisterFormFactory(0x2F);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140391e60  name: ConcreteFormFactory<BGSKeyword,4>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteFormFactory@VBGSKeyword@@$03@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteFormFactory@VBGSKeyword@@$03)
// sub_140391e60: ConcreteFormFactory<BGSKeyword,4> scalar dtor (vptr reset, base teardown, optional sized delete)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSKeyword(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140391e60);
    try {
        *(void**)this = ConcreteFormFactory_BGSKeyword_4_vftable;
        IFormFactory_UnregisterFormFactory(4);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140393160  name: ConcreteFormFactory<BGSMovementType,127>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (dtor pattern: vptr reset, base teardown, optional sized delete)
// Dtor for ConcreteFormFactory<BGSMovementType,127>: reset vptrs, base teardown, optional sized delete.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSMovementType(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140393160);
    try {
        // vptr is set to the derived class table first, then the base table after teardown
        *((void**)this) = ConcreteFormFactory_BGSMovementType_127_vftable;
        IFormFactory_UnregisterFormFactory(0x7F);
        *((void**)this) = IFormFactory_vftable;
        if (freeFlags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140394150  name: ConcreteFormFactory<BGSNote,48>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Concrete form-factory dtor: reset vptrs, call base helper(0x30), optional sized delete(this,0x10) when a2&1.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSNote(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140394150);
    try {
        *((void**)this) = ConcreteFormFactory_BGSNote_48_vftable;
        IFormFactory_UnregisterFormFactory(0x30);
        *((void**)this) = IFormFactory_vftable;
        // bit 0 requests freeing the object after base teardown
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140395670  name: ConcreteFormFactory<BGSPerk,92>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140395670: BGSPerk_tu factory constructor
TESForm* ConcreteFormFactory::CreateImpl_BGSPerk() {
    SKD_FN(140395670);
    return (TESForm*)(new BGSPerk_tu());
}

// sub_1403957b0  name: ConcreteFormFactory<BGSPerk,92>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSPerk,92> -> IFormFactory into its object in this order (RTTI))
// Form factory (BGSPerk_tu, size 0x5C) dtor: reset vptrs, free via 1401e2e40, optional release via 1415a743c.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSPerk(unsigned int releaseFlag /* src: GUESS (low) */) {
    SKD_FN(1403957b0);
    try {
        // vptr for the base form class, set before the free call
        *((void**)this) = ConcreteFormFactory_BGSPerk_92_vftable;
        IFormFactory_UnregisterFormFactory(0x5Cu);
        // vptr for the derived form class, set after the free call
        *((void**)this) = IFormFactory_vftable;
        if ((releaseFlag & 1) != 0)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140397f80  name: ConcreteFormFactory<BGSPerk,92>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSPerk,92> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSPerk_tu,92> ctor: set vptr, register type 0x5C, reset vptr to IFormFactory, return it.
void** ConcreteFormFactory::Destruct_BGSPerk() {
    SKD_FN(140397f80);
    *((void**)this) = ConcreteFormFactory_BGSPerk_92_vftable;
    // Registers form type 0x5C (BGSPerk_tu) with TESForm's factory table.
    try {
        IFormFactory_UnregisterFormFactory(0x5C);
    } catch (...) { throw; }
    *((void**)this) = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}

// sub_14039c870  name: ConcreteFormFactory<BGSRagdoll,106>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSRagdoll,106> -> IFormFactory into its object in this order (RTTI))
// sub_14039c870: BGSRagdoll form-factory ctor (vtable swap, sub_1401e2e40(0x6a), optional sub_1415a743c(this,0x10) when flag&1)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSRagdoll(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14039c870);
    try {
        // first vtable: set while the base type is initialised
        *(void**)this = ConcreteFormFactory_BGSRagdoll_106_vftable;
        IFormFactory_UnregisterFormFactory(0x6a);
        // final vtable for this concrete type
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403a4490  name: ConcreteFormFactory<BGSRelationship,121>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403a4490: ConcreteFormFactory<BGSRelationship,121> ctor; optional free when a2 bit0 set; returns this.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSRelationship(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1403a4490);
    try {
        (*(void**)this) = ConcreteFormFactory_BGSRelationship_121_vftable;  // src: GUESS (high) first word of object is the vtable pointer
        IFormFactory_UnregisterFormFactory(0x79);
        (*(void**)this) = IFormFactory_vftable;
        if ((freeFlag & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403a5c80  name: ConcreteFormFactory<BGSScene,122>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403a5c80: ConcreteFormFactory<BGSScene,122> ctor (IFormFactory vtable reset), optional delete(this,16) when flag bit0 set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSScene(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403a5c80);
    try {
        // Vtable pointer is set to the base factory first, then to the BGSScene factory.
        *(void**)this = ConcreteFormFactory_BGSScene_122_vftable;
        IFormFactory_UnregisterFormFactory(0x7a);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1403aea60  name: ConcreteFormFactory<BGSVoiceType,98>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSVoiceType,98> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSVoiceType,98> ctor: set vtable, call sub_1401e2e40(0x62), rebase to IFormFactory vtable, optional sub_1415a743c.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSVoiceType(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403aea60);
    try {
        *(void**)this = ConcreteFormFactory_BGSVoiceType_98_vftable;
        IFormFactory_UnregisterFormFactory(0x62);
        *(void**)this = IFormFactory_vftable;
        // bit 0 of flags selects the optional post-init call
        if (flags & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403b2510  name: ConcreteFormFactory<TESClass,10>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Promoted from drafts/shared/tesforms/ConcreteFormFactory: vtables renamed DAT_ -> vtbl_ (they linked as plain data names).
// sub_1403b2510: lazy MM init, allocate 0x78-byte TESClass-derived object, run sub-ctors, set vtables and fields.
TESForm* ConcreteFormFactory::CreateImpl_TESClass() {
    SKD_FN(1403b2510);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        TESClass* obj = (TESClass*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium) allocated object, 0x78 bytes
        if (!obj)
            return 0;
        obj->TESForm::Construct();  // src: GUESS (low)
        Struct_1403b2510_inner* inner = (Struct_1403b2510_inner*)&static_cast<TESFullName&>(*obj);  // src: GUESS (low) embedded sub-object at +0x20
        inner->unk00 = vtbl_1417e1430;
        sub_14020d030(&inner->unk08);
        (&static_cast<TESDescription&>(*obj))->Construct();  // src: GUESS (low)
        TESTexture_ctor((char*)&static_cast<TESTexture&>(*obj));  // src: GUESS (low)
        *(void**)obj = vtbl_14185b410;
        *(void**)&static_cast<TESFullName&>(*obj) = vtbl_14185b5f0;
        *(void**)&static_cast<TESDescription&>(*obj) = vtbl_14185b628;
        *(void**)&static_cast<TESTexture&>(*obj) = vtbl_14185b650;
        obj->formType = 0xa;  // form type 0x0A (CLAS)
        *(unsigned long long*)&obj->data.unk00 = 0;
        *(unsigned long long*)&obj->data.skillWeights.archery = 0;
        *(unsigned long long*)&obj->data.skillWeights.alchemy = 0;
        *(unsigned long long*)&obj->data.bleedoutDefault = 0;
        *(unsigned int*)&obj->data.attributeWeights.health = 0;
        *(unsigned int*)&obj->data.bleedoutDefault = fBleedoutDefault;
        obj->data.voicePoints = iVoicePointsDefault;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1403b2650  name: ConcreteFormFactory<TESClass,10>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteFormFactory@VTESClass@@$09@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteFormFactory@VTESClass@@$09)
// sub_1403b2650: ConcreteFormFactory<TESClass,10> scalar ctor/deleting-dtor (vptr set, register idx 10, optional free of 0x10 bytes)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESClass(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403b2650);
    FFGuard g((void*)this);
    *(void**)this = ConcreteFormFactory_TESClass_10_vftable;
    IFormFactory_UnregisterFormFactory(10);
    *(void**)this = IFormFactory_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16);
    return this;
}

// sub_1403b2cc0  name: ConcreteFormFactory<TESEyes,13>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Promoted from drafts/shared/tesforms/ConcreteFormFactory: vtables renamed DAT_ -> vtbl_ (they linked as plain data names).
// sub_1403b2cc0: lazy-init MM guard, allocate 0x48-byte object, construct TESEyes-style sub-objects, return it (or 0).
TESForm* ConcreteFormFactory::CreateImpl_TESEyes() {
    SKD_FN(1403b2cc0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // 0x48-byte allocation from the MemoryManager; byte offsets used because sub-objects sit at fixed offsets
        TESEyes* obj = (TESEyes*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
        if (!obj)
            return 0;
        obj->TESForm::Construct();  // src: GUESS (low)
        *(void**)&static_cast<TESFullName&>(*obj) = vtbl_1417e1430;
        sub_14020d030(&obj->fullName);  // src: GUESS (low)
        TESTexture_ctor((char*)&static_cast<TESTexture&>(*obj));  // src: GUESS (low)
        *(void**)obj = vtbl_14185b858;
        *(void**)&static_cast<TESFullName&>(*obj) = vtbl_14185ba38;
        *(void**)&static_cast<TESTexture&>(*obj) = vtbl_14185ba70;
        obj->formType = 0xD;
        obj->flags = 0;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1403b2dc0  name: ConcreteFormFactory<TESEyes,13>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESEyes,13> -> IFormFactory into its object in this order (RTTI))
// sub_1403b2dc0: TESEyes form-factory ctor (vtable set, init call, optional sized free when flags&1)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESEyes(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403b2dc0);
    try {
        *(void**)this = ConcreteFormFactory_TESEyes_13_vftable;
        IFormFactory_UnregisterFormFactory(0xD);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403b3330  name: ConcreteFormFactory<TESFaction,11>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Promoted from drafts/shared/tesforms/ConcreteFormFactory: vtables renamed DAT_ -> vtbl_ (they linked as plain data names).
// sub_1403b3330: allocate and construct a 0x100-byte TESFaction object (vtable stores, field init).
long long ConcreteFormFactory::CreateImpl_TESFaction() {
    SKD_FN(1403b3330);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    TESFaction* faction = (TESFaction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, false);  // src: GUESS (medium) (allocated object)
    if (!faction)
        return 0;
    faction->TESForm::Construct();
    *(void**)&static_cast<TESFullName&>(*faction) = vtbl_1417e1430;
    sub_14020d030(&faction->fullName);
    TESReactionForm_ctor(&static_cast<TESReactionForm&>(*faction));
    *(void**)faction = vtbl_14185be90;
    *(void**)&static_cast<TESFullName&>(*faction) = vtbl_14185c070;
    *(void**)&static_cast<TESReactionForm&>(*faction) = vtbl_14185c0a8;
    faction->rankData.item = 0;
    faction->rankData.next = 0;
    *(unsigned int*)&faction->resistArrestTimeStamp.timeStamp = 0xff7fffffu;
    *(unsigned long long*)&faction->majorCrime = 0;
    faction->data.flags = 0;
    faction->crimeData.factionJailMarker = 0;
    faction->crimeData.factionWaitMarker = 0;
    faction->crimeData.factionStolenContainer = 0;
    faction->crimeData.factionPlayerInventoryContainer = 0;
    faction->crimeData.crimeGroup = 0;
    faction->crimeData.jailOutfit = 0;
    *(unsigned long long*)&faction->crimeData.crimevalues.arrest = 0;
    *(unsigned long long*)&faction->crimeData.crimevalues.pickpocketCrimeGold = 0;
    *(unsigned long long*)&faction->crimeData.crimevalues.escapeCrimeGold = 0;
    *(unsigned short*)&faction->crimeData.crimevalues.arrest = 0x101;
    *(unsigned long long*)&faction->vendorData.vendorValues.startHour = 0;
    *(unsigned long long*)&faction->vendorData.vendorValues.buysStolen = 0;
    faction->vendorData.vendorLocation = 0;
    faction->vendorData.vendorConditions = 0;
    faction->vendorData.vendorSellBuyList = 0;
    faction->vendorData.merchantContainer = 0;
    *(unsigned long long*)&faction->vendorData.lastDayReset = 0;
    faction->crimeGoldMap = 0;
    *(unsigned int*)&faction->resistArrestTimeStamp.timeStamp = 0xff7fffffu;
    *(unsigned int*)&faction->pcEnemyFlagTimeStamp = 0x7f7fffffu;
    faction->vendorData.lastDayReset = 0xffffffffu;
    faction->formType = 0xb;
    return (long long)faction;
}

// sub_1403b34e0  name: ConcreteFormFactory<TESFaction,11>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteFormFactory@VTESFaction@@$0L@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteFormFactory@VTESFaction@@$0L@)
// ConcreteFormFactory<TESFaction,11> ctor with optional scalar-deleting free (size 0x10).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESFaction(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403b34e0);
    try {
        *(void**)this = ConcreteFormFactory_TESFaction_11_vftable;
        IFormFactory_UnregisterFormFactory(0xB);
        *(void**)this = IFormFactory_vftable;
        // bit 0 requests the scalar-deleting free (size 0x10)
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403b68b0  name: ConcreteFormFactory<TESIdleForm,78>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403b68b0: scalar deleting dtor for ConcreteFormFactory<TESIdleForm,78> (frees 0x10 bytes if flag bit0)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESIdleForm(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403b68b0);
    *(void**)this = ConcreteFormFactory_TESIdleForm_78_vftable;
    IFormFactory_UnregisterFormFactory(0x4Eu);  // unregister factory slot 0x4E
    *(void**)this = IFormFactory_vftable;
    if ((deleteFlags & 1) != 0)  // bit0 requests freeing the object
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_1403bb570  name: ConcreteFormFactory<TESNPC,43>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Lazy-inits the MM singleton, allocates 0x268 bytes, and constructs an NPC via sub_1403bb820 if non-null.
TESForm* ConcreteFormFactory::CreateImpl_TESNPC() {
    SKD_FN(1403bb570);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NPC* allocated = (NPC*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x268, 0, false);  // src: GUESS (medium) (raw block from MemoryManager)
        if (allocated)
            return (TESForm*)(TESNPC_ctor(allocated));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1403bb5f0  name: ConcreteFormFactory<TESNPC,43>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403bb5f0: ConcreteFormFactory<TESNPC,43> ctor/dtor step; resets vtable to IFormFactory, optional free (size 0x10).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESNPC(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1403bb5f0);
    // Vtable is set twice: first to the derived table, then reset to the IFormFactory base table.
    *(void**)this = ConcreteFormFactory_TESNPC_43_vftable;
    IFormFactory_UnregisterFormFactory(0x2B);
    *(void**)this = IFormFactory_vftable;
    if (flag & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1403cb600  name: ConcreteFormFactory<TESNPC,43>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESNPC,43> -> IFormFactory into its object in this order (RTTI))
void** ConcreteFormFactory::Destruct_TESNPC() {
    SKD_FN(1403cb600);
    try {
        *((void**)this) = ConcreteFormFactory_TESNPC_43_vftable;
        IFormFactory_UnregisterFormFactory(0x2b);
        *((void**)this) = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1403cdd40  name: ConcreteFormFactory<TESQuest,77>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1403cdd40: lazy-init MM singleton, allocate 0x268 bytes, pass result to sub_1403cdf70 (else return 0).
TESForm* ConcreteFormFactory::CreateImpl_TESQuest() {
    SKD_FN(1403cdd40);
    try {
        // Init the memory manager once; state 2 means already initialised.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_1403cdf70* allocation = (Struct_1403cdf70*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x268, 0, false);  // src: GUESS (medium)
        if (allocation)
            return (TESForm*)(TESQuest_ctor(allocation));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1403cddc0  name: ConcreteFormFactory<TESQuest,77>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (flag bit0 frees self via sub_1415a743c, so it is a scalar deleting dtor; vtable writes are ambiguous)
// sub_1403cddc0: ConcreteFormFactory<TESQuest,77> ctor/scalar-dtor; sets vtables, optional free(this,16) when flag bit0 set.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESQuest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403cddc0);
    try {
        // first vtable: base factory
        ((void**)this)[0] = ConcreteFormFactory_TESQuest_77_vftable;
        IFormFactory_UnregisterFormFactory(0x4d);
        // final vtable for this concrete factory
        ((void**)this)[0] = IFormFactory_vftable;
        // deleting-dtor path: bit0 requests freeing the object
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1403de780  name: ConcreteFormFactory<TESQuest,77>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESQuest,77> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESQuest,77> ctor: set vptr, call registrar(0x4d), reset vptr to IFormFactory.
void* ConcreteFormFactory::Destruct_TESQuest() {
    SKD_FN(1403de780);
    try {
        // vptr is the first qword of the object; set it to the derived factory vtable first
        *((void**)this) = ConcreteFormFactory_TESQuest_77_vftable;
        IFormFactory_UnregisterFormFactory(0x4d);
        // reset to the base IFormFactory vtable
        *((void**)this) = IFormFactory_vftable;
        return IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1403e2e80  name: ConcreteFormFactory<TESRace,14>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1403e2e80: lazy-init MM singleton, allocate 0x4B8 bytes, pass result to sub_1403e3050 (null if alloc failed)
TESForm* ConcreteFormFactory::CreateImpl_TESRace() {
    SKD_FN(1403e2e80);
    try {
        // init guard: state 2 means the MemoryManager is already initialised
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_1403e3050* block = (Struct_1403e3050*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x4B8, 0, false);  // src: GUESS (medium) (raw 0x4B8-byte allocation from MM)
        if (block)
            return (TESForm*)(TESRace_ctor(block));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1403e2f00  name: ConcreteFormFactory<TESRace,14>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<TESRace,14> dtor: restore vptrs, call base teardown, optionally sized-free this.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESRace(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1403e2f00);
    try {
        *((void**)this) = ConcreteFormFactory_TESRace_14_vftable;
        IFormFactory_UnregisterFormFactory(0xEu);
        *((void**)this) = IFormFactory_vftable;
        // bit 0 requests a sized delete of the object (size 0x10)
        if ((freeSelf & 1) != 0)
            operator_delete_sized(this, 0x10u);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403eb5f0  name: ConcreteFormFactory<TESRace,14>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESRace,14> -> IFormFactory into its object in this order (RTTI))
void* ConcreteFormFactory::Destruct_TESRace() {
    SKD_FN(1403eb5f0);
    try {
        ((void**)this)[0] = ConcreteFormFactory_TESRace_14_vftable;
        IFormFactory_UnregisterFormFactory(0xEu);
        ((void**)this)[0] = IFormFactory_vftable;
        return IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1403ed780  name: ConcreteFormFactory<TESTopic,75>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESTopic(unsigned int flags) {
    SKD_FN(1403ed780);
    try {
        *((void**)this) = ConcreteFormFactory_TESTopic_75_vftable;
        IFormFactory_UnregisterFormFactory(0x4B);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1403f0840  name: ConcreteFormFactory<TESTopic,75>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESTopic,75> -> IFormFactory into its object in this order (RTTI))
// sub_1403f0840: ConcreteFormFactory<TESTopic,75> ctor; sets vptr, calls sub_1401e2e40(0x4b), resets vptr to IFormFactory.
void** ConcreteFormFactory::Destruct_TESTopic() {
    SKD_FN(1403f0840);
    try {
        *((void**)this) = ConcreteFormFactory_TESTopic_75_vftable;
        IFormFactory_UnregisterFormFactory(0x4b);
        *((void**)this) = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1403f0e20  name: ConcreteFormFactory<TESTopicInfo,76>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1403f0e20: form factory (TESTopicInfo) dtor; optional delete(this,16) when a2&1; returns this
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_TESTopicInfo(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403f0e20);
    try {
        (*(void**)this) = ConcreteFormFactory_TESTopicInfo_76_vftable;
        IFormFactory_UnregisterFormFactory(0x4C);
        (*(void**)this) = IFormFactory_vftable;
        // flags bit 0 set: free the object after base cleanup
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1404b8e30  name: ConcreteFormFactory<NavMesh,73>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1404b8e30: MM-guarded 0x140-byte alloc + TESChildCell/NavMesh-style object init; returns obj or 0
TESForm* ConcreteFormFactory::CreateImpl_NavMesh() {
    SKD_FN(1404b8e30);
    // one-time init of the memory manager guard before allocating
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1404b8e30_obj* obj = (Struct_1404b8e30_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, false);  // src: GUESS (medium) (object allocated from MM, 0x140 bytes)
    if (!obj)
        return 0;
    // base TESForm init on the new object
    ((TESForm*)obj)->TESForm::Construct();  // src: GUESS (low)
    obj->unk20 = TESChildCell_vftable;
    BSNavmesh_ctor(&obj->unk28);  // src: GUESS (low)
    // offset 0 is the vtable pointer (__vftable)
    (*(void**)obj) = NavMesh_vftable;
    obj->unk20 = NavMesh_vftable_TESChildCell;
    obj->unk28 = NavMesh_vftable_BSNavmesh;
    obj->unk1A = 0x49;  // type/flag byte set on the new object
    return (TESForm*)(obj);  // src: GUESS (low)
}

// sub_1404b8f00  name: ConcreteFormFactory<NavMesh,73>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<NavMesh,73> ctor: set vptrs, call base init, optional sized delete on flag bit 0.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_NavMesh(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404b8f00);
    try {
        *(void**)this = ConcreteFormFactory_NavMesh_73_vftable;
        IFormFactory_UnregisterFormFactory(0x49);
        *(void**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 16);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1404c0110  name: ConcreteFormFactory<NavMesh,73>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<NavMesh,73> -> IFormFactory into its object in this order (RTTI))
// Constructs ConcreteFormFactory<NavMesh,73> at *this (sets vptr, calls registrar with 0x49, resets vptr to IFormFactory).
void** ConcreteFormFactory::Destruct_NavMesh() {
    SKD_FN(1404c0110);
    try {
        *((void**)this) = ConcreteFormFactory_NavMesh_73_vftable;
        IFormFactory_UnregisterFormFactory(0x49u);
    } catch (...) {
        throw;
    }
    // Final vptr is the base IFormFactory table, so the object ends up as the base type.
    *((void**)this) = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}

// sub_140535a00  name: ConcreteFormFactory<BGSStoryManagerBranchNode,112>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140535a00: ConcreteFormFactory<BGSStoryManagerBranchNode,112> ctor/scalar-deleting dtor (flag bit0 frees).
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSStoryManagerBranchNode(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140535a00);
    try {
        *(void**)this = ConcreteFormFactory_BGSStoryManagerBranchNode_112_vftable;
        IFormFactory_UnregisterFormFactory(0x70);
        *(void**)this = IFormFactory_vftable;
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140535a60  name: ConcreteFormFactory<BGSStoryManagerBranchNode,112>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSStoryManagerBranchNode,112> -> IFormFactory into its object in this order (RTTI))
// Ctor: ConcreteFormFactory<BGSStoryManagerBranchNode,112> init; returns IFormFactory vtable.
void* ConcreteFormFactory::Destruct_BGSStoryManagerBranchNode() {
    SKD_FN(140535a60);
    try {
        // Concrete factory vtable is installed first, then the base init runs (size 0x70 = 112).
        *((void**)this) = ConcreteFormFactory_BGSStoryManagerBranchNode_112_vftable;
        IFormFactory_UnregisterFormFactory(0x70);
        // Final vtable is the IFormFactory interface view returned to the caller.
        *((void**)this) = IFormFactory_vftable;
        return IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140535ef0  name: ConcreteFormFactory<BGSStoryManagerEventNode,114>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140535ef0: ConcreteFormFactory<BGSStoryManagerEventNode,114> dtor (optional delete flag in bit 0), returns this
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSStoryManagerEventNode(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140535ef0);
    // Reset the object's vtable to the base form-factory vtable before teardown.
    *(void**)this = ConcreteFormFactory_BGSStoryManagerEventNode_114_vftable;
    IFormFactory_UnregisterFormFactory(0x72);
    // Install the final vtable for this concrete factory.
    *(void**)this = IFormFactory_vftable;
    // Bit 0 requests freeing the object after teardown.
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140535fe0  name: ConcreteFormFactory<BGSStoryManagerEventNode,114>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSStoryManagerEventNode,114> -> IFormFactory into its object in this order (RTTI))
// Ctor: sets ConcreteFormFactory<BGSStoryManagerEventNode,114> vptr, calls sub_1401e2e40(0x72), resets to IFormFactory vptr.
void** ConcreteFormFactory::Destruct_BGSStoryManagerEventNode() {
    SKD_FN(140535fe0);
    try {
        *((void**)this) = ConcreteFormFactory_BGSStoryManagerEventNode_114_vftable;
        IFormFactory_UnregisterFormFactory(0x72);  // TESForm::ClearFormFactoryEntry(0x72)
        *((void**)this) = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}

// sub_140537eb0  name: ConcreteFormFactory<BGSStoryManagerQuestNode,113>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSStoryManagerQuestNode,113> -> IFormFactory into its object in this order (RTTI))
// Form-factory ctor for BGSStoryManagerQuestNode (id 0x71): sets vtables, optional delete on flag bit 0.
ConcreteFormFactory* ConcreteFormFactory::DeletingDtor_BGSStoryManagerQuestNode(unsigned int flag) {
    SKD_FN(140537eb0);
    try {
        *(void**)this = ConcreteFormFactory_BGSStoryManagerQuestNode_113_vftable;
        IFormFactory_UnregisterFormFactory(0x71);
        *(void**)this = IFormFactory_vftable;
        if (flag & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1405397b0  name: ConcreteFormFactory<BGSStoryManagerQuestNode,113>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSStoryManagerQuestNode,113> -> IFormFactory into its object in this order (RTTI))
// sub_1405397b0: ConcreteFormFactory<BGSStoryManagerQuestNode,113> ctor (vptr set, registers idx 0x71, vptr reset to IFormFactory)
void** ConcreteFormFactory::Destruct_BGSStoryManagerQuestNode() {
    SKD_FN(1405397b0);
    *((void**)this) = ConcreteFormFactory_BGSStoryManagerQuestNode_113_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x71);
    } catch (...) { throw; }
    *((void**)this) = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
