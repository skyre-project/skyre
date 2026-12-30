// CombatBehaviorFleeThroughDoor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFleeThroughDoor.h
#include "types/CombatBehaviorFleeThroughDoor.h"
#include "types/CombatPath.h"
#include "types/TESWorldSpace.h"
#include "types/TESRace.h"
#include "types/Struct_140882580.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/CombatThreadContext.h"
#include "types/NiRefObject.h"
#include "types/BGSEncounterZone.h"
#include "types/Pathing.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14089fa20_unk158: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14089fa20_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_14089fa20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089fa20_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089fa20_obj) == 0xC, "Struct_14089fa20_obj layout");
}
namespace {
// Struct_14089fa20_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089fa20_currentThread {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089fa20_currentThread) == 0x160, "Struct_14089fa20_currentThread layout");
}
// TESObjectREFR in sub_14089fa20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_14089fa20_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089fa20_o {
    unsigned char _pad_0[0xD0];
    unsigned int pathFlags;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_14089fa20_o) == 0xD8, "Struct_14089fa20_o layout");
}
namespace {
// Struct_14089fa20_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089fa20_rec {
    void* excluded;                        // 00  src: GUESS (low)
    float lastUsedTime;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14089fa20_rec) == 0x10, "Struct_14089fa20_rec layout");
}
namespace {
// Struct_14089fa20_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089fa20_e {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int storageOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089fa20_e) == 0x18, "Struct_14089fa20_e layout");
}
namespace {
// Struct_14089fa20_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089fa20_map {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* table;                        // 28  src: GUESS (low)
    void* storage;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089fa20_map) == 0x38, "Struct_14089fa20_map layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" char DAT_1420b9ea8[];
extern "C" char DAT_1420a3538[];
extern "C" char DAT_1420a3640[];
extern "C" char DAT_1420a3550[];
extern "C" char DAT_1420a3568[];
extern "C" char DAT_1420b9d80[];
extern "C" char DAT_14324430c[];
extern "C" Pathing* DAT_1431df208;
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned* TESObjectREFR_GetWorldLocation(char* self, unsigned* out);  // 1402f0b70
extern "C" unsigned long long sub_1404da410(Pathing* self, char* a2, void* a3, float a4, char* a5);
extern "C" char* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" BGSEncounterZone* TESObjectREFR_GetEncounterZone(char* self);  // 140300ab0
extern "C" bool CombatUtilities_CheckEncounterZoneBoundary(char* a1, char* a2);  // 14086ac60
extern "C" char CombatController_CheckMovement(void* ctl, void* pos, float range);  // 140563180
extern "C" int ResolveHandleToBaseRef(int* entry, char* outRef);  // 140191aa0
extern "C" long long CombatGroup_FindTargetNearLocation(char* self, char* a2, float radius, char a4);  // 14081b5a0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* a, void* b);  // 14086a730
extern "C" long long CombatPathUtilities_CreatePath_ecad0(char* self, int* posIn, float a3, int a4);  // 1408ecad0
extern "C" bool Actor_DoesSwim(char* actor);  // 140673b00
extern "C" void CombatBehaviorContextFlee_AddFleeAvoidNodes(char* a1, float a2);  // 14089f020
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void CombatBehaviorThread_SetStatus(char* ctx, bool b);  // 1408732d0
extern "C" void CombatBehaviorThread_Ascend(char* ctx);  // 140872fa0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
// 140ce0ca0
namespace {
__forceinline void ReleaseRef(char* p) {  // BSHandleRefObject count (& 0x3ff) at +0x28, vtable at +0x20
    char* r = p + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)r)->_refCount, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)r)->DeleteThis();
}
struct Pos {  // sub_1402f0b70 / sub_140191aa0 output: position + cell
    float x, y, z;
    unsigned pad;
    uint64_t cell;
    uint64_t pad18;
};
struct ScrapArr {  // BSScrapArray<TESObjectREFR*>: data +0x8, capacity +0x10, size +0x18
    uint64_t a;
    char** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1c;
};
__forceinline void DefaultPos(Pos& p) {
    p.x = *(float*)NiPoint3_ZERO;
    p.y = *(float*)g_HighProcessData_ctor_float;
    p.z = *(float*)g_HighProcessData_ctor_float_2;
    p.cell = 0;
}
}

