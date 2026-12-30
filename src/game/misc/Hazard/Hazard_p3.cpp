// Hazard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Hazard.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with Hazard.cpp.
#include "types/Hazard.h"
#include "types/BGSHazard.h"
#include "types/Struct_1407ed000.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407edab0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407edab0_base {
    unsigned char _pad_0[0x14];
    unsigned char flags[0x8];  // 14  src: GUESS (medium)
};
}
namespace {
// Struct_1407edab0_Hazard_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407edab0_Hazard_base {
    unsigned char _pad_0[0x88];
    unsigned int unk88;  // 88
};
static_assert(sizeof(Struct_1407edab0_Hazard_base) == 0x8C, "Struct_1407edab0_Hazard_base layout");
}

struct ProcessLists;
extern "C" extern ProcessLists* DAT_14219e570;
extern "C" extern char* DAT_143230a28;
extern "C" extern char* DAT_1431df300;  // PlayerCharacter
extern "C" extern unsigned DAT_14219e55c;
extern "C" extern float DAT_143252960;  // last hazard spawn time
extern "C" extern float DAT_14207a858;  // min spawn interval
extern "C" extern float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
namespace {
struct Hazard_1407edab0;
}
extern "C" extern char vtbl_1419405d8[], vtbl_141940b08[], vtbl_141940b20[], vtbl_141940b38[];  // Hazard_1407edab0
extern "C" float ProcessLists_GetSystemTimeClock(void*);  // 140780eb0
extern "C" void Hazard_FindMatchingHazard_ef110(void*, void*);  // 1407ef110
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" void Hazard_FindMatchingHazard_eefd0(void*, void*);  // 1407eefd0
extern "C" void Hazard_Kill(void*);  // 1407edef0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" void TESObjectREFR_ctor(void*);  // 1402dd7d0
extern "C" void TESObjectREFR_SetObjectReference(void*, void*);  // 1402f0c00
extern "C" void TESObjectREFR_SetLocationOnReference(void*, void*);  // 1402f0ef0
extern "C" void TESObjectREFR_SetActorCause(void*, void*);  // 140300c90
extern "C" void TESObjectCELL_AddReference_d6f80(void*, void*, int);  // 1402d6f80
extern "C" char* BGSHazard_GetData(void*);  // 140261fb0
extern "C" void BSUtilities_GetRotationZToVectorTranspose(void*, void*);  // 140fddf10
extern "C" void UnitCross_6f9e0(void*, void*, ...);  // 14056f9e0
extern "C" void sub_1402eedb0(void*, void*);
extern "C" void Hazard_Manager_Add(void*, void*);  // 1407ed000
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* s = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)s)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
struct Desc {
    char* base;
    char* cell;
    float pos[3];
    float normal[3];
    float altNormal[3];
    char pad34[4];
    unsigned* owner;
    float lifetime;
    float radius;
    float magnitude;
    bool noThrottle;
    bool permanent;
    bool noDupCheck;
};
template <int B>
struct BitF {
    unsigned lo : B;
    unsigned v : 1;
    unsigned hi : 31 - B;
};
struct Hazard_1407edab0 {
    unsigned char _pad_0[0xB0];
    unsigned int unkB0;  // +B0
    unsigned char _pad_B4[0x4];
    float unkB8;  // +B8
    float unkBC;  // +BC
    unsigned char _pad_C0[0x20];
    static void* operator new(unsigned long long n) { return MemoryManager_Allocate_0b9f0(n); }
    static void operator delete(void*) {}
    __forceinline Hazard_1407edab0(char* base, char* cell, unsigned* owner, Desc* d) {
        TESObjectREFR_ctor(this);
        *(void**)this = vtbl_1419405d8;
        *(void**)&static_cast<BSHandleRefObject&>(*(Hazard*)this) = vtbl_141940b08;
        *(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*(Hazard*)this) = vtbl_141940b20;
        *(void**)&static_cast<IAnimationGraphManagerHolder&>(*(Hazard*)this) = vtbl_141940b38;
        ((Hazard*)this)->hazardDBHandle.entry = nullptr;
        *(void**)&((Hazard*)this)->ownerActor = 0;
        *(void**)&((Hazard*)this)->lifetime = 0;
        *(void**)&((Hazard*)this)->radius = 0;
        *(char**)&((Hazard*)this)->hazard = base;
        ((Hazard*)this)->light = nullptr;
        ((Hazard*)this)->sound.soundID = 0xffffffff;
        ((Hazard*)this)->sound.assumeSuccess = false;
        *(void**)&((Hazard*)this)->sound.state = 0;
        ((Hazard*)this)->formType = 0x46;
        TESObjectREFR_SetObjectReference(this, base);
        TESObjectREFR_SetLocationOnReference(this, d->pos);
        ((Hazard*)this)->ownerActor = owner ? *owner : BSUntypedPointerHandle_16_10_hNull;
        TESObjectREFR_SetActorCause(this, owner);
        if (cell) TESObjectCELL_AddReference_d6f80(cell, this, 0);
        *(unsigned*)&((Hazard*)this)->lifetime = (unsigned)((Struct_1407edab0_Hazard_base*)base)->unk88;
    }
};
struct DupQuery {
    Desc* d;
    bool found;
};
struct CountQuery {
    Desc* d;
    void* oldest;
    unsigned count;
};
}
namespace {
struct HazardSlots_vtbl {
    void* unused_00[0xA2];
    void* Initialize;
};
}

