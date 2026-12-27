// ChainExplosion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ChainExplosion.h
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/ChainExplosion.h"
#include "types/BGSLoadFormBuffer.h"  // sigunify retype: slot parameter type
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/Explosion.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/Projectile.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "ni_point_copy.h"
#include "types/BGSProjectile.h"

namespace {
// Struct_14064be80_arrPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064be80_arrPtr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14064be80_arrPtr) == 0x18, "Struct_14064be80_arrPtr layout");
}
struct ProcessLists;

namespace {
// Struct_14064b980_formArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064b980_formArray {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14064b980_formArray) == 0x18, "Struct_14064b980_formArray layout");
}
extern "C" unsigned ChainExplosion_SetCurrentTarget(char* a1, long long a2);  // 14064c130
extern "C" void* Explosion_ctor_e3d50(void* a1, char* a2);  // 1407e3d50
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char vtbl_14190e2c8[];
extern "C" char vtbl_14190e7f8[];
extern "C" char vtbl_14190e810[];
extern "C" char vtbl_14190e828[];
extern "C" char vtbl_14190e8c8[];
extern "C" float DAT_1420aaf28;
extern "C" void Explosion_ReleaseMembers(void*);  // 1407e4090
extern "C" void sub_14064c650(void*);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void sub_1402855f0(void*);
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

    __forceinline ChainExplosionObj(char* a2)
        : BasePart(a2),
          s148(a2),
          pair160() {
        char* self = (char*)this;  // src: GUESS (medium) (object under construction)
        *(void**)(self + 0x00) = vtbl_14190e2c8;
        *(void**)(self + 0x20) = vtbl_14190e7f8;
        *(void**)(self + 0x30) = vtbl_14190e810;
        *(void**)(self + 0x38) = vtbl_14190e828;
        *(void**)(self + 0x148) = vtbl_14190e8c8;

        f178 = 0;
        f180 = 0;
        f188 = *(uint64_t*)(a2 + 0x28);
        uint32_t defaultType = 4;  // src: GUESS (low) (fallback value when no source type is found)
        f190 = 4;
        f198 = 0x3F800000;
        f19c = 0x3F800000;
        f1a0 = 0;

        char* ownerRef = *(char**)(a2 + 0x20);  // src: GUESS (low) (object queried via vfunc 0x478)
        char* ownerData;  // src: GUESS (low) (result of ownerRef vfunc 0x478)
        if (ownerRef && (ownerData = (*(char* (**)(char*))(*(char**)ownerRef + 0x478))(ownerRef)) != nullptr) {
            *(uint32_t*)(self + 0x190) = *(uint32_t*)(ownerData + 0x168);
            f19c = *(uint32_t*)(ownerData + 0x190);
            f180 = *(uint64_t*)(ownerData + 0x40);
        } else {
            char* baseObj = *(char**)(a2 + 0x38);  // src: GUESS (low) (fallback object queried via vfunc 0xA8)
            if (baseObj)
                defaultType = (*(uint32_t (**)(char*))(*(char**)baseObj + 0xA8))(baseObj);
            *(uint32_t*)(self + 0x190) = defaultType;
            f19c = 0x3F800000;
            f180 = *(uint64_t*)(*(char**)a2 + 0xC0);
        }

        char* sourceForm = *(char**)(a2 + 0x18);  // src: GUESS (low) (optional source, form type byte checked at +0x1A)
        if (sourceForm) {
            long long formArg = 0;  // src: GUESS (medium) (passed to sub_14064c130; 0 unless type is 0x3E)
            if (*(uint8_t*)(sourceForm + 0x1A) == 0x3E)
                formArg = (long long)sourceForm;
            ChainExplosion_SetCurrentTarget(self, formArg);
            *(float*)(self + 0x198) = *(float*)(self + 0x198) - fMagicChainExplosionEffectivenessDelta;
        }
    }
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char ChainExplosion_LaunchProjectile(char* p);  // 14064c1d0
extern "C" unsigned int DAT_14219e55c;
namespace {
struct RefHold {
    char* p;
    RefHold(char* q) : p(q) {}
    ~RefHold() {
        if (p) {
            long old = _InterlockedExchangeAdd((long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" bool sub_14018ff80(unsigned* handle, char** out);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(unsigned* h, char** out);  // 1405d03f0
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
namespace {
// Scope guard: drops the refcount taken on a resolved handle and frees it at zero.
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((r & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_142108f58[];
extern "C" char DAT_1420db9f8[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned* BSPointerHandleManagerInterface_CreateHandle(unsigned* out, TESObjectREFR* obj);  // 14064c930
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x60; }
    ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {
struct TagScope_14064bba0 {
    unsigned old;
    __forceinline TagScope_14064bba0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14064bba0() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* allocator;
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(char* a, char* b);  // 1402f40e0
extern "C" float Actor_GetHeight(void** self);  // 140685a30
extern "C" __int64 ProcessLists_GetActorsWithinRangeOfPointFilter_87c50(void* a1, void* a2, float a3, char* a4, __int64 a5, char a6);  // 140787c50
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1418f8870[];
extern "C" char vtbl_14190e8e0[];
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141b5be14;
extern "C" ProcessLists* DAT_14219e570;
namespace {
__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* ref = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(ref + 0x8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)ref)->DeleteThis();
        }
    }
}

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        ReleaseRef(p);
    }
};

struct HeapAllocFunctor {
    IAllocatorFunctor f;
    __forceinline HeapAllocFunctor(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~HeapAllocFunctor() {}
};

struct ScrapAllocFunctor {
    IAllocatorFunctor f;
    __forceinline ScrapAllocFunctor(void* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {}
};

struct ScrapArrayBase {
    unsigned size;
    __forceinline ScrapArrayBase() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArrayBase() {
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct ScrapActorArray {
    ScrapArray arr;
    __forceinline ScrapActorArray() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        ScrapAllocFunctor fn(&arr);
        BSTArrayBase_InitialReserve(&arr.size, (void***)&fn, 4, 8);
    }
    __forceinline ~ScrapActorArray() {
        char** d = arr.data;
        if (d) {
            unsigned n = arr.size;
            if (n) {
                for (unsigned long long i = n; i != 0; --i, ++d) {
                    ReleaseRef(*d);
                }
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct GetActorsFilter {
    void* vtbl;
    __forceinline ~GetActorsFilter() {
        vtbl = vtbl_1418f8870;
    }
};

struct ActorTargetCheck : GetActorsFilter {
    void* pos;
    void* caster;
    void* list;
    __forceinline ActorTargetCheck(void* p, void* c, void* l) {
        vtbl = vtbl_14190e8e0;
        pos = p;
        caster = c;
        list = l;
    }
    __forceinline ~ActorTargetCheck() {}
};

struct NiPoint3 {
    float x;
    float y;
    float z;
};
}
struct IAllocatorFunctor_14064c130;
extern "C" char DAT_1417e16e8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_14064ced0(void* a, void* b);
extern "C" char DAT_14190e2c8[];
extern "C" char DAT_14190e7f8[];
extern "C" char DAT_14190e810[];
extern "C" char DAT_14190e828[];
extern "C" char DAT_14190e8c8[];
extern "C" char DAT_14190e2b0[];
namespace {
struct HandleRef {
    char* p;
    __forceinline ~HandleRef() {
        if (p) {
            long r = _InterlockedExchangeAdd((long*)(p + 0x28), -1) - 1;
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
// 14064c1d0
namespace {
struct RefGuard_14064bd90 {
    char* p;  // src: GUESS (medium) (refcounted object pointed to by the handle)
    ~RefGuard_14064bd90() {
        if (p) {
            // Drop one reference; when the count wraps to a 1024-multiple, run the release slot.
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
struct BSTEventSink;
struct TESObjectREFR;
namespace {
// Struct_14064c1d0_projPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14064c1d0_projPtr {
    unsigned char _pad_0[0x1E8];
    unsigned char unk1E8[0x8];  // 1E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14064c1d0_projPtr) == 0x1F0, "Struct_14064c1d0_projPtr layout");
}
namespace {
// Struct_14064c1d0_shooterPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064c1d0_shooterPtr {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_14064c1d0_shooterPtr) == 0x68, "Struct_14064c1d0_shooterPtr layout");
}
typedef uint32_t u32;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void BSTEventSource_MovePendingSink(void* dst, BSTEventSink* src);  // 14064ccc0
extern "C" void Projectile_LaunchData_dtor(void* a);  // 1407f71a0
extern "C" unsigned int* Projectile_Launch(void* out, void* d);  // 1407f9300
extern "C" float* CombatUtilities_GetAngleToProjectedTarget(void* out, void* v, TESObjectREFR* obj, float p4, float p5, int p6);  // 140866ea0
extern "C" void* vtbl_1417f63b0[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct RefGuard_14064c1d0 {
    char* p;
    __forceinline RefGuard_14064c1d0() : p(nullptr) {}
    __forceinline ~RefGuard_14064c1d0() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

struct LaunchData {
    void* vftable;
    float origin[3];
    float contactNormal[3];
    char* projectileBase;
    char* shooter;
    void* combatController;
    void* weaponSource;
    void* ammoSource;
    float angleZ;
    float angleX;
    void* unk50;
    char* desiredTarget;
    float unk60[2];
    void* parentCell;
    void* spell;
    int32_t castingSource;
    int32_t pad7C;
    void* unk80;
    void* unk88;
    int32_t area;
    float power;
    float scale;
    bool alwaysHit;
    bool noDamageOutsideCombat;
    bool autoAim;
    bool chainShot;
    bool useOrigin;
    bool deferInitialization;
    bool forceConeOfFire;

    __forceinline LaunchData() {
        vftable = vtbl_1417f63b0;
        contactNormal[0] = NiPoint3_ZERO;
        contactNormal[1] = g_HighProcessData_ctor_float;
        contactNormal[2] = g_HighProcessData_ctor_float_2;
        shooter = nullptr;
        combatController = nullptr;
        weaponSource = nullptr;
        ammoSource = nullptr;
        angleZ = 0.0f;
        angleX = 0.0f;
        unk50 = nullptr;
        unk60[0] = 0.0f;
        unk60[1] = 0.0f;
        parentCell = nullptr;
        spell = nullptr;
        castingSource = 4;
        unk80 = nullptr;
        unk88 = nullptr;
        area = 0;
        power = 1.0f;
        scale = 1.0f;
        alwaysHit = false;
        noDamageOutsideCombat = false;
        autoAim = true;
        chainShot = false;
        useOrigin = false;
        deferInitialization = false;
        forceConeOfFire = false;
    }

    __forceinline ~LaunchData() {
        Projectile_LaunchData_dtor(&vftable);
    }
};

}

// sub_14064b370  name: ChainExplosion::ChainExplosion  // src: LE_MAP (??0ChainExplosion@@QAE@AAUSpawnExplosionData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ChainExplosion constructor
void* ChainExplosion::Construct(char* a2) {
    SKD_FN(14064b370);  // src: GUESS (medium) (placement-new ctor target and source)
    __assume(this != nullptr);
    return new ((void*)this) ChainExplosionObj(a2);
}

// sub_14064b650  name: ChainExplosion::Update  // src: COMMONLIB (vtable slot 0xa3: void Update(float a_delta) override)
int ChainExplosion::Update_14064b650(float delta /* src: GUESS (medium) */) {
    SKD_FN(14064b650);
    char updateResult;  // src: GUESS (low)
    char finished;  // src: GUESS (low)
    unsigned cachedId;  // src: GUESS (low)
    unsigned handle;  // src: GUESS (low)
    TESObjectREFR* refData;  // src: GUESS (low)

    if (this->effectiveness <= 0.0f)
        goto L17;
    if (this->age == 0.0f && this->currentTarget == BSUntypedPointerHandle_16_10_hNull) {
        if (this->FindNextTarget())
            return ChainExplosion_LaunchProjectile((char*)this);
        goto L17;
    }
    cachedId = this->currentTarget;
    if (cachedId == BSUntypedPointerHandle_16_10_hNull) {
        this->FindNextTarget();
        cachedId = this->currentTarget;
    }
    handle = cachedId;
    refData = 0;
    updateResult = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&refData);  // src: GUESS (low)
    finished = 1;
    {
        RefHold h((char*)refData);
        if (refData) {
            if (((char*)this)[0x1A0]) {
                float remaining = this->timer - delta;  // src: GUESS (medium)
                this->timer = remaining;
                if (remaining > 0.0f) {
                    finished = 0;
                } else {
                    ((char*)this)[0x1A0] = 0;
                    finished = 1;
                }
            } else {
                ((char*)this)[0x1A0] = 0;
                if (this->FindNextTarget()) {
                    ChainExplosion_LaunchProjectile((char*)this);
                    finished = 0;
                }
            }
        }
    }
    if (finished)
        goto L17;
    return updateResult;  // src: GUESS (low)
L17:
    return (char)this->DeleteWhenAble();
}

// sub_14064b7b0  name: ChainExplosion::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_14064b7b0: serialize object fields (a1 +0x160..+0x1a0) and release refcounted entries.
long long ChainExplosion::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14064b7b0);
    this->Explosion::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveDataEndian(&this->effectiveness, 4);
    apSaveGameBuffer->SaveDataEndian(&this->timer, 4);
    apSaveGameBuffer->SaveDataEndian(&this->waiting, 1);
    apSaveGameBuffer->SaveDataEndian(&this->projectilePower, 4);
    unsigned fieldA = this->currentTarget;  // src: GUESS (low)
    apSaveGameBuffer->WriteObjectHandle(&fieldA, 0);
    unsigned refHandle = this->projectileHandle;  // src: GUESS (medium)
    char* resolvedRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_d03f0(&refHandle, &resolvedRef);
    char* formRef = resolvedRef;  // src: GUESS (medium)
    apSaveGameBuffer->WriteTag3((unsigned long long)formRef);
    {
        RefRel g = {formRef};  // src: GUESS (medium)
    }
    char** targetArray = (char**)&this->pastTargets;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    if ((&this->pastTargets))
        count = this->pastTargets.size;
    else
        count = 0;
    BGSSaveGameBuffer_SaveVariableSizedValue(apSaveGameBuffer, count);
    s64 ret = 0;  // src: GUESS (high)
    if (count) {
        long long offset = 0;  // src: GUESS (medium)
        unsigned remaining = count;  // src: GUESS (medium)
        do {
            unsigned entryHandle = *(unsigned*)((char*)*targetArray + offset);  // src: GUESS (medium)
            char* entryPtr = 0;  // src: GUESS (medium)
            sub_14018ff80(&entryHandle, &entryPtr);
            char* entryRef = entryPtr;  // src: GUESS (medium)
            apSaveGameBuffer->WriteTag3((unsigned long long)entryRef);
            {
                RefRel g = {entryRef};  // src: GUESS (medium)
            }
            offset += 4;
            --remaining;
        } while (remaining);
    }
    return ret;  // src: GUESS (low)
}

// sub_14064b980  name: ChainExplosion::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// Serializes a form record: TLS-tagged field writes, RTTI form lookup, array resize/zero-fill, per-element sub-record emit.
long long ChainExplosion::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14064b980);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (low)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (low)
    TagScope tagScope((unsigned*)&tlsBlock->allocTag);  // src: GUESS (medium)

    this->Explosion::LoadGame((BGSLoadFormBuffer*)apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&this->effectiveness, 4);
    apLoadGameBuffer->LoadDataEndian(&this->timer, 4);
    apLoadGameBuffer->LoadDataEndian(&this->waiting, 1);
    apLoadGameBuffer->LoadDataEndian(&this->projectilePower, 4);
    apLoadGameBuffer->LoadFormID_140442b40(&this->currentTarget);

    unsigned formId = 0;  // src: GUESS (medium)
    apLoadGameBuffer->ReadTag3((int*)&formId);
    TESForm* formLookup = TESForm_GetFormByNumericID(formId);  // src: GUESS (low)
    Projectile* ref = (Projectile*)RTDynamicCast_a97da(formLookup, 0, TESForm_TypeDescriptor, Projectile_TypeDescriptor, 0);  // src: GUESS (medium)
    unsigned cachedValue;  // src: GUESS (low)
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        unsigned outVal;  // src: GUESS (low)
        BSPointerHandleManagerInterface_CreateHandle(&outVal, ref);
        cachedValue = outVal;
    } else {
        cachedValue = (BSUntypedPointerHandle_16_10_hNull);
    }
    this->projectileHandle = cachedValue;

    unsigned count = apLoadGameBuffer->ReadVarCount();  // src: GUESS (medium)
    long long ret = count;
    Struct_14064b980_formArray* formArray = (Struct_14064b980_formArray*)&this->pastTargets;  // src: GUESS (medium)
    bool resizeFailed = false;  // src: GUESS (medium)
    if (count) {
        unsigned curCount = formArray->unk10;  // src: GUESS (medium)
        ret = curCount;
        if (count != curCount) {
            unsigned capacity = formArray->unk08;  // src: GUESS (medium)
            if (count > capacity) {
                bool grown;  // src: GUESS (low)
                if (capacity)
                    grown = BSTArrayHeapAllocator_Reallocate((void**)formArray, count, ret, 0, 0, 4);  // src: GUESS (low)
                else
                    grown = BSTArrayHeapAllocator_Allocate((void**)formArray, count, 4);
                if (!grown)
                    resizeFailed = true;
            }
            if (!resizeFailed && count > curCount) {
                char* elemData = (char*)formArray->unk00;  // src: GUESS (medium)
                unsigned toAdd = count - curCount;  // src: GUESS (medium)
                char* dst = elemData + 4ull * curCount;  // src: GUESS (medium)
                ret = 0;
                while (toAdd) {
                    *(unsigned*)dst = 0;
                    dst += 4;
                    --toAdd;
                }
            }
        }
    }
    if (!resizeFailed)
        formArray->unk10 = count;

    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        unsigned long long byteOff = 0;  // src: GUESS (medium)
        do {
            apLoadGameBuffer->LoadFormID_140442b40((unsigned int*)((char*)formArray->unk00 + byteOff));
            byteOff += 4;
            --remaining;
        } while (remaining);
    }
    return ret;  // src: GUESS (low)
}

// sub_14064bba0  name: ChainExplosion::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// Resets object state and frees its +0x160 array under TLS alloc tag 0x60.
void ChainExplosion::Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) {
    SKD_FN(14064bba0);
    BGSLoadFormBuffer* buf = buf__p;  // src: GUESS (confidence: low) (read off the code: buf -> BGSLoadFormBuffer)
    TagScope_14064bba0 tagScope(0x60);  // src: GUESS (high) RAII restore of the TLS alloc tag
    this->Explosion::Revert(buf);
    if (this->pastTargets.data != nullptr) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->pastTargets);
        this->pastTargets.size = 0;
    }
    this->currentTarget = BSUntypedPointerHandle_16_10_hNull;
    _ReadWriteBarrier();
    this->projectileHandle = BSUntypedPointerHandle_16_10_hNull;
    *(uint32_t*)&this->timer = 0;
    this->effectiveness = 1.0f;
    this->projectilePower = 1.0f;
    *(uint8_t*)&this->waiting = 0;
}

// sub_14064be80  name: ChainExplosion::FindNextTarget  // src: FO4_PDB (order: between 14064bc70 and 14064c6e0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 695, here 669)
// sub_14064be80: acquires nearest valid chain target actor around current or previous target position
bool ChainExplosion::FindNextTarget() {
    SKD_FN(14064be80);
    bool result = false;  // src: GUESS (medium)
    PointCopy pos = this->data.location;  // src: GUESS (medium)

    unsigned handle = this->currentTarget;  // src: GUESS (medium)
    RefGuard prevTarget;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &prevTarget.p);
    TESObjectREFR* targetPtr = (TESObjectREFR*)(prevTarget.p);  // src: GUESS (medium)
    if (targetPtr) {
        pos = targetPtr->data.location;
        pos.z = pos.z + Actor_GetHeight((void**)targetPtr) * kFloat_0p5_copy3;
    }

    unsigned newHandle;  // src: GUESS (medium)
    BSPointerHandleManager_GetHandle(&newHandle, 0);
    this->currentTarget = newHandle;

    Struct_14064be80_arrPtr* arrPtr = (Struct_14064be80_arrPtr*)&this->pastTargets;  // src: GUESS (medium)
    {
        HeapAllocFunctor fn(((char*)arrPtr));
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arrPtr->unk10, &fn.f, arrPtr->unk08, 4);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFF) {
            ((unsigned int*)arrPtr->unk00)[idx] = this->currentTarget;
        }
    }

    Actor* caster = (Actor*)this->GetOwnerActor();  // src: GUESS (medium)
    ScrapActorArray targets;  // src: GUESS (medium)
    ActorTargetCheck filter(&pos, (void*)caster, (char*)arrPtr);

    ProcessLists_GetActorsWithinRangeOfPointFilter_87c50(ProcessLists_pInstance, &pos, this->radius, (char*)&targets.arr, (__int64)&filter, 0);

    unsigned count = targets.arr.size;  // src: GUESS (medium)
    if (count) {
        unsigned bestIdx = 0;  // src: GUESS (medium)
        float bestDist = kFloat_Max;  // src: GUESS (medium)
        for (unsigned i = 0; i < count; ++i) {  // src: GUESS (low)
            float d = TESObjectREFR_GetDistanceSqFromPoint(targets.arr.data[i], (char*)&pos);  // src: GUESS (low)
            if (d < bestDist) {
                bestIdx = i;
                bestDist = d;
            }
        }
        this->SetCurrentTarget((TESObjectREFR*)targets.arr.data[bestIdx]);
        result = true;
    }

    return result;
}

// sub_14064c130  name: ChainExplosion::SetCurrentTarget  // src: FO4_PDB (order: between 14064bc70 and 14064c6e0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 150, here 147)
// sub_14064c130: cache a lookup value at +0x178 and store it into the BSTArray at +0x160 (returns slot value or -1).
unsigned ChainExplosion::SetCurrentTarget(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(14064c130);
    unsigned cachedValue;  // src: GUESS (medium)
    unsigned value;  // src: GUESS (medium)
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        BSPointerHandleManager_GetHandle(&cachedValue, ref);
        value = cachedValue;
    } else {
        value = (BSUntypedPointerHandle_16_10_hNull);
    }
    this->currentTarget = value;
    void* allocator[4];  // src: GUESS (medium)
    allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator[1] = &this->pastTargets;
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&this->pastTargets.size, (IAllocatorFunctor*)allocator, (*(clib::BSTArray<uint32_t>*)(&this->nextOrigin.z)).size, 4);  // src: GUESS (medium)
    if (slotIndex != 0xFFFFFFFFu) {
        // Slot index is in range of the array at +0x160; store the cached value there.
        unsigned* slot = (unsigned*)this->pastTargets.data + slotIndex;  // src: GUESS (medium)
        slotIndex = this->currentTarget;
        *slot = slotIndex;
    }
    return slotIndex;  // src: GUESS (low)
}

// sub_14064c740  name: ChainExplosion::~ChainExplosion  // src: COMMONLIB (vtable slot 0x0: ~ChainExplosion() override)
// ChainExplosion ctor: sets vtables, takes a ref-counted handle, tears down two members, optional delete.
ChainExplosion* ChainExplosion::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14064c740);
    (*(void**)this) = ChainExplosion_vftable;
    (*(void**)&static_cast<BSHandleRefObject&>(*this)) = ChainExplosion_vftable_BSHandleRefObject;
    (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = ChainExplosion_vftable_BSTEventSink;
    (*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)) = ChainExplosion_vftable_IAnimationGraphManagerHolder;
    (*(void**)&static_cast<BSTEventSinkT<BeamProjectileImpactEvent>&>(*this)) = ChainExplosion_vftable_BSTEventSink_2;
    char* refPtr = 0;  // src: GUESS (medium) out-ref from sub_1405d03f0
    // 0x17c has no header member; raw handle slot passed to the resolver.
    BSPointerHandleManagerInterface_GetSmartPointer_d03f0(&this->projectileHandle, &refPtr);
    {
        HandleRef g;
        g.p = refPtr;
        if (g.p)
            sub_14064ced0(g.p + 0x1e8, &static_cast<BSTEventSinkT<BeamProjectileImpactEvent>&>(*this));
    }
    // 0x160 is the data pointer of the pastTargets BSTArray (0x158..0x168).
    if (this->pastTargets.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->pastTargets);
        this->pastTargets.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->pastTargets.size);
    BSTArrayHeapAllocator_dtor(&this->pastTargets);
    (*(void**)&static_cast<BSTEventSinkT<BeamProjectileImpactEvent>&>(*this)) = BSTEventSink_BeamProjectileImpactEvent_vftable;
    this->ReleaseMembers();
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14064bd90  name: ChainExplosion::ProcessTarget  // src: FO4_PDB (order: between 14064bc70 and 14064c6e0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 202, here 222)
// Clears/decrements a timed flag at this+0x194 using a ref-counted handle from sub_1402676c0; returns whether the state was set.
bool ChainExplosion::ProcessTarget(float dt /* src: GUESS (medium) */) {
    SKD_FN(14064bd90);
    bool result = false;  // src: GUESS (medium) (return value: whether state was set)
    unsigned handleId = this->currentTarget;  // src: GUESS (medium) (handle id copied from +0x178)
    char* refHandle = 0;  // src: GUESS (medium) (object resolved from the handle)
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleId, &refHandle);
    RefGuard_14064bd90 guard;  // src: GUESS (medium) (releases the ref on scope exit)
    guard.p = refHandle;
    if (refHandle) {
        if (*(unsigned char*)&this->waiting) {
            float remaining = this->timer - dt;  // src: GUESS (medium) (timer minus elapsed)
            this->timer = remaining;
            if (remaining > 0.0f) {
                result = true;
            } else {
                *(unsigned char*)&this->waiting = 0;
            }
        } else {
            *(unsigned char*)&this->waiting = 0;
            if (this->FindNextTarget()) {
                ((void (*)(ChainExplosion* self))ChainExplosion_LaunchProjectile)(this);
                result = true;
            }
        }
    }
    return result;
}

// sub_14064c1d0  name: ChainExplosion::LaunchProjectile  // src: FO4_PDB (order: between 14064bc70 and 14064c6e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 791, here 764)
// sub_14064c1d0: launches a magic projectile from caster state and initializes its Projectile::LaunchData
void ChainExplosion::LaunchProjectile() {
    SKD_FN(14064c1d0);
    if (this->projectileBase == nullptr) {
        return;
    }

    unsigned targetHandle = this->currentTarget;
    RefGuard_14064c1d0 target;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&targetHandle, &target.p);

    unsigned shooterHandle = this->actorOwner;
    RefGuard_14064c1d0 shooter;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, &shooter.p);