// sub_14089fa20  name: CombatBehaviorFleeThroughDoor::Enter  // src: LE_MAP (?Enter@CombatBehaviorFleeThroughDoor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14089fa20 -- combat behaviour-tree node init: pick the nearest suitable reference around the attacker.
// Resolves attacker (+0xd0 / handle +0x28) and target (+0xd8 / handle +0x2c) of the combat controller (thread local
// +0x6a0 -> +0x158 -> +0x20). Unless the attacker's +0x1f8 -> +0x108 bit 20 is set, a random draw (DAT_14219e810,
// a function-local static) must not exceed DAT_1420a3538 and both must be in the same parent cell. The last used
// reference (controller +0x18 map, key DAT_1420b9ea8: {ref, time +0x8}) stays excluded for DAT_1420a3640 seconds.
// sub_1404da410 gathers references within DAT_1420a3550 of the attacker; each enabled one whose linked reference
// (sub_140301090 / sub_14017ed00) is valid, in the same encounter zone when DAT_1420b9d80 is set (sub_14086ac60),
// whose own and linked positions are inside the combat area (sub_140563180, range 0) and not blocked
// (sub_14081b5a0, DAT_1420a3568) competes on distance; the nearest becomes the node data *nodeData
// (sub_1408ecad0(attacker, pos, -1.0f, 3)), else the node fails (sub_1408732d0(ctx, 1) + sub_140872fa0).
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0 -> sub_1408a9200 read a null data slot).
void CombatBehaviorFleeThroughDoor::Enter() {
    SKD_FN(14089fa20);
    s64* nodeData = (s64*)this;
    CombatThreadContext* ctl = (CombatThreadContext*)((Struct_14089fa20_unk158*)(((Struct_14089fa20_currentThread*)tls_currentThread)->behaviorController))->combatController;  // src: GUESS (medium) combat controller
    Actor* attacker;  // src: GUESS (high) attacker reference
    unsigned h;
    if (ctl->useActorPointers) {
        attacker = (Actor*)ctl->actor;
        h = 0;
    } else {
        h = ctl->actorHandle;
        attacker = 0;
    }
    Actor* attackerRef = 0;  // src: GUESS (medium) resolved from handle
    if (h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, (char**)&attackerRef);
        attacker = attackerRef;
    }
    ctl = (CombatThreadContext*)((Struct_14089fa20_unk158*)(((Struct_14089fa20_currentThread*)tls_currentThread)->behaviorController))->combatController;
    TESObjectREFR* target;  // src: GUESS (high) target reference
    unsigned targetId;
    if (ctl->useActorPointers) {
        target = (TESObjectREFR*)ctl->target;
        targetId = 0;
    } else {
        targetId = ctl->targetHandle;
        target = 0;
    }
    TESObjectREFR* targetRef = 0;  // src: GUESS (medium) resolved from handle
    if (targetId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetId, (char**)&targetRef);
        target = targetRef;
    }

    if (!((attacker->race->data.flags >> 20) & 1)) {
        float chance = *(float*)fCombatFleeUseDoorChance;
        if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
        unsigned r = BSRandom_UnsignedInt((unsigned*)g_MersenneTwister, 0xffffffffu);
        unsigned kb = 0x2f800000u;  // 2^-32
        if (!((float)(unsigned long long)r * *(float*)&kb > chance)) {
            TESWorldSpace* cellT = target->GetSpace();  // src: GUESS (confidence: medium) (read off the code: cellT -> TESWorldSpace)
            if ((char*)cellT == (char*)attacker->GetSpace()) {
                CombatThreadContext* ctl2 = (CombatThreadContext*)((Struct_14089fa20_unk158*)(((Struct_14089fa20_currentThread*)tls_currentThread)->behaviorController))->combatController;  // src: GUESS (medium) combat controller
                Struct_14089fa20_map* map = (Struct_14089fa20_map*)ctl2->blackboard;  // src: GUESS (medium) last-used reference map
                struct {
                    uint64_t ref;
                    float time;
                    float pad;
                } none = {0, 0.0f, 0.0f};  // retail rbp-0x38: {ref, time +0x8}
                unsigned hash;
                BSCRC32_CRC_8Bytes(&hash, (unsigned long long)g_CombatBlackboardKey_BSTTuple_TESObjectREFR_Ptr_AITimeStamp);
                Struct_14089fa20_rec* rec = 0;  // src: GUESS (medium) map record {ref, time}
                char* tbl = (char*)map->table;
                if (tbl) {
                    Struct_14089fa20_e* e = &((Struct_14089fa20_e*)tbl)[(hash & (unsigned)(map->mapCapacity - 1))];
                    if (e->next) {
                        for (;;) {
                            if ((char*)e->key == g_CombatBlackboardKey_BSTTuple_TESObjectREFR_Ptr_AITimeStamp) {
                                rec = (Struct_14089fa20_rec*)((char*)map->storage + e->storageOffset);
                                break;
                            }
                            e = (Struct_14089fa20_e*)e->next;
                            if ((char*)e == (char*)map->sentinel) break;
                        }
                    }
                }
                if (!rec) {
                    unsigned nm = 0xff7fffffu;  // -FLT_MAX: never used
                    none.time = *(float*)&nm;
                    rec = (Struct_14089fa20_rec*)&none;
                }
                char* excluded = 0;  // src: GUESS (medium) last-used reference, still cooling down
                if (*(float*)fCombatFleeLastDoorRestrictTime > *(float*)AITimer_fTimer - rec->lastUsedTime) excluded = (char*)rec->excluded;

                TESForm* best = 0;  // src: GUESS (high) nearest candidate reference
                float radius = *(float*)fCombatFleeDoorDistanceMax;  // src: GUESS (medium) search radius
                float bestD = radius * radius;  // src: GUESS (medium) squared best distance
                Pos bestPos;  // src: GUESS (medium) best candidate position
                DefaultPos(bestPos);
                ScrapArr arr;  // src: GUESS (high) gathered references
                arr.a = 0;
                arr.data = 0;
                arr.cap = 0;
                BSTArrayBase_ctor((char*)&arr.size);
                Pathing* finder = Pathing_pInstance;  // src: GUESS (low) reference finder
                char* apos = (char*)&attacker->data.location.x;  // src: GUESS (medium) attacker position
                sub_1404da410(finder, (char*)attacker->GetSpace(), apos, radius, (char*)&arr);
                for (unsigned i = 0; i < arr.size; ++i) {
                    TESForm* ref = (TESForm*)(arr.data[i]);  // src: GUESS (high) candidate
                    if ((ref->formFlags & 0x820) || ((char*)ref) == excluded) continue;
                    int* lh = (int*)TESObjectREFR_GetTeleport((char*)ref);  // src: GUESS (low) linked handle
                    unsigned lhc = *lh;
                    TESObjectREFR* linked = 0;  // src: GUESS (medium) linked reference
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&lhc, (char**)&linked);
                    if (linked && (char*)linked != excluded && !(linked->formFlags & 0x820)) {
                        bool ok = true;  // src: GUESS (medium) same encounter zone
                        if (*bEncounterZoneTargetRestrict_Combat) {
                            BGSEncounterZone* zl = TESObjectREFR_GetEncounterZone((char*)linked);
                            BGSEncounterZone* za = attacker->GetEncounterZone();
                            ok = CombatUtilities_CheckEncounterZoneBoundary((char*)za, (char*)zl);
                        }
                        if (ok) {
                            Pos p;  // src: GUESS (medium) candidate position
                            TESObjectREFR_GetWorldLocation((char*)ref, (unsigned*)&p);
                            if (CombatController_CheckMovement(ctl2, &p, 0.0f)) {
                                Pos lp;  // src: GUESS (medium) linked position
                                DefaultPos(lp);
                                ResolveHandleToBaseRef(lh, (char*)&lp);
                                if (CombatController_CheckMovement(ctl2, &lp, 0.0f) &&
                                    !CombatGroup_FindTargetNearLocation((char*)ctl2->combatGroup, (char*)&p, *(float*)fCombatFleeDoorTargetCheckDistance, 0)) {
                                    float d = CombatUtilities_CalculateDistanceSquared_6a730(attacker, ref);  // src: GUESS (medium) distance
                                    if (!(d >= bestD)) {
                                        bestD = d;
                                        bestPos.x = lp.x;
                                        bestPos.y = lp.y;
                                        bestPos.z = lp.z;
                                        bestPos.cell = lp.cell;
                                        best = ref;
                                    }
                                }
                            }
                        }
                    }
                    if (linked) ReleaseRef((char*)linked);
                }
                if (best) {
                    unsigned minusOne = 0xbf800000u;  // -1.0f
                    Struct_14089fa20_obj* obj = (Struct_14089fa20_obj*)CombatPathUtilities_CreatePath_ecad0((char*)attacker, (int*)&bestPos, *(float*)&minusOne, 3);  // src: GUESS (medium) new node data
                    NiRefObject* old = (NiRefObject*)(*nodeData);  // src: GUESS (medium) previous node data
                    if (((char*)old) != (char*)obj) {
                        if (obj) _InterlockedIncrement((volatile long*)&obj->refCount);
                        *nodeData = (long long)obj;
                        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                            old->DeleteThis();
                    }
                    char* data = (char*)(*nodeData);  // src: GUESS (medium) node data
                    bool flag = Actor_DoesSwim((char*)attacker);  // src: GUESS (low) attacker flag
                    Struct_14089fa20_o* o = (Struct_14089fa20_o*)(char*)((CombatPath*)data)->GetRequest();  // src: GUESS (low) data sub-object; class: GUESS (confidence: low) (read, not recorded)
                    if (flag)
                        o->pathFlags |= 0x20;
                    else
                        o->pathFlags &= ~0x20u;
                    unsigned fm = 0x7f7fffffu;  // FLT_MAX
                    CombatBehaviorContextFlee_AddFleeAvoidNodes((char*)(*nodeData), *(float*)&fm);
                    CombatPath_Start((long long*)(*nodeData));
                }
                if (arr.data) {
                    BSScrapArrayAllocator_Deallocate(&arr);
                    arr.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&arr.size);
            }
        }
    }
    if (!*nodeData) {
        Struct_140882580* ctx = (Struct_140882580*)tls_currentThread;  // src: GUESS (medium) combat thread context
        CombatBehaviorThread_SetStatus((char*)ctx, true);
        CombatBehaviorThread_Ascend((char*)ctx);
    }
    if (targetRef) ReleaseRef((char*)targetRef);
    if (attackerRef) ReleaseRef((char*)attackerRef);
}
