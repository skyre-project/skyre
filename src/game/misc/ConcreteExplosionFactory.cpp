// ConcreteExplosionFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteExplosionFactory.h
#include "types/MemoryManager.h"
#include "types/MagicCaster.h"
#include "types/TESObjectREFR.h"
#include "types/ConcreteExplosionFactory.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/Explosion.h"
#include "global_names.h"  // global names
extern "C" unsigned ChainExplosion_SetCurrentTarget(char* self, long long ref);  // 14064c130
extern "C" void* Explosion_ctor_e3d50(void* self, char* srcRef);  // 1407e3d50
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char vtbl_14190e2c8[];
extern "C" char vtbl_14190e7f8[];
extern "C" char vtbl_14190e810[];
extern "C" char vtbl_14190e828[];
extern "C" char vtbl_14190e8c8[];
extern "C" float DAT_1420aaf28;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void Explosion_ReleaseMembers(void*);  // 1407e4090
extern "C" void sub_14064c650(void*);
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void sub_1402855f0(void*);
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
// sized operator delete
namespace {

struct BasePart {
    char pad[0x148];
    __forceinline BasePart(char* a2) {
        Explosion_ctor_e3d50(this, a2);
    }
    __forceinline ~BasePart() {
        Explosion_ReleaseMembers(this);
    }
};

struct SubM1 {
    char pad[0x10];
    __forceinline SubM1() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~SubM1() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct SubM2 {
    char pad[0x8];
    __forceinline SubM2() {
        BSTArrayBase_ctor((char*)this);
    }
};

struct SubPair {
    SubM1 m1;
    SubM2 m2;
    __forceinline SubPair() : m1(), m2() {}
    __forceinline ~SubPair() {
        sub_1402855f0(this);
    }
};

// sub-object at +0x148 (vptr stored in the ctor body) with the three dwords copied from a2+0x40
struct Sub148 {
    void* vtbl;
    uint32_t f150;
    uint32_t f154;
    uint32_t f158;
    uint32_t pad15c;
    __forceinline Sub148(char* a2)
        : f150(*(uint32_t*)(a2 + 0x40)),
          f154(*(uint32_t*)(a2 + 0x44)),
          f158(*(uint32_t*)(a2 + 0x48)) {}
    __forceinline ~Sub148() {
        sub_14064c650(this);
    }
};

struct ChainExplosionObj : BasePart {
    Sub148 s148;
    SubPair pair160;
    uint64_t f178;
    uint64_t f180;
    uint64_t f188;
    uint64_t f190;
    uint32_t f198;
    uint32_t f19c;
    uint8_t f1a0;
    uint8_t pad1a1[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) {
        operator_delete_sized(p, 0x1A8);
    }

