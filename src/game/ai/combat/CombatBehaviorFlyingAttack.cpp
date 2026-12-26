// CombatBehaviorFlyingAttack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFlyingAttack.h
#include "types/CombatBehaviorFlyingAttack.h"
#include "types/Struct_140898650.h"
#include "types/Actor.h"
#include "types/CombatBehaviorContext.h"
#include "types/CombatPathT.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
namespace {
// Struct_1408ac6e0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac6e0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408ac6e0_unk158) == 0x28, "Struct_1408ac6e0_unk158 layout");
}
namespace {
// Struct_1408ac6e0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac6e0_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ac6e0_vt) == 0x10, "Struct_1408ac6e0_vt layout");
}
namespace {
// Struct_1408ac6e0_combat_tls6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac6e0_combat_tls6a0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408ac6e0_combat_tls6a0) == 0x160, "Struct_1408ac6e0_combat_tls6a0 layout");
}
namespace {
// Struct_1408ac6e0_vt_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac6e0_vt_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ac6e0_vt_2) == 0x30, "Struct_1408ac6e0_vt_2 layout");
}
namespace {
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_ShouldAttackKillActor(char* self, char* other);  // 1406c9200
extern "C" void* CombatTargetSelectorFixed_ctor(void* mem, void* a2, char* a3, int a4);  // 140862a40
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" char* CombatDisableActionController_ctor(char* a1, char* a2);  // 1408bcb50
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" CombatPathT* CombatPathUtilities_CreateFlyingAttackPath(char* a1, char* a2, int a3);  // 1408edcc0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" float DAT_14324430c;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" __declspec(thread) char* combat_tls6a0;
namespace {

struct RefObj {
    void** vt;
    volatile long rc;
};

__forceinline void SetSmartPtr(RefObj** slot, RefObj* next) {
    RefObj* old = *slot;
    if (old != next) {
        if (next) {
            _InterlockedIncrement(&next->rc);
        }
        *slot = next;
        if (old) {
            if (_InterlockedExchangeAdd(&old->rc, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
}

struct HandlePair {
    unsigned h;
    unsigned pad;
    char* ptr;
};

struct RefGuard {
    char* p;
    char* v;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

struct Helper28 {
    char data[0x28];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline Helper28(void* a2, char* a3, int a4) {
        CombatTargetSelectorFixed_ctor(this, a2, a3, a4);
    }
};

struct Helper18 {
    char data[0x18];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline Helper18(char* a2) {
        CombatDisableActionController_ctor((char*)this, a2);
    }
};

}
struct BGSLoadGameBuffer;
namespace {
// Struct_1408acd10_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408acd10_self_2 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408acd10_self_2) == 0x8, "Struct_1408acd10_self_2 layout");
}
namespace {
// Struct_1408acd10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408acd10_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char targetLocation[0xC];  // 18  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatBehaviorFlyingAttack::TargetLocation)
    float unk24;                        // 24
};
static_assert(sizeof(Struct_1408acd10_self) == 0x28, "Struct_1408acd10_self layout");
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* sub_140855090(BGSLoadGameBuffer* stream);
namespace {
struct RefObj_1408acd10 {
    void** vt;
    volatile long rc;
};

// Swaps a refcounted pointer into *slot, releasing the previous occupant.
__forceinline void AssignRef(RefObj_1408acd10** slot, RefObj_1408acd10* newRef)  // src: GUESS (medium)
{
    RefObj_1408acd10* oldRef = *slot;  // src: GUESS (high)
    if (oldRef != newRef) {
        if (newRef) _InterlockedIncrement(&newRef->rc);
        *slot = newRef;
        if (oldRef && _InterlockedExchangeAdd(&oldRef->rc, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
}
}
namespace {
// Struct_1408ac9f0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac9f0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408ac9f0_unk158) == 0x28, "Struct_1408ac9f0_unk158 layout");
}
namespace {
// Struct_1408ac9f0_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac9f0_mgr {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408ac9f0_mgr) == 0x160, "Struct_1408ac9f0_mgr layout");
}
namespace {
// Struct_1408ac9f0_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac9f0_sub {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x98];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    char* unkD0;                        // D0
    char* unkD8;                        // D8
};
static_assert(sizeof(Struct_1408ac9f0_sub) == 0xE0, "Struct_1408ac9f0_sub layout");
}
namespace {
// Struct_1408ac9f0_p1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac9f0_p1_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ac9f0_p1_2) == 0x10, "Struct_1408ac9f0_p1_2 layout");
}
namespace {
// Struct_1408ac9f0_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac9f0_raw {
    unsigned char _pad_0[0xC8];
    unsigned int unkC8;  // C8
};
static_assert(sizeof(Struct_1408ac9f0_raw) == 0xCC, "Struct_1408ac9f0_raw layout");
}
namespace {
// Struct_1408ac9f0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ac9f0_p1 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1408ac9f0_p1) == 0x18, "Struct_1408ac9f0_p1 layout");
}
namespace {
struct Struct_1408ac9f0_info;
}
namespace {
// Struct_1408ac9f0_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ac9f0_info {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1408ac9f0_info) == 0x28, "Struct_1408ac9f0_info layout");
}
namespace {
// Struct_1408ac9f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ac9f0_self {
    Struct_1408ac9f0_p1* unk00;         // 00
    Struct_1408ac9f0_info* unk08;       // 08
    unsigned char _pad_10[0x8];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1408ac9f0_self) == 0x30, "Struct_1408ac9f0_self layout");
}
namespace {
// Struct_1408ac9f0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ac9f0_target {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_1408ac9f0_target) == 0x60, "Struct_1408ac9f0_target layout");
}
extern "C" void CombatPath_Update(char* s);
extern "C" float DAT_1420a29f8;
extern "C" __declspec(thread) char* tls_6a0;
// the running combat behaviour thread
namespace {

struct RefKey {
    unsigned handle;
    char* ptr;
};

struct ResolvedRef {
    char* held;
    char* raw;

    __forceinline ResolvedRef(const RefKey& key) {
        held = nullptr;
        if (key.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(const_cast<unsigned*>(&key.handle), &held);
            raw = held;
        } else {
            raw = key.ptr;
        }
    }

    __forceinline ~ResolvedRef() {
        if (held) {
            char* rcObj = held + 0x20;
            unsigned prev = _InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
struct BGSSaveGameBuffer;
namespace {
// Struct_1408acca0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408acca0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char _pad_20[0x4];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408acca0_self) == 0x28, "Struct_1408acca0_self layout");
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);

// sub_1408ac6e0  name: CombatBehaviorFlyingAttack::Enter  // src: FO4_PDB (order: between 1408aa8e0 and 1408acd10; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 744, here 774)
// sub_1408ac6e0: initializes combat/target controller state from TLS combat context handles
void CombatBehaviorFlyingAttack::Enter() {
    SKD_FN(1408ac6e0);
    CombatBehaviorFlyingAttack* ctrl /* src: GUESS (medium) controller object being initialised */ = this;
    Struct_140898650* ctx = (Struct_140898650*)combat_tls6a0;  // src: GUESS (medium) TLS combat context
    CombatBehaviorContext* sub = (CombatBehaviorContext*)((Struct_1408ac6e0_unk158*)ctx->unk158)->unk20;  // src: GUESS (low) combat subsystem

    HandlePair hp1;
    if (sub->state) {
        hp1.ptr = (char*)sub->cachedAttacker;
        hp1.h = 0;
    } else {
        hp1.h = sub->attackerHandle;
        hp1.ptr = nullptr;
    }

    RefGuard g1;
    char* p1 = hp1.ptr;  // src: GUESS (low) first target ref
    if (hp1.h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp1.h, &g1.p);
        p1 = g1.p;
        ctx = (Struct_140898650*)combat_tls6a0;
    }
    g1.v = p1;

    CombatBehaviorContext* sub2 = (CombatBehaviorContext*)((Struct_1408ac6e0_unk158*)ctx->unk158)->unk20;  // src: GUESS (low) combat subsystem
    HandlePair hp2;
    if (sub2->state) {
        hp2.ptr = (char*)sub2->cachedTarget;
        hp2.h = 0;
    } else {
        hp2.h = sub2->targetHandle;
        hp2.ptr = nullptr;
    }

    RefGuard g2;
    Actor* p2 = (Actor*)hp2.ptr;  // src: GUESS (low) second target ref
    if (hp2.h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp2.h, &g2.p);
        p2 = (Actor*)g2.p;
    }
    g2.v = (char*)p2;

    if (!p2->IsRunning() && Actor_ShouldAttackKillActor(g1.v, (char*)p2)) {
        ctrl->targetLocation = *(unsigned int*)&p2->data.location.x;
        ctrl->targetLocationY = *(unsigned int*)&p2->data.location.y;
        ctrl->targetLocationZ = *(unsigned int*)&p2->data.location.z;

        RefObj* r0 = (RefObj*)CombatPathUtilities_CreateFlyingAttackPath(g1.v, (char*)p2, 3);  // src: GUESS (low) new path/ref object
        RefObj* old0 = (RefObj*)ctrl->path;  // src: GUESS (low) previous slot value
        if (old0 != r0) {
            if (r0) {
                _InterlockedIncrement(&r0->rc);
                p2 = (Actor*)g2.v;
            }
            ctrl->path = r0;
            if (old0) {
                if (_InterlockedExchangeAdd(&old0->rc, -1) == 1) {
                    ((NiRefObject*)old0)->DeleteThis();
                }
                p2 = (Actor*)g2.v;
            }
        }

        CombatPath_Start((long long*)ctrl->path);

        RefObj* r1 = (RefObj*)new Helper28(*(void**)(((Struct_1408ac6e0_combat_tls6a0*)combat_tls6a0)->unk158 + 0x20), (char*)p2, 3);  // src: GUESS (low) combat helper
        SetSmartPtr((RefObj**)&ctrl->targetSelector, r1);

        RefObj* cur1 = (RefObj*)ctrl->targetSelector;  // src: GUESS (low) current helper object
        (*(void (**)(RefObj*))((Struct_1408ac6e0_vt_2*)cur1->vt)->unk28)(cur1);

        RefObj* r2 = (RefObj*)new Helper18(g1.v);  // src: GUESS (low) secondary helper
        SetSmartPtr((RefObj**)&ctrl->disableActionController, r2);

        ctrl->checkTargetTimerStartTime = AITimer_fTimer;
        ctrl->checkTargetTimerTargetTime = 0x3F000000;
    }

    if (!ctrl->path) {
        Struct_140898650* c = (Struct_140898650*)combat_tls6a0;  // src: GUESS (medium) TLS combat context
        CombatBehaviorThread_SetStatus((char*)c, (char*)1);
        CombatBehaviorThread_Ascend((char*)c);
    }
}

// sub_1408acd10  name: CombatBehaviorFlyingAttack::LoadGame  // src: FO4_PDB (CombatBehaviorFlyingAttack::LoadGame, Diaphora partial match (Same rare KOKA hash, ratio 0.871), agrees with candidate rank 1)
// Reads three refcounted pointers from a stream into slots, then reads float block and 12 bytes.
void CombatBehaviorFlyingAttack::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408acd10);
    Struct_1408acd10_self* self = (Struct_1408acd10_self*)this;
    // Three refcounted slots at +0x0, +0x8, +0x10, read in order from the stream.
    AssignRef((RefObj_1408acd10**)&((Struct_1408acd10_self_2*)self)->unk00, (RefObj_1408acd10*)sub_140855090(apLoadGameBuffer));
    AssignRef((RefObj_1408acd10**)&self->unk08, (RefObj_1408acd10*)sub_140855090(apLoadGameBuffer));
    AssignRef((RefObj_1408acd10**)&self->unk10, (RefObj_1408acd10*)sub_140855090(apLoadGameBuffer));
    AITimer_LoadGame(&self->unk24, apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&self->targetLocation, 0xC);  // BGSLoadGameBuffer::LoadDataEndian
}

// sub_1408ac9f0  name: CombatBehaviorFlyingAttack::Update  // src: GUESS (confidence: medium) (called by the flying-attack node's update thunk sub_1408b28b0; its LoadGame neighbour is sub_1408acd10)
// sub_1408ac9f0: one update of a dragon's flying attack. While its combat path runs, the attack ends when the path
// failed, when the attack is over or when the target moved too far from where it was (checked every half second);
// without a path it ends once the dragon's flight action is done.
void CombatBehaviorFlyingAttack::Update() {
    SKD_FN(1408ac9f0);
    Struct_1408ac9f0_self* self = (Struct_1408ac9f0_self*)this;
    char* p0 = (char*)self->unk00;
    if (p0) {
        CombatPath_Update(p0);
        Struct_1408ac9f0_p1* p1 = self->unk00;
        int state = p1->unk14;
        if (state == 5) {
            char* mgr = tls_6a0;
            CombatBehaviorThread_SetStatus(mgr, (char*)1);
            CombatBehaviorThread_Ascend(mgr);
        } else if ((unsigned)(state - 1) <= 2) {
            if (AITimer_fTimer - self->unk24 > self->unk28) {
                Struct_1408ac9f0_mgr* mgr = (Struct_1408ac9f0_mgr*)tls_6a0;
                Struct_1408ac9f0_sub* sub = (Struct_1408ac9f0_sub*)((Struct_1408ac9f0_unk158*)mgr->unk158)->unk20;
                RefKey key;
                if (sub->unkC8) {
                    key.ptr = sub->unkD8;
                    key.handle = 0;
                } else {
                    key.handle = sub->unk2C;
                    key.ptr = nullptr;
                }
                ResolvedRef ref(key);
                Struct_1408ac9f0_target* target = (Struct_1408ac9f0_target*)ref.raw;
                Struct_1408ac9f0_info* info = self->unk08;
                unsigned char flags = info->unk20 >> 1;
                if ((~flags & 1) == 0) {
                    CombatBehaviorThread_Ascend((char*)mgr);
                } else {
                    float thresh = fCombatFlyingAttackTargetDistanceThreshold;
                    float dz = target->unk5C - self->unk20;
                    float dy = target->unk58 - self->unk1C;
                    float dx = target->unk54 - self->unk18;
                    if (dx * dx + dy * dy + dz * dz > thresh * thresh) {
                        CombatBehaviorThread_Ascend((char*)mgr);
                    }
                }
                self->unk24 = AITimer_fTimer;
                *(unsigned int*)&self->unk28 = 0x3F000000u;
            }
        } else if (p1) {
            self->unk00 = nullptr;
            if (p1) {
                if (_InterlockedExchangeAdd((volatile long*)((Struct_1408ac9f0_p1_2*)p1)->unk08, -1) == 1) {
                    ((NiRefObject*)p1)->DeleteThis();
                }
            }
        }
    } else {
        Struct_1408ac9f0_mgr* mgr = (Struct_1408ac9f0_mgr*)tls_6a0;
        Struct_1408ac9f0_sub* sub = (Struct_1408ac9f0_sub*)((Struct_1408ac9f0_unk158*)mgr->unk158)->unk20;
        RefKey key;
        if (sub->unkC8) {
            key.ptr = sub->unkD0;
            key.handle = 0;
        } else {
            key.handle = sub->unk28;
            key.ptr = nullptr;
        }
        ResolvedRef ref(key);
        if ((((Struct_1408ac9f0_raw*)ref.raw)->unkC8 & 0x1C0000u) != 0x180000u) {
            CombatBehaviorThread_Ascend((char*)mgr);
        }
    }
}

// sub_1408acca0  name: CombatBehaviorFlyingAttack::SaveGame  // src: FO4_PDB (?SaveGame@CombatBehaviorFlyingAttack@@QEBAXPEAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 6.1 above the next one)
// Serializes the three object pointers, a float at +0x24, and a 12-byte block at +0x18 to the stream.
void CombatBehaviorFlyingAttack::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408acca0);
    Struct_1408acca0_self* self /* src: GUESS (high) */ = (Struct_1408acca0_self*)this;
    CombatObject_Save(stream, self->unk00);
    CombatObject_Save(stream, self->unk08);
    CombatObject_Save(stream, self->unk10);
    AITimer_SaveGame(&self->unk24, stream);
    stream->SaveDataEndian(&self->unk18, 0xCu);
}