    LaunchData launchData;
    float speed = kFloat_1_copy10;
    TESObjectREFR* targetPtr = (TESObjectREFR*)(target.p);
    launchData.desiredTarget = (char*)targetPtr;

    float pos[3];
    pos[0] = this->nextOrigin.x;
    launchData.origin[0] = pos[0];
    pos[1] = this->nextOrigin.y;
    launchData.origin[1] = pos[1];
    pos[2] = this->nextOrigin.z;
    launchData.origin[2] = pos[2];

    BGSProjectile* projBase = this->projectileBase;
    launchData.projectileBase = (char*)projBase;
    if (((*(uint32_t*)&projBase->data_80.flags >> 17) & 1) == 0) {
        speed = projBase->data_80.gravity;
    }
    float gravity = projBase->data_80.speed;

    float angles[4];
    CombatUtilities_GetAngleToProjectedTarget(angles, pos, targetPtr, gravity, speed, 3);
    launchData.angleX = angles[0];
    launchData.angleZ = angles[2];

    Struct_14064c1d0_shooterPtr* shooterPtr = (Struct_14064c1d0_shooterPtr*)shooter.p;
    launchData.shooter = (char*)shooterPtr;
    if (targetPtr) {
        launchData.parentCell = targetPtr->parentCell;
    } else if (shooterPtr) {
        launchData.parentCell = shooterPtr->unk60;
    } else {
        launchData.parentCell = nullptr;
    }

    launchData.spell = (void*)this->spell;
    launchData.castingSource = this->castingSource;
    launchData.chainShot = true;
    launchData.useOrigin = true;
    launchData.autoAim = false;
    launchData.deferInitialization = true;
    launchData.power = this->projectilePower;

    u32 projHandle;
    Projectile_Launch(&projHandle, &launchData);

    RefGuard_14064c1d0 proj;
    ((bool (*)(void* h, void* out))BSPointerHandleManagerInterface_GetSmartPointer_d03f0)(&projHandle, &proj.p);
    Projectile* projPtr = (Projectile*)(proj.p);
    if (projPtr && projPtr->IsBeamProjectile()) {
        this->projectileHandle = projHandle;
        BSTEventSource_MovePendingSink(((Struct_14064c1d0_projPtr*)projPtr)->unk1E8, (BSTEventSink*)&static_cast<BSTEventSinkT<BeamProjectileImpactEvent>&>(*this));
        projPtr->Initialize();
        projPtr->flags |= 0x20u;
        this->waiting = 1;
        *(uint32_t*)&this->timer = 0x3F800000u;
    }
}
