// FleePackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FleePackage.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with FleePackage.cpp.
#include "types/FleePackage.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "ref_release.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/TESKey.h"
#include "types/NiRefObject.h"
#include <string.h>
#include <math.h>
#include <new>
#include "types/Pathing.h"
#include "types/NiPoint3.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
struct Pathing;
// Opaque_14068be80_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068be80_extra;
extern "C" bool TESObjectREFR_GetInterior(char* s);
extern "C" void TESObjectREFR_GetTeleport(char* a);
extern "C" unsigned char Actor_HasObjects(Actor* self, TESKey* key, unsigned reqCount, unsigned flagsB, unsigned slot, Opaque_14068be80_extra* extra);
extern "C" void Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);
extern "C" bool BSPathing_CanCreatePath(long long self, float* a2, float* a3, long long a4);
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);
extern "C" char* DAT_1431df298;
extern "C" Pathing* DAT_1431df208;
#pragma comment(linker, "/alternatename:alt_140301090=sub_140301090")
namespace {
// Struct_1407badc0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407badc0_entry {
    unsigned char _pad_0[0x8];
    void* key;                        // 08  src: GUESS (medium)
    unsigned char lockFlags;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
}
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR* s);
extern "C" void* Pathing_MakePathingLocation_d7410(void* a, void* b, void* c, TESObjectREFR* d);
extern "C" void* DAT_1432507a0;
extern "C" void* DAT_143250790;
extern "C" float DAT_141820e34;
extern "C" float DAT_141b5bfe8;
namespace {
struct Obj48 {
    char d[0x30];
    ~Obj48() { BSPathingLocation_dtor_b6ab0(d); }
};
}
namespace {
struct Obj88 {
    char d[0x58];
    ~Obj88() { BSPathingLocation_dtor_b6ab0(d); }
};
}

// sub_1407badc0  name: FleePackage::EvaluateReferenceforTeleportDoor  // src: FO4_PDB (order: between 1407b9a00 and 1407bb690; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 561, here 518)
// static
char FleePackage::EvaluateReferenceforTeleportDoor(TESObjectREFR* self_1407badc0, Actor* keyAddr /* src: GUESS (low) */) {
    SKD_FN(1407badc0);
    float limitDist;  // src: GUESS (low) squared threshold
    float dist2;  // src: GUESS (low) distance to key
    float dist;  // src: GUESS (low) distance to current candidate
    int32_t targetCount;  // src: GUESS (medium) out-param for the check below
    char result = 0;  // src: GUESS (high) return value
    Struct_1407badc0_entry* entry;  // src: GUESS (medium) lock entry for the ref
    TESKey* owner;  // src: GUESS (low)
    NiPoint3* keyHandle;  // src: GUESS (low)
    Pathing* manager;  // src: GUESS (low)
    TESObjectREFR* prevRef;  // src: GUESS (medium) previously registered ref

    if (!self_1407badc0)
        return 0;
    if (self_1407badc0->formFlags & 0x4820)
        return 0;
    targetCount = 0;
    if (!keyAddr || (long long)self_1407badc0->data.objectReference == ((long long)pJailMarker) || !((void* (*)(char* a))TESObjectREFR_GetTeleport)((char*)self_1407badc0))
        return 0;
    limitDist = (g_pcombatActor && TESObjectREFR_GetInterior((char*)g_pcombatActor)) ? kFloat_128 : kFloat_800;
    dist2 = self_1407badc0->GetDistanceSqFromReference(keyAddr, 0, 0);
    dist = self_1407badc0->GetDistanceSqFromReference((TESObjectREFR*)g_pcombatActor, 0, 0);
    if (dist <= (float)(limitDist * limitDist) && dist <= dist2)
        return 0;
    entry = (Struct_1407badc0_entry*)self_1407badc0->GetLock();
    if (entry) {
        if (entry->lockFlags & 1) {
            if (!self_1407badc0->IsAnOwner((long long*)keyAddr, 1, 0)) {
                owner = (TESKey*)entry->key;
                if (!owner || !((unsigned char (*)(Actor* self, void* a, unsigned b, unsigned c, unsigned d, void* e))Actor_HasObjects)(keyAddr, owner, 0, 1, 0, &targetCount))
                    return 0;
            }
        }
    }
    {
        Obj88 keyBuf;  // src: GUESS (low) scratch key storage
        Obj48 refBuf;  // src: GUESS (low) scratch ref storage
        ((void* (*)(void* self, void* out, Actor* key))Pathing_MakePathingLocation_d71a0)(Pathing_pInstance, keyBuf.d, keyAddr);
        manager = Pathing_pInstance;
        keyHandle = (NiPoint3*)TESObjectREFR_GetLinkedDoorTeleportPosition(self_1407badc0);
        Pathing_MakePathingLocation_d7410(manager, refBuf.d, keyHandle, self_1407badc0);
        if (((unsigned char (*)(void* self, void* a, void* b, long long))BSPathing_CanCreatePath)(Pathing_pInstance, keyBuf.d, refBuf.d, 0)) {
            prevRef = (TESObjectREFR*)g_spstaticTeleportDoor;
            if (prevRef != (void*)self_1407badc0) {
                _InterlockedIncrement((volatile long*)&self_1407badc0->_refCount);
                g_spstaticTeleportDoor = self_1407badc0;
                if (prevRef) {
                    BSHandleRefObject* prevHolder = &static_cast<BSHandleRefObject&>(*prevRef);  // src: GUESS (low) refcount holder
                    if ((_InterlockedDecrement((volatile long*)&prevHolder->_refCount) & 0x3FF) == 0)
                        ((NiRefObject*)prevHolder)->DeleteThis();
                }
            }
            result = 1;
        } else {
            result = 0;
        }
    }
    return result;
}
