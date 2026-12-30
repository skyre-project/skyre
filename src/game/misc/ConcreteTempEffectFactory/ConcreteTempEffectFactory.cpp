// ConcreteTempEffectFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteTempEffectFactory.h
#include "types/NiObject.h"
#include "types/ModelReferenceEffect.h"
#include "types/BSTerrainEffect.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stddef.h>
#include "types/ConcreteTempEffectFactory.h"
#include <string.h>
#include "types/BSTempEffect.h"
#include <intrin.h>
#include "types/SimpleAnimationGraphManagerHolder.h"
#include "types/ReferenceEffect.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1404b6940_part: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b6940_part {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404b6940_part) == 0x18, "Struct_1404b6940_part layout");
}

namespace {
// Struct_1404a9500_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a9500_self {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    int unk20;                          // 20
    char unk24;                         // 24
    unsigned char _pad_25[0x3];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1404a9500_self) == 0x30, "Struct_1404a9500_self layout");
}

namespace {
// Struct_1404b4ae0_effect: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b4ae0_effect {
    unsigned char _pad_0[0x30];
    unsigned long long data;           // 30  src: GUESS (low) (field of BSTempEffectSPG)
    unsigned long long unk38;           // 38
    unsigned long long totalFadeTime;           // 40  src: GUESS (low) (field of BSTempEffectSPG)
    unsigned char fadeIn;                // 48  src: GUESS (low) (field of BSTempEffectSPG)
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_1404b4ae0_effect) == 0x50, "Struct_1404b4ae0_effect layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418d6978[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1431eca74[];
extern "C" char DAT_1431ecac0[];
extern "C" long long DAT_1431ecad8;
struct TESObjectCELL;
extern "C" char DAT_1418d6780[];
extern "C" char DAT_1418d7db0[];
extern "C" char DAT_1418d7c30[];
extern "C" void* ITempEffectFactory_UnregisterFactory(unsigned char slot) throw(...);  // 1404a97c0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTEventSource_PositionPlayerEvent_RegisterSink(char* self, void* obj);  // 1404b8a50
extern "C" char DAT_1418d8818[];
extern "C" char DAT_1418d89d8[];
extern "C" char DAT_14331d790[];
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" char* DAT_143230778;
extern "C" char DAT_1418d8468[];
extern "C" char DAT_1418f95d8[];
extern "C" char DAT_1418f97d8[];
extern "C" char DAT_1418f9880[];
extern "C" char DAT_1418f6138[];
extern "C" SimpleAnimationGraphManagerHolder* SimpleAnimationGraphManagerHolder_ctor(char* self);  // 140556200
extern "C" ReferenceEffect* ReferenceEffect_ctor_dafd0(ReferenceEffect* self);  // 1405dafd0
extern "C" char DAT_1418f9210[];
extern "C" char DAT_1418fa660[];
extern "C" char DAT_1418fa418[];
extern "C" void dtor_1405dafd0(void* p);
extern "C" void dtor_140ce0cb0(void* p);
extern "C" void dtor_140ce0970(void* p);
extern "C" char vtbl_1418fb610[];
namespace {
struct BaseRefEffect {
    char pad[0x48];
    __forceinline BaseRefEffect() {
        ReferenceEffect_ctor_dafd0((ReferenceEffect*)this);
    }
    __forceinline ~BaseRefEffect() {
        dtor_1405dafd0(this);
    }
};

struct SubCB0 {
    char pad[0x10];
    __forceinline SubCB0() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~SubCB0() {
        dtor_140ce0cb0(this);
    }
};

struct Sub970 {
    char pad[0x08];
    __forceinline Sub970() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~Sub970() {
        dtor_140ce0970(this);
    }
};

struct ArrMember {
    SubCB0 a;
    Sub970 b;
    __forceinline ArrMember() : a(), b() {}
};

struct MidEffect : BaseRefEffect {
    __forceinline MidEffect() : BaseRefEffect() {
        *(void**)this = vtbl_1418fb610;
    }
};

struct ShaderReferenceEffect : MidEffect {
    ArrMember m48;
    ArrMember m60;
    ArrMember m78;
    ArrMember m90;
    ArrMember mA8;
    uint32_t mC0;
    uint8_t mC4;
    uint32_t mC8;
    uint64_t mD0;
    uint64_t mD8;
    uint64_t mE0;
    uint64_t mE8;
    uint64_t mF0;
    uint64_t mF8;
    uint64_t m100;
    uint64_t m108;
    uint64_t m110;
    uint64_t m118;
    uint32_t m120;
    uint32_t m124;
    uint64_t m128;
    uint64_t m130;