    __forceinline ChainExplosionObj(char* a2)
        : BasePart(a2),
          s148(a2),
          pair160() {
        char* self = (char*)this;
        *(void**)(self + 0x00) = vtbl_14190e2c8;
        *(void**)(self + 0x20) = vtbl_14190e7f8;
        *(void**)(self + 0x30) = vtbl_14190e810;
        *(void**)(self + 0x38) = vtbl_14190e828;
        *(void**)(self + 0x148) = vtbl_14190e8c8;

        f178 = 0;
        f180 = 0;
        f188 = *(uint64_t*)(a2 + 0x28);
        uint32_t defaultPriority = 4;  // src: GUESS (low) (initial value, overridden by owner query)
        f190 = 4;
        f198 = 0x3F800000;
        f19c = 0x3F800000;
        f1a0 = 0;

        char* owner = *(char**)(a2 + 0x20);  // src: GUESS (medium) (object at a2+0x20, queried via vcall 0x478)
        char* ownerData;  // src: GUESS (low) (result of owner vcall)
        if (owner && (ownerData = ((char* (*)(char*))(*(const TESObjectREFR_vtbl**)owner)->AsProjectile)(owner)) != nullptr) {  // class: GUESS (confidence: medium) (read, not recorded)
            *(uint32_t*)(self + 0x190) = *(uint32_t*)(ownerData + 0x168);
            f19c = *(uint32_t*)(ownerData + 0x190);
            f180 = *(uint64_t*)(ownerData + 0x40);
        } else {
            char* fallback = *(char**)(a2 + 0x38);  // src: GUESS (low) (secondary source object)
            if (fallback)
                defaultPriority = ((unsigned int (*)(char*))(*(const MagicCaster_vtbl**)fallback)->GetCastingSource)(fallback);  // class: GUESS (confidence: medium) (read, not recorded)
            *(uint32_t*)(self + 0x190) = defaultPriority;
            f19c = 0x3F800000;
            f180 = *(uint64_t*)(*(char**)a2 + 0xC0);
        }

        char* target = *(char**)(a2 + 0x18);  // src: GUESS (low) (object at a2+0x18)
        if (target) {
            long long explodeArg = 0;  // src: GUESS (low) (argument passed to sub_14064c130)
            if (*(uint8_t*)(target + 0x1A) == 0x3E)
                explodeArg = (long long)target;
            ChainExplosion_SetCurrentTarget(self, explodeArg);
            *(float*)(self + 0x198) = *(float*)(self + 0x198) - fMagicChainExplosionEffectivenessDelta;
        }
    }
};

}
extern "C" void IExplosionFactory_UnregisterFactory(bool a) throw(...);  // 1407e35d0
extern "C" void IExplosionFactory_dtor_e3530(void** a) throw(...);  // 1407e3530
extern "C" char DAT_14190de90[];
namespace {
struct Guard {
    ~Guard() {}
};
}
extern "C" char DAT_14190de78[];
extern "C" char DAT_143252940;
extern "C" long long DAT_143252948;
extern "C" long long DAT_143252950;

// sub_14064b120  name: ConcreteExplosionFactory<ChainExplosion,1>::Create  // src: LE_MAP (?Create@?$ConcreteExplosionFactory@VChainExplosion@@$00@@UAEPAVExplosion@@AAUSpawnExplosionData@@@Z, matched by vtable slot 0x1 of ?$ConcreteExplosionFactory@VChainExplosion@@$00)
// ChainExplosion allocating factory / constructor wrapper
void* ConcreteExplosionFactory::Create(char* arData /* name src: FO4_PDB */) {
    SKD_FN(14064b120);
    (void)((void*)this);
    return new ChainExplosionObj(arData);
}

namespace {
// base part of the teardown: the IExplosionFactory base destructor on the same object
struct DtorBase_14064b310 {
    ~DtorBase_14064b310() throw(...) {
        IExplosionFactory_dtor_e3530((void**)this);
    }
};
// derived part: unregisters the factory first, then the base part runs
struct DtorBody_14064b310 : DtorBase_14064b310 {
    ~DtorBody_14064b310() throw(...) {
        IExplosionFactory_UnregisterFactory(true);
    }
};
}

// sub_14064b310  name: ConcreteExplosionFactory<ChainExplosion,1>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteExplosionFactory@VChainExplosion@@$00@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteExplosionFactory@VChainExplosion@@$00)
// body: MUDCRAB (unmapped/support/ConcreteExplosionFactory_ChainExplosion_1__64b310.cpp)
// ConcreteExplosionFactory<ChainExplosion,1> scalar deleting dtor: sets vptr, base dtor, optional delete(this,8).
ConcreteExplosionFactory* ConcreteExplosionFactory::DeletingDtor_ChainExplosion(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14064b310);
    *((void**)this) = ConcreteExplosionFactory_ChainExplosion_1_vftable;
    ((DtorBody_14064b310*)this)->~DtorBody_14064b310();
    // bit 0 of the flags selects deleting (heap free) behaviour
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14064c660  name: ConcreteExplosionFactory<ChainExplosion,1>::~ConcreteExplosionFactory<ChainExplosion,1>  // src: FO4_PDB (order: between 14064bc70 and 14064c6e0; position, no other candidate close, 2 direct neighbours paired; FO4 size 39, here 49)
void ConcreteExplosionFactory::Destruct() {
    SKD_FN(14064c660);
    try {
        *((void**)this) = ConcreteExplosionFactory_ChainExplosion_1_vftable;
        ConcreteExplosionFactory* taggedSelf = this;  // src: GUESS (medium)
        // Set the low byte of the pointer value to 1 before passing it on.
        ((unsigned char*)&taggedSelf)[0] = 1;
        ((void (*)(void* a))IExplosionFactory_UnregisterFactory)(taggedSelf);
        IExplosionFactory_dtor_e3530((void**)this);
    } catch (...) {
        throw;
    }
}

// sub_1407e3470  name: ConcreteExplosionFactory<Explosion,0>::Create  // src: LE_MAP (?Create@?$ConcreteExplosionFactory@VExplosion@@$0A@@@UAEPAVExplosion@@AAUSpawnExplosionData@@@Z, matched by vtable slot 0x1 of ?$ConcreteExplosionFactory@VExplosion@@$0A@)
// sub_1407e3470: lazy-init MM guard, allocate 0x148 bytes, then call sub_1407e3d50(obj, a2) if allocated.
__int64 ConcreteExplosionFactory::Create(__int64 arData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1407e3470);
    Guard g;
    // one-time MM init, guarded by the DAT_14369ac98 state word (2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Explosion* alloc = (Explosion*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, false);  // src: GUESS (medium)
    // sub_1407e3d50 is the Explosion::Explosion constructor path, run on the fresh block
    if (alloc)
        return (__int64)alloc->Construct_1407e3d50((char*)arData);
    return 0;
}

// sub_1407e34e0  name: ConcreteExplosionFactory<Explosion,0>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ConcreteExplosionFactory@VExplosion@@$0A@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$ConcreteExplosionFactory@VExplosion@@$0A@)
// sub_1407e34e0: IExplosionFactory ctor (lazy-init guard globals, vtbl store, optional dtor-call on bit 0 of a2).
ConcreteExplosionFactory* ConcreteExplosionFactory::DeletingDtor_Explosion(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407e34e0);
    if (!g_ConcreteExplosionFactory_Explosion_0_delete_flag) {
        g_ConcreteExplosionFactory_Explosion_0_delete_ptr = 0;
        g_ConcreteExplosionFactory_Explosion_0_delete_flag = 1;
    }
    g_pConcreteExplosionFactory = 0;
    *(void**)this = IExplosionFactory_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