// sub_1407edab0  name: Hazard::Spawn  // src: LE_MAP (?Spawn@Hazard@@SAPAV1@ABUSpawnData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407edab0 -- spawn a Hazard reference from a hazard request (alloc tag 0x5e):
//   desc +0 BGSHazard base, +8 parent cell, +0x10 position, +0x1c direction/normal,
//   +0x28 alt normal, +0x38 owner handle*, +0x40 lifetime, +0x44 radius, +0x48 magnitude,
//   +0x4c ignore-spawn-throttle, +0x4d permanent, +0x4e skip-duplicate-check.
//   Throttled by the global spawn timer (DAT_143252960 vs DAT_14207a858), de-duplicated through
//   the hazard manager DAT_143230a28 (sub_1407ef110), the player's hazard count is capped by the
//   base's limit (+0x80; oldest removed via sub_1407edef0). The new Hazard (0xe0 bytes) is
//   initialised, oriented from the normal (when the base wants alignment, flag bit2), registered
//   with vfunc +0x510 and the manager (sub_1407ed000). Returns the hazard or null.
// static
void* Hazard::Spawn(void* d__p) {
    SKD_FN(1407edab0);
    Desc* d = (Desc*)d__p;
    TagScope tag(0x5e);
    Hazard_1407edab0* h = 0;
    if (!d->base || !d->cell) return h;
    if (!d->noThrottle) {
        bool ok = ProcessLists_GetSystemTimeClock(ProcessLists_pInstance) - g_Hazard_Spawn_float >= fHazardMinimumSpawnInterval;
        if (!ok) return h;
    }
    if (d->owner && !d->noDupCheck) {
        DupQuery q;
        q.d = d;
        q.found = false;
        Hazard_FindMatchingHazard_ef110(Hazard_Manager_pInstance, &q);
        if (q.found) return h;
    }
    Struct_1407ed000* hazardMgr = (Struct_1407ed000*)Hazard_Manager_pInstance;  // src: GUESS (high) (hazard manager global, see header note)
    if ((unsigned)((BGSHazard*)d->base)->data.limit && d->owner) {
        unsigned ownerHandle = *d->owner;  // src: GUESS (medium) (copy of owner handle for lookup)
        RefPtr ownerPtr;  // src: GUESS (medium) (ref-counted owner pointer)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&ownerHandle, &ownerPtr);
        char* ownerRef = ownerPtr.p;  // src: GUESS (medium) (resolved owner reference)
        if (ownerRef && ownerRef == TESObjectREFR_pPlayerRefr) {
            CountQuery c;
            c.d = d;
            c.oldest = 0;
            c.count = 0;
            Hazard_FindMatchingHazard_eefd0(hazardMgr, &c);
            if (c.count >= (unsigned)((BGSHazard*)d->base)->data.limit && c.oldest) Hazard_Kill(c.oldest);
        }
    }
    if (!d->base) return h;
    h = new Hazard_1407edab0(d->base, d->cell, d->owner, d);
    if (!h) return h;
    if (((BitF<2>*)&((Struct_1407edab0_base*)(BGSHazard_GetData(d->base)))->flags[0])->v) {
        float nx = d->normal[0];
        if (!(nx == NiPoint3_ZERO && g_HighProcessData_ctor_float == d->normal[1] && g_HighProcessData_ctor_float_2 == d->normal[2])) {
            float rot[3][3];  // src: GUESS (low) (3x3 orientation matrix)
            if (NiPoint3_ZERO == d->altNormal[0] && g_HighProcessData_ctor_float == d->altNormal[1] &&
                g_HighProcessData_ctor_float_2 == d->altNormal[2]) {
                BSUtilities_GetRotationZToVectorTranspose(d->normal, rot);
            } else {
                float tmp1[4], tmp2[4];  // src: GUESS (low) (intermediate cross-product vectors)
                UnitCross_6f9e0(d->normal, tmp1, d->altNormal);  // r8 = &altNormal (retail +0x2c4)
                UnitCross_6f9e0(tmp1, tmp2, d->normal);
                rot[0][0] = -tmp1[0];
                rot[1][0] = -tmp1[1];
                rot[2][0] = -tmp1[2];
                rot[0][1] = tmp2[0];
                rot[1][1] = tmp2[1];
                rot[2][1] = tmp2[2];
                rot[0][2] = nx;
                rot[1][2] = d->normal[1];
                rot[2][2] = d->normal[2];
            }
            sub_1402eedb0(h, rot);
        }
    }
    ((void (*)(Hazard_1407edab0*))(*(const HazardSlots_vtbl**)h)->Initialize)(h);
    g_Hazard_Spawn_float = ProcessLists_GetSystemTimeClock(ProcessLists_pInstance);
    if (d->permanent) {
        h->unkB0 = 0xbf800000;
    } else if (d->lifetime > 0.0f) {
        *(float*)&h->unkB0 = d->lifetime;
    }
    float effectiveRadius = d->radius;  // src: GUESS (high) (falls back to base +0x84 when non-positive)
    if (!(effectiveRadius > 0.0f)) effectiveRadius = *(float*)&((BGSHazard*)d->base)->data.radius;
    h->unkB8 = effectiveRadius;
    h->unkBC = d->magnitude;
    Hazard_Manager_Add(Hazard_Manager_pInstance, h);
    return h;
}