    static __forceinline void* operator new(size_t sz) {
        // lazy-init the memory manager once before the first allocation
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {}

    __forceinline ShaderReferenceEffect()
        : MidEffect(), m48(), m60(), m78(), m90(), mA8() {
        mC0 = 0xFFFFFFFF;
        mC4 = 0;
        mC8 = 0;
        mD0 = 0;
        mD8 = 0;
        mE0 = 0;
        mE8 = 0;
        mF0 = 0;
        mF8 = 0;
        m100 = 0;
        m108 = 0;
        m110 = 0;
        m118 = 0;
        m120 = 0;
        // compiler barrier: keep the zeroed fields above ordered before the float defaults
        _ReadWriteBarrier();
        m124 = 0x3F800000;              // 1.0f
        m128 = 0x3F800000;              // 1.0f
        m130 = 0;
    }
};
}
extern "C" char DAT_1418fb118[];
extern "C" char DAT_1418fbc68[];

// sub_1404a9100  name: ConcreteTempEffectFactory<BSTempEffect,7>::Create  // src: FO4_PDB (ConcreteTempEffectFactory<BSTempEffect,7>::Create, vtable sim 0.94)
// BSTempEffect factory: allocate 0x30 bytes from MM, base-construct, set vtable and zero fields.
BSTempEffect* ConcreteTempEffectFactory::Create() {
    SKD_FN(1404a9100);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiObject* memory = (NiObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        BSTempEffect* tempEffect = (BSTempEffect*)memory;  // src: GUESS (medium)
        if (memory) {
            NiObject_ctor(memory);  // src: GUESS (low)
            // vtable pointer lives at offset 0
            *(void**)tempEffect = BSTempEffect_vftable;
            *(int*)&tempEffect->lifetime = 0;
            tempEffect->cell = 0;
            *(int*)&tempEffect->age = 0;
            tempEffect->initialized = 0;
            tempEffect->effectID = 0;
            return tempEffect;  // src: GUESS (low)
        }
        return (BSTempEffect*)(memory);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404a9200  name: ConcreteTempEffectFactory<BSTempEffect,1>::Create  // src: FO4_PDB (ConcreteTempEffectFactory<BSTempEffect,1>::Create, vtable sim 0.94)
// sub_1404a9200: allocate and construct a BSTempEffect (0x30 bytes), returns it or null
BSTempEffect* ConcreteTempEffectFactory::CreateTempEffect() {
    SKD_FN(1404a9200);
    try {
        // one-time init of the memory manager, guarded by DAT_14369ac98 == 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiObject* allocated = (NiObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
        BSTempEffect* tempEffect = (BSTempEffect*)allocated;  // src: GUESS (medium)
        if (allocated) {
            NiObject_ctor(allocated);  // src: GUESS (low)
            *(void**)tempEffect = BSTempEffect_vftable;  // vtable pointer
            *(int*)&tempEffect->lifetime = 0;
            tempEffect->cell = 0;
            *(int*)&tempEffect->age = 0;
            tempEffect->initialized = 0;
            tempEffect->effectID = 0;
            return tempEffect;  // src: GUESS (low)
        }
        return (BSTempEffect*)(allocated);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404a9300  name: ConcreteTempEffectFactory<BSTempEffect,2>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of ITempEffectFactory; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// sub_1404a9300: allocate and construct a BSTempEffect (0x30 bytes) via the MM singleton; returns it or null.
BSTempEffect* ConcreteTempEffectFactory::Create_1404a9300() {
    SKD_FN(1404a9300);
    try {
        // one-time init of the memory manager, guarded by the flag
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiObject* allocation = (NiObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (high) returned directly
        BSTempEffect* tempEffect = (BSTempEffect*)allocation;  // src: GUESS (medium) holds the new BSTempEffect
        if (allocation) {
            NiObject_ctor(allocation);  // src: GUESS (low)
            *(void**)tempEffect = BSTempEffect_vftable;  // vtable pointer
            *(int*)&tempEffect->lifetime = 0;
            tempEffect->cell = 0;
            *(int*)&tempEffect->age = 0;
            tempEffect->initialized = 0;
            tempEffect->effectID = 0;
            return tempEffect;  // src: GUESS (low)
        }
        return (BSTempEffect*)(allocation);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404a9400  name: ConcreteTempEffectFactory<BSTempEffect,3>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of ITempEffectFactory; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// BSTempEffect factory: MM-allocate 0x30 bytes, ctor, set vtable and zero fields; returns obj or null.
BSTempEffect* ConcreteTempEffectFactory::Create_1404a9400() {
    SKD_FN(1404a9400);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSTempEffect* effect = (BSTempEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) (MemoryManager allocation result)
    BSTempEffect* obj = effect;  // src: GUESS (high) (copy of allocation result, null-checked below)
    if (effect) {
        NiObject_ctor(effect);  // src: GUESS (low)
        (*(void**)obj) = BSTempEffect_vftable;
        *(unsigned int*)&obj->lifetime = 0;
        obj->cell = 0;
        *(unsigned int*)&obj->age = 0;
        obj->initialized = 0;
        obj->effectID = 0;
        return obj;  // src: GUESS (low)
    }
    return effect;  // src: GUESS (low)
}

// sub_1404a9490  name: ConcreteTempEffectFactory<BSTempEffect,3>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$02@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteTempEffectFactory@VBSTempEffect@@$02)
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_1404a9490(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404a9490);
    if (!bTempEffectFactoriesInitialized[0]) {
        memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized[0] = 1;
    }
    g_StaticInit_VtblHolderBlock_qword = 0;
    *(void**)this = ITempEffectFactory_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404a9500  name: ConcreteTempEffectFactory<BSTempEffect,4>::Create  // src: FO4_PDB (ConcreteTempEffectFactory<BSTempEffect,4>::Create, vtable sim 0.94)
void* ConcreteTempEffectFactory::Create_1404a9500() {
    SKD_FN(1404a9500);
    // one-time init of the memory manager
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    ConcreteTempEffectFactory* mem = (ConcreteTempEffectFactory*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (high) (raw allocation result)
    ConcreteTempEffectFactory* self = mem;  // src: GUESS (low)
    if (mem) {
        NiObject_ctor((NiObject*)mem);  // src: GUESS (low)
        (*(void**)self) = BSTempEffect_vftable;
        ((Struct_1404a9500_self*)self)->unk10 = 0;
        ((Struct_1404a9500_self*)self)->unk18 = 0;
        ((Struct_1404a9500_self*)self)->unk20 = 0;
        ((Struct_1404a9500_self*)self)->unk24 = 0;
        ((Struct_1404a9500_self*)self)->unk28 = 0;
        return self;
    }
    return mem;  // src: GUESS (low)
}

// sub_1404a9600  name: ConcreteTempEffectFactory<BSTempEffect,5>::Create  // src: FO4_PDB (ConcreteTempEffectFactory<BSTempEffect,5>::Create, vtable sim 0.94)
// sub_1404a9600: allocate and init a 0x30-byte BSTempEffect (returns it or null)
void* ConcreteTempEffectFactory::CreateEffect() {
    SKD_FN(1404a9600);
    try {
        // one-time init of the allocator, guarded by DAT_14369ac98 == 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSTempEffect* effect = (BSTempEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (effect) {
            NiObject_ctor(effect);  // src: GUESS (low)
            // first qword is the vtable pointer for the effect class
            *(void**)effect = BSTempEffect_vftable;
            *(unsigned int*)&effect->lifetime = 0;
            effect->cell = 0;
            *(unsigned int*)&effect->age = 0;
            effect->initialized = 0;
            effect->effectID = 0;
            return effect;  // src: GUESS (low)
        }
        return effect;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404b4ae0  name: ConcreteTempEffectFactory<BSTempEffectSPG,6>::Create  // src: LE_MAP (?Create@?$ConcreteTempEffectFactory@VBSTempEffectSPG@@$05@@UAEPAVBSTempEffect@@XZ, matched by vtable slot 0x1 of ?$ConcreteTempEffectFactory@VBSTempEffectSPG@@$05)
// Allocates and initializes a BSTempEffectSPG (0x50 bytes); returns it or null.
BSTempEffect* ConcreteTempEffectFactory::Create_BSTempEffectSPG() {
    SKD_FN(1404b4ae0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSTempEffect* effect = (BSTempEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (effect) {
            effect->Construct_1404a9860(0, 0.0f);  // src: GUESS (low)
            (*(void**)effect) = BSTempEffectSPG_vftable;
            ((Struct_1404b4ae0_effect*)effect)->data = 0;
            ((Struct_1404b4ae0_effect*)effect)->unk38 = 0;
            ((Struct_1404b4ae0_effect*)effect)->totalFadeTime = 0;
            ((Struct_1404b4ae0_effect*)effect)->fadeIn = 0;
            return effect;  // src: GUESS (low)
        }
        return effect;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

namespace {
// base part of the destructor: after the derived body has run, the object's vtable is the base one again
struct DtorBase1404b4b70 {
    ~DtorBase1404b4b70() {
        *(void**)this = ITempEffectFactory_vftable;
    }
};
// derived part: its vtable is live while the body runs, then the body unregisters slot 6
struct DtorBody1404b4b70 : DtorBase1404b4b70 {
    ~DtorBody1404b4b70() {
        *(void**)this = ConcreteTempEffectFactory_BSTempEffectSPG_6_vftable;
        ITempEffectFactory_UnregisterFactory(6);
    }
};
}

// sub_1404b4b70  name: ConcreteTempEffectFactory<BSTempEffectSPG,6>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteTempEffectFactory@VBSTempEffectSPG@@$05@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteTempEffectFactory@VBSTempEffectSPG@@$05)
// sub_1404b4b70: ConcreteTempEffectFactory<BSTempEffectSPG,6> ctor with optional scalar-delete (size 8).
// body: MUDCRAB (skyrim_shared/refs/FormFactory4b4b70_4b4b70.cpp)
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_BSTempEffectSPG(unsigned int deleteFlag /* src: GUESS (high) */) noexcept {
    SKD_FN(1404b4b70);
    ((DtorBody1404b4b70*)this)->~DtorBody1404b4b70();
    if (deleteFlag & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404b6940  name: ConcreteTempEffectFactory<BSTerrainEffect,0>::Create  // src: LE_MAP (?Create@?$ConcreteTempEffectFactory@VBSTerrainEffect@@$0A@@@UAEPAVBSTempEffect@@XZ, matched by vtable slot 0x1 of ?$ConcreteTempEffectFactory@VBSTerrainEffect@@$0A@)
// BSTerrainEffect factory: allocate 0xB8-byte object, construct members, register into the terrain manager.
BSTerrainEffect* ConcreteTempEffectFactory::Create_BSTerrainEffect() {
    SKD_FN(1404b6940);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSTerrainEffect* effect = (BSTerrainEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);  // src: GUESS (medium)
    BSTerrainEffect* p = effect;
    if (p) {
        p->Construct_1404a9860(nullptr, 0.0f);
        *(void**)p = BSTerrainEffect_vftable;
        *(void**)&static_cast<BSTEventSinkT<PositionPlayerEvent>&>(*p) = BSTerrainEffect_vftable_BSTEventSink;
        _mm_storeu_ps((float*)&p->orientation, _mm_loadu_ps((float*)g_MapCamera_Init_float));
        p->location.x = NiPoint3_INFINITY_POINT3;
        p->location.y = g_ConstructElem34Range_float;
        p->location.z = g_ConstructElem34Range_float_2;
        Struct_1404b6940_part* part = (Struct_1404b6940_part*)&p->terrainAdjustments;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor((char*)part);
        BSTArrayBase_ctor((char*)&part->arraySize);
        part = (Struct_1404b6940_part*)&p->dynamicAdjustments;
        BSTArrayHeapAllocator_ctor((char*)part);
        BSTArrayBase_ctor((char*)&part->arraySize);
        p->model = 0;
        *(unsigned long long*)&p->modelID.fileCRC = 0;
        *(unsigned long long*)&p->modelID.dirCRC = 0;
        p->physicsWorld = 0;
        p->collisionFilter = 0;
        p->followNode = 0;
        BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, &static_cast<BSTEventSinkT<PositionPlayerEvent>&>(*p));
        return p;
    }
    return p;
}

// sub_1404b6a90  name: ConcreteTempEffectFactory<BSTerrainEffect,0>::~ConcreteTempEffectFactory  // src: EXE (stores the vtables ConcreteTempEffectFactory<BSTerrainEffect,0> -> ITempEffectFactory into its object in this order (RTTI))
// sub_1404b6a90: vptr of the derived class, then the base part (unregister, base vptr), optional delete(this, 8).
namespace {
// base part of the destructor: unregisters the factory when the guard goes out of scope
struct DtorBase_1404b6a90 {
    ~DtorBase_1404b6a90() {
        ITempEffectFactory_UnregisterFactory(0);
    }
};
// frees the block when the guard goes out of scope
struct DtorFree_1404b6a90 {
    void* block;
    unsigned int size;
    DtorFree_1404b6a90(void* b, unsigned int s) : block(b), size(s) {}
    ~DtorFree_1404b6a90() {
        operator_delete_sized(block, size);
    }
};
}

// body: MUDCRAB (unmapped/support/Obj4b6a90.cpp)
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_BSTerrainEffect(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1404b6a90);
    *(void**)this = ConcreteTempEffectFactory_BSTerrainEffect_0_vftable;
    {
        DtorBase_1404b6a90 base;  // unregisters the factory when it goes out of scope
    }
    *(void**)this = ITempEffectFactory_vftable;
    if (freeFlag & 1) {
        DtorFree_1404b6a90 freeBlock(this, 8);  // frees the block when it goes out of scope
    }
    return this;
}

// sub_1405d6660  name: ConcreteTempEffectFactory<ModelReferenceEffect,9>::Create  // src: LE_MAP (?Create@?$ConcreteTempEffectFactory@VModelReferenceEffect@@$08@@UAEPAVBSTempEffect@@XZ, matched by vtable slot 0x1 of ?$ConcreteTempEffectFactory@VModelReferenceEffect@@$08)
// sub_1405d6660: lazy-init MM, allocate 0xD8-byte ModelReferenceEffect, construct and zero fields; returns object or null.
ReferenceEffect* ConcreteTempEffectFactory::Create_ModelReferenceEffect() {
    SKD_FN(1405d6660);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ModelReferenceEffect* effect = (ModelReferenceEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xd8, 0, 0);  // src: GUESS (medium) allocated effect object
    if (effect) {
        effect->Construct_1405dafd0();  // src: GUESS (low)
        // embedded holder at +0x48 is constructed in place
        SimpleAnimationGraphManagerHolder_ctor((char*)&static_cast<SimpleAnimationGraphManagerHolder&>(*effect));  // src: GUESS (low)
        *(void**)effect = ModelReferenceEffect_vftable;
        *(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*effect) = ModelReferenceEffect_vftable_SimpleAnimationGraphManagerHolder;
        *(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*effect) = ModelReferenceEffect_vftable_BSTEventSink;
        effect->hitEffectArtData.current3DRoot = 0;
        effect->hitEffectArtData.attachedArt = 0;
        effect->hitEffectArtData.attachPoint = 0;
        effect->hitEffectArtData.__vftable = RefAttachTechniqueInput_vftable;
        effect->hitEffectArtData.actor = 0;
        effect->hitEffectArtData.actorRace = 0;
        effect->hitEffectArtData.physicsWorld = 0;
        effect->hitEffectArtData.collisionFilter = 0;
        effect->hitEffectArtData.nodeName.data = 0;
        effect->loadGameSubBuffer.buffer.buffer = 0;
        effect->artObject = 0;
        effect->cloneTask = 0;
        effect->artObject3D = 0;
        effect->flags = 0;
        return effect;  // src: GUESS (low)
    }
    return effect;  // src: GUESS (low)
}

namespace {
// the destructor of ConcreteTempEffectFactory<ModelReferenceEffect,9>: the derived vptr is set on entry,
// the factory is unregistered inside the object's lifetime, and the base vptr is written when the scope ends
struct DtorScope_1405d6770 {
    ConcreteTempEffectFactory* self;
    explicit DtorScope_1405d6770(ConcreteTempEffectFactory* p) : self(p) {
        *(void**)p = ConcreteTempEffectFactory_ModelReferenceEffect_9_vftable;
    }
    ~DtorScope_1405d6770() noexcept {
        *(void**)self = ITempEffectFactory_vftable;
    }
};
}

// sub_1405d6770  name: ConcreteTempEffectFactory<ModelReferenceEffect,9>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteTempEffectFactory@VModelReferenceEffect@@$08@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteTempEffectFactory@VModelReferenceEffect@@$08)
// sub_1405d6770: ConcreteTempEffectFactory<ModelReferenceEffect,9> scalar deleting dtor (flag bit0 = delete)
// body: MUDCRAB (skyrim_shared/refs/FormFactory5d6770_5d6770.cpp)
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_ModelReferenceEffect(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1405d6770);
    {
        DtorScope_1405d6770 scope(this);
        ITempEffectFactory_UnregisterFactory(9);
    }
    // bit0 of flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1405daee0  name: ConcreteTempEffectFactory<ReferenceEffect,8>::Create  // src: LE_MAP (?Create@?$ConcreteTempEffectFactory@VReferenceEffect@@$07@@UAEPAVBSTempEffect@@XZ, matched by vtable slot 0x1 of ?$ConcreteTempEffectFactory@VReferenceEffect@@$07)
// sub_1405daee0: lazily allocate and construct a 0x48-byte ReferenceEffect (returns null on failure)
ReferenceEffect* ConcreteTempEffectFactory::Create_ReferenceEffect() {
    SKD_FN(1405daee0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ReferenceEffect* effect = (ReferenceEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
        if (effect) {
            effect->Construct_1404a9860(nullptr, 0.0f);  // src: GUESS (low)
            // overwrite vtable after base construction, then clear trailing fields
            (*(void**)effect) = ReferenceEffect_vftable;
            effect->controller = nullptr;  // src: GUESS (low)
            *(void**)&effect->target = nullptr;  // src: GUESS (low) [retyped member ReferenceEffect: GUESS (confidence: medium), read off the code]
            *(unsigned short*)&effect->finished = 0;  // src: GUESS (low)
            *(unsigned int*)&effect->lifetime = 0x7F7FFFFF;  // FLT_MAX bits stored into lifetime slot
            return effect;  // src: GUESS (low)
        }
        return effect;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1405daf70  name: ConcreteTempEffectFactory<ReferenceEffect,8>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteTempEffectFactory@VReferenceEffect@@$07@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteTempEffectFactory@VReferenceEffect@@$07)
// sub_1405daf70: ConcreteTempEffectFactory<ReferenceEffect,8> dtor; conditional sized delete when flags&1.
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_ReferenceEffect(int flags /* src: GUESS (medium) */) {
    SKD_FN(1405daf70);
    try {
        // Reset the vtable to the base factory before tearing down the rest.
        *(void**)this = ConcreteTempEffectFactory_ReferenceEffect_8_vftable;
        ITempEffectFactory_UnregisterFactory(8);
        *(void**)this = ITempEffectFactory_vftable;
        // Bit 0 requests a sized delete of the object (size 8).
        if (flags & 1)
            operator_delete_sized(this, 8);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1405ddf10  name: ConcreteTempEffectFactory<ShaderReferenceEffect,10>::Create  // src: LE_MAP (?Create@?$ConcreteTempEffectFactory@VShaderReferenceEffect@@$09@@UAEPAVBSTempEffect@@XZ, matched by vtable slot 0x1 of ?$ConcreteTempEffectFactory@VShaderReferenceEffect@@$09)
// Reconstructed ShaderReferenceEffect factory (sub_1405ddf10)
void* ConcreteTempEffectFactory::Create_ShaderReferenceEffect() {
    SKD_FN(1405ddf10);
    return new ShaderReferenceEffect();
}

namespace {
}

namespace {
// base part of the destructor: after the derived body has run, the object's vtable is the base one again
struct DtorBase1405de0b0 {
    ~DtorBase1405de0b0() {
        *(void**)this = ITempEffectFactory_vftable;
    }
};
// derived part: its vtable is live while the body runs, then the body unregisters slot 10
struct DtorBody1405de0b0 : DtorBase1405de0b0 {
    ~DtorBody1405de0b0() {
        *(void**)this = ConcreteTempEffectFactory_ShaderReferenceEffect_10_vftable;
        ITempEffectFactory_UnregisterFactory(0xA);
    }
};
}

// sub_1405de0b0  name: ConcreteTempEffectFactory<ShaderReferenceEffect,10>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteTempEffectFactory@VShaderReferenceEffect@@$09@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteTempEffectFactory@VShaderReferenceEffect@@$09)
// body: MUDCRAB (skyrim_shared/refs/FormFactory5de0b0_5de0b0.cpp)
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_ShaderReferenceEffect(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1405de0b0);
    ((DtorBody1405de0b0*)this)->~DtorBody1405de0b0();
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1405e1be0  name: ConcreteTempEffectFactory<ShaderReferenceEffect,10>::~ConcreteTempEffectFactory  // src: EXE (stores the vtables ConcreteTempEffectFactory<ShaderReferenceEffect,10> -> ITempEffectFactory into its object in this order (RTTI))
// sub_1405e1be0: ConcreteTempEffectFactory<ShaderReferenceEffect,10> ctor (sets vptr, calls base init(10), resets vptr)
void* ConcreteTempEffectFactory::Destruct_ShaderReferenceEffect() {
    SKD_FN(1405e1be0);
    try {
        ((void**)this)[0] = ConcreteTempEffectFactory_ShaderReferenceEffect_10_vftable;
        ITempEffectFactory_UnregisterFactory(10);
        ((void**)this)[0] = ITempEffectFactory_vftable;
    } catch (...) {
        throw;
    }
    return ITempEffectFactory_vftable;
}

namespace {
// keeps the derived vtable while the unregister call runs; the destructor puts the base vtable back
struct FactoryVtableScope1405e2e80 {
    void** self;
    explicit FactoryVtableScope1405e2e80(void* factory) noexcept : self((void**)factory) {
        *self = ConcreteTempEffectFactory_SummonPlacementEffect_11_vftable;
    }
    ~FactoryVtableScope1405e2e80() noexcept {
        *self = ITempEffectFactory_vftable;
    }
};
}

// sub_1405e2e80  name: ConcreteTempEffectFactory<SummonPlacementEffect,11>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteTempEffectFactory@VSummonPlacementEffect@@$0L@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteTempEffectFactory@VSummonPlacementEffect@@$0L@)
// sub_1405e2e80: ConcreteTempEffectFactory<SummonPlacementEffect,11> scalar deleting dtor (vtable swap, base call, optional free)
// body: MUDCRAB (skyrim_shared/refs/FormFactory5e2e80_5e2e80.cpp)
ConcreteTempEffectFactory* ConcreteTempEffectFactory::DeletingDtor_SummonPlacementEffect(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1405e2e80);
    {
        FactoryVtableScope1405e2e80 scope(this);
        ITempEffectFactory_UnregisterFactory(0xB);
    }
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1405e51a0  name: ConcreteTempEffectFactory<SummonPlacementEffect,11>::~ConcreteTempEffectFactory  // src: EXE (stores the vtables ConcreteTempEffectFactory<SummonPlacementEffect,11> -> ITempEffectFactory into its object in this order (RTTI))
// sub_1405e51a0: ConcreteTempEffectFactory<SummonPlacementEffect,11> ctor; sets vptr, calls sub_1404a97c0(11), rebinds to ITempEffectFactory vptr.
void** ConcreteTempEffectFactory::Destruct_SummonPlacementEffect() {
    SKD_FN(1405e51a0);
    // Concrete vptr is installed first, then the ITempEffectFactory vptr once the base init has run.
    *((void**)this) = ConcreteTempEffectFactory_SummonPlacementEffect_11_vftable;
    try {
        ITempEffectFactory_UnregisterFactory(0xB);
    } catch (...) {
        throw;
    }
    *((void**)this) = ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
}
