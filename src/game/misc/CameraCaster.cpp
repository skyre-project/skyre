// CameraCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CameraCaster.h
#include "types/CameraCaster.h"
#include "types/BSFadeNode.h"
#include "types/hkMemoryAllocator.h"
#include "types/ahkpWorld.h"
#include "types/Struct_14067d590.h"
#include "types/Struct_14032f6c0.h"
#include "types/Struct_1405573c0.h"
#include "types/_enums.h"
#include "types/bhkSerializable.h"
#include "types/bhkRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/hkpWorld.h"
#include "types/hkpWorldObject.h"
#include "types/bhkCharacterController.h"
#include "types/AIProcess.h"
#include "types/NiAVObject.h"
#include "types/Actor.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/hkpShape.h"
namespace {
// Struct_agentTable: the fields this code uses; src: SHAPE (class not known)
struct Struct_agentTable {
    unsigned char _pad_0[0x2B0];
    unsigned char unk2B0[32];  // 2B0
};
}

namespace {
// Struct_140557ad0_dispatcher_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140557ad0_dispatcher_h {
    unsigned char _pad_0[0xAC0];
    unsigned char agentFunctions[0x8];  // AC0  src: GUESS (medium)
};
}

namespace {
// Struct_1405574f0_VATS_pInstance: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405574f0_VATS_pInstance {
    unsigned char _pad_0[0x20];
    int mode;  // 20  src: GUESS (low) (field of VATS)
};
}

namespace {
// Struct_1405574f0_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405574f0_off {
    unsigned char _pad_0[0x30];
    char* collidable;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140557ad0_refBody: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140557ad0_refBody {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140557ad0_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140557ad0_dispatcher_el {
    unsigned char queryFunction[0x28];  // 00  src: GUESS (low)
};
}
namespace {
// Struct_1405574f0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405574f0_o {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405574f0_o) == 0x28, "Struct_1405574f0_o layout");
}
namespace {
// Struct_1405574f0_o2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405574f0_o2 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405574f0_o2) == 0x28, "Struct_1405574f0_o2 layout");
}
namespace {
// Struct_1405574f0_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405574f0_r {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405574f0_r) == 0x24, "Struct_1405574f0_r layout");
}
namespace {
// Struct_1405574f0_rdx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405574f0_rdx {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405574f0_rdx) == 0x2C, "Struct_1405574f0_rdx layout");
}
namespace {
// Struct_1405574f0_hitOut_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405574f0_hitOut_2 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405574f0_hitOut_2) == 0xC, "Struct_1405574f0_hitOut_2 layout");
}
namespace {
// Struct_1405574f0_hitOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405574f0_hitOut {
    unsigned long long positionXY;           // 00  src: GUESS (medium)
    unsigned long long positionZW;           // 08  src: GUESS (medium)
    unsigned long long normalXY;           // 10  src: GUESS (low)
    unsigned long long normalZW;           // 18  src: GUESS (low)
    unsigned long long casterCollidable;           // 20  src: GUESS (low)
    unsigned int casterShapeKey;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned long long hitCollidable;           // 30  src: GUESS (medium)
    unsigned int hitShapeKey;                 // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1405574f0_hitOut) == 0x40, "Struct_1405574f0_hitOut layout");
}
namespace {
// Struct_1405574f0_nearestOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405574f0_nearestOut {
    void* bestRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1405574f0_nearestOut) == 0x8, "Struct_1405574f0_nearestOut layout");
}
struct PlayerCharacter;
namespace {
struct Struct_1405574f0_q;
}
namespace {
// Struct_1405574f0_cd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405574f0_cd {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405574f0_cd) == 0x30, "Struct_1405574f0_cd layout");
}
namespace {
// Struct_1405574f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405574f0_p {
    unsigned char _pad_0[0x10];
    Struct_1405574f0_q* childShape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405574f0_p) == 0x18, "Struct_1405574f0_p layout");
}
namespace {
// Struct_1405574f0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405574f0_q {
    unsigned char _pad_0[0x10];
    void* innerShape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405574f0_q) == 0x18, "Struct_1405574f0_q layout");
}
namespace {
// Struct_1405574f0_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405574f0_ent {
    unsigned char _pad_0[0x430];
    void* havokWorld;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405574f0_ent) == 0x438, "Struct_1405574f0_ent layout");
}
namespace {
// Struct_1405574f0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405574f0_src {
    unsigned long long positionXY;           // 00  src: GUESS (medium)
    unsigned long long positionZW;           // 08  src: GUESS (medium)
    unsigned long long normalXY;           // 10  src: GUESS (low)
    unsigned long long normalZW;           // 18  src: GUESS (low)
    unsigned long long casterCollidable;           // 20  src: GUESS (low)
    unsigned int casterShapeKey;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned long long hitCollidable;           // 30  src: GUESS (medium)
    unsigned int hitShapeKey;                 // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1405574f0_src) == 0x40, "Struct_1405574f0_src layout");
}
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" void hkpWorld_LinearCast(hkpWorld* world, void* collidable, void* input, void* castCollector, void* startCollector);  // 140b59d80
extern "C" void QuickSortRecords_96300(void* collector);  // 141096300
extern "C" Struct_14032f6c0* VATS_GetFirstQueuedCommand(Struct_14067d590* p);  // 140806d70
extern "C" unsigned* CreateRefHandle(unsigned* out, long long refr);  // 14017e640
extern "C" char* bhkUtilFunctions_GetNiAVObject(char* p);  // 141051de0
extern "C" char* TESObjectREFR_FindReferenceFor3D(char* node);  // 1402eece0
extern "C" char DAT_1431a5720[];
extern "C" char DAT_1417fde5c[];
extern "C" char DAT_141867468[];
extern "C" char DAT_1417f423c[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1420b3c30[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_14219e55c[];
extern "C" char DAT_1431df300[];
extern "C" char DAT_1420bce00[];
extern "C" char vtbl_1418683e8[];
namespace {
// hkpAllCdPointTempCollector with its 8-element inline array (rbp-0x30 .. rbp+0x1f0 in retail)
struct Collector {
    void* vtbl;                         // +0x00
    float earlyOut;                     // +0x08
    int pad0;
    char* data;                         // +0x10
    int size;                           // +0x18
    unsigned capFlags;                  // +0x1c
    char storage[0x200];                // +0x20
};
// linear-cast input (rbp-0x80): to (vec4), two tolerances, then two words the callee does not read
struct CastInput {
    float to[4];
    float tol0;
    float tol1;
    unsigned long long pad;
    unsigned long long ent;
    int zero;
};
}
namespace {
// Struct_140557ad0_p27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140557ad0_p27 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140557ad0_p27) == 0x28, "Struct_140557ad0_p27 layout");
}
namespace {
// Struct_140557ad0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140557ad0_refObj {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140557ad0_refObj) == 0x28, "Struct_140557ad0_refObj layout");
}
namespace {
// Struct_140557ad0_agentRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140557ad0_agentRecord {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140557ad0_agentRecord) == 0x28, "Struct_140557ad0_agentRecord layout");
}
extern "C" void* Actor_GetCharController(char* a);  // 140675310
extern "C" NiAVObject* AIProcess_GetHeadNode(AIProcess* a);  // 140727440
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" float DAT_1420b3c18;
namespace {

struct alignas(16) hkpAllCdPointTempCollector {
    void* vftable;
    float earlyOutDistance;
    float pad0C;
    void* data;
    int size;
    int capacityAndFlags;
    alignas(16) char storage[0x200];

    __forceinline hkpAllCdPointTempCollector() {
        vftable = vtbl_1418683e8;
        data = storage;
        capacityAndFlags = 0x80000008;
        size = 0;
        earlyOutDistance = (*(float*)&kFloat_3p40282e38);
    }

    __forceinline ~hkpAllCdPointTempCollector() {
        vftable = vtbl_1418683e8;
        size = 0;
        int cap = capacityAndFlags;
        if (cap >= 0) {
            void** router = &(*(void**)&hkContainerTempAllocator_s_alloc);
            void* vtbl = *router;
            ((void (*)(void*, void*, unsigned int))((const hkMemoryAllocator_vtbl*)vtbl)->bufFree)(router, data, (cap & 0x3fffffff) << 6);
        }
    }
};

struct WorldLockGuard {
    char* world;
    int pad;

    __forceinline WorldLockGuard(char* w) : world(w), pad(0) {
        if (w) {
            char* lock = (char*)((ahkpWorld*)w)->userData;
            if (lock) {
                bhkWorld_LockForRead(lock);
            }
        }
    }

    __forceinline ~WorldLockGuard() {
        if (world) {
            char* lock = (char*)((ahkpWorld*)world)->userData;
            if (lock) {
                bhkWorld_UnlockForRead(lock);
            }
        }
    }
};

struct CollisionInput {
    void* dispatcher;
    int weldNormal;
    int forceAcceptContactPoints;
    float tolerance;
    int pad14;
    void* filter;
    void* convexListFilter;
    int createPredictiveAgents;
    int pad2C;
    char aabbInfo[0x30];
};

}

// sub_1405574f0  name: CameraCaster::Pick  // src: LE_MAP (?Pick@CameraCaster@@QAE_NPAVbhkWorld@@ABVNiPoint3@@AAV3@AAUhkpRootCdPoint@@AAPAVActor@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 10.2)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405574f0 -- Havok linear cast used for camera/line-of-sight picking. Scales the from/to points (fromPt, toPt) into
// Havok units, repositions the collidable of *collidableRef, casts it through owner's world into a stack
// hkpAllCdPointTempCollector (8 inline 0x40-byte points) and walks the hits: skips hits whose owner is flagged,
// filters special object types, and stops at the first accepted hit, which is copied into hitOut (and toPt is rewritten
// to the hit position in game units). *nearestOut receives the nearest candidate object when it lies within its radius
// of that position, else 0. Returns whether any hit was collected.
bool CameraCaster::Pick(bhkSerializable* owner /* src: GUESS (medium) */, float* fromPt /* src: GUESS (medium) */, float* toPt /* src: GUESS (medium) */, void* hitOut__p, void* nearestOut__p, float castRadius /* src: GUESS (low) */) {
    SKD_FN(1405574f0);
    Struct_1405573c0* collidableRef /* src: GUESS (medium) */ = (Struct_1405573c0*)this;
    Struct_1405574f0_hitOut* hitOut /* src: GUESS (medium) */ = (Struct_1405574f0_hitOut*)hitOut__p;
    Struct_1405574f0_nearestOut* nearestOut /* src: GUESS (medium) */ = (Struct_1405574f0_nearestOut*)nearestOut__p;
    int mode = ((Struct_1405574f0_VATS_pInstance*)(*(char**)VATS_pInstance))->mode;
    bhkRefObject* body = (bhkRefObject*)(collidableRef->unk00);
    if (!body) return false;

    float scale = *(float*)kFloat_0p0142875;
    Struct_1405574f0_o* o = (Struct_1405574f0_o*)*(char**)&body->referencedObject;
    char* t = o ? (char*)&o->collidable : 0;
    if (t) {
        Struct_1405574f0_p* p = (Struct_1405574f0_p*)*(char**)t;
        if (p) {
            Struct_1405574f0_q* q = p->childShape;
            if (q) {
                Struct_1405574f0_r* r = (Struct_1405574f0_r*)q->innerShape;
                if (r) r->radius = castRadius * scale;
            }
        }
    }

    Collector col;
    col.vtbl = vtbl_1418683e8;
    col.data = col.storage;
    col.capFlags = 0x80000008;
    col.size = 0;
    col.earlyOut = *(float*)kFloat_3p40282e38;

    CastInput in;
    in.tol0 = 1.1920929e-7f;
    in.tol1 = 1.1920929e-7f;
    in.to[0] = toPt[0] * scale;
    in.to[1] = toPt[1] * scale;
    in.to[2] = toPt[2] * scale;
    in.to[3] = 0.0f;
    float from[4];
    from[0] = fromPt[0] * scale;
    from[1] = fromPt[1] * scale;
    from[2] = fromPt[2] * scale;
    from[3] = 0.0f;
    body->SetPosition(from);
    in.zero = 0;

    Struct_1405574f0_ent* ent;
    if (owner) {
        ent = (Struct_1405574f0_ent*)owner->GetWorld2();
        in.ent = (unsigned long long)ent;
        if (ent && ent->havokWorld) bhkWorld_LockForRead((char*)ent->havokWorld);
    } else {
        ent = 0;
        in.ent = 0;
    }
    Struct_1405574f0_o2* pickObject = (Struct_1405574f0_o2*)*(char**)&((bhkRefObject*)collidableRef->unk00)->referencedObject;
    char* coll = pickObject ? (char*)&pickObject->collidable : 0;
    ahkpWorld* world = (ahkpWorld*)owner->GetWorld1();
    hkpWorld_LinearCast(world, coll, &in, &col, &col);
    if (ent && ent->havokWorld) bhkWorld_UnlockForRead((char*)ent->havokWorld);

    bool result = col.size > 0;
    if (col.size > 0) {
        QuickSortRecords_96300(&col);
        int idx = 0;
        int filterId = 0;
        if (mode == 4) {
            Struct_14067d590* ps = (Struct_14067d590*)(*(char**)VATS_pInstance);
            Struct_14032f6c0* r = VATS_GetFirstQueuedCommand(ps);
            if (r) {
                filterId = (r->targetHandle);
            } else {
                TESObjectREFR* rdx = (TESObjectREFR*)ps->target;  // src: GUESS (confidence: medium) (read off the code: rdx -> TESObjectREFR)
                unsigned tmp;
                if (rdx && (rdx->_refCount & 0x3ff) == 0) {
                    filterId = *(int*)BSUntypedPointerHandle_16_10_hNull;
                } else {
                    CreateRefHandle(&tmp, (long long)rdx);
                    filterId = tmp;
                }
            }
            if (filterId == 0) {
                char* rdx = (char*)g_pPlayer;
                unsigned tmp;
                if (rdx && (((Struct_1405574f0_rdx*)rdx)->refCount & 0x3ff) == 0) {
                    filterId = *(int*)BSUntypedPointerHandle_16_10_hNull;
                } else {
                    CreateRefHandle(&tmp, (long long)rdx);
                    filterId = tmp;
                }
            }
        }
        TESObjectREFR* bestRef = 0;  // src: GUESS (medium) nearest accepted actor reference
        BSFadeNode* bestObj = 0;  // src: GUESS (medium) collision object owning bestRef's hit
        float bx = *(float*)NiPoint3_ZERO;
        float by = *(float*)g_HighProcessData_ctor_float;
        float bz = *(float*)g_HighProcessData_ctor_float_2;
        float radius = *(float*)fActorFadeOutLimit_Camera;
        float inv = *(float*)kFloat_69p99125;
        unsigned long long off = 0;
        unsigned tmp4[4];
        for (;;) {
            if (!(idx < col.size)) {
                result = false;
                break;
            }
            Struct_1405574f0_cd* cd = (Struct_1405574f0_cd*)((Struct_1405574f0_off*)((char*)(col.data) + off))->collidable;
            int type = cd->collisionFilterInfo & 0x7f;
            BSFadeNode* obj = (BSFadeNode*)bhkUtilFunctions_GetNiAVObject((char*)cd);
            bool process = type == 0x11 || (obj && (*(unsigned char*)&obj->flags & 1) == 0);
            if (!process) {
                ++idx;
                off += 0x40;
                continue;
            }
            bool stop = true;
            unsigned k = type - 5;
            bool special = k <= 0x1e && (type == 5 || type == 8 || type == 0x13 || type == 0x14 || type == 0x19 ||
                                         type == 0x1e || type == 0x20 || type == 0x21 || type == 0x23);
            if (special && obj) {
                TESObjectREFR* ref = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)obj);
                if (ref) _InterlockedIncrement((volatile long*)&ref->_refCount);
                if (ref && ((char*)ref) == *(char**)TESObjectREFR_pPlayerRefr) {
                    stop = false;
                } else if (ref || mode != 4) {
                    if (mode == 4) stop = (*ref->GetHandle(tmp4) != (unsigned)filterId);
                    if (ref && ref->formType == FormType::kActorCharacter && type != 0x20) {
                        bestRef = ref;
                        bestObj = obj;
                        float* pt = (float*)(col.data + off);
                        bx = pt[0] * inv;
                        by = pt[1] * inv;
                        bz = pt[2] * inv;
                        stop = false;
                    }
                }
                if (ref && (_InterlockedDecrement((volatile long*)&ref->_refCount) & 0x3ff) == 0)
                    static_cast<BSHandleRefObject&>(*ref).DeleteThis();
                if (!stop) {
                    ++idx;
                    off += 0x40;
                    continue;
                }
            }
            // accepted hit: copy it out and finish
            Struct_1405574f0_src* src = &((Struct_1405574f0_src*)col.data)[(long long)idx];
            hitOut->positionXY = src->positionXY;
            hitOut->positionZW = src->positionZW;
            hitOut->normalXY = src->normalXY;
            hitOut->normalZW = src->normalZW;
            hitOut->casterCollidable = src->casterCollidable;
            hitOut->casterShapeKey = src->casterShapeKey;
            hitOut->hitCollidable = src->hitCollidable;
            hitOut->hitShapeKey = src->hitShapeKey;
            toPt[0] = ((Struct_1405574f0_hitOut_2*)hitOut)->x * inv;
            toPt[1] = ((Struct_1405574f0_hitOut_2*)hitOut)->y * inv;
            toPt[2] = ((Struct_1405574f0_hitOut_2*)hitOut)->z * inv;
            break;
        }
        if (!bestRef) {
            nearestOut->bestRef = 0;
        } else {
            if (bestObj) radius = radius + bestObj->worldBound.radius;
            float dx = bx - toPt[0];
            float dy = by - toPt[1];
            float dz = bz - toPt[2];
            if (dx * dx + dy * dy + dz * dz < radius * radius)
                nearestOut->bestRef = bestRef;
            else
                nearestOut->bestRef = 0;
        }
    }
    col.vtbl = vtbl_1418683e8;
    col.size = 0;
    if ((int)col.capFlags >= 0) {
        hkMemoryAllocator* alloc = (hkMemoryAllocator*)hkContainerTempAllocator_s_alloc;
        alloc->bufFree(col.data, (col.capFlags & 0x3fffffff) << 6);
    }
    return result;
}

// sub_140557ad0  name: CameraCaster::KeepOutOfCharacter  // src: LE_MAP (?KeepOutOfCharacter@CameraCaster@@QAE_NPAVActor@@AAVNiPoint3@@MM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 7.4 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140557ad0: tests collision / distance proximity for an object against a target point and radius
bool CameraCaster::KeepOutOfCharacter(Actor* actor /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float zMargin /* src: GUESS (low) */) {
    SKD_FN(140557ad0);
    Struct_1405573c0* refHolder /* src: GUESS (low) */ = (Struct_1405573c0*)this;
    bool res = false;
    bhkCharacterController* probeObj = (bhkCharacterController*)Actor_GetCharController((char*)actor);  // src: GUESS (medium)
    if (!probeObj) {
        probeObj = (bhkCharacterController*)Actor_GetCharController((*(char**)&g_pPlayer));
        if (!probeObj) {
            return false;
        }
    }

    // flag 0x800 on the probe object: use the actor's current process position instead
    if ((probeObj->flags & 0x800) != 0) {
        AIProcess* process = actor->currentProcess;  // src: GUESS (medium)
        if (process && AIProcess_GetHeadNode(process)) {
            float* processData = (float*)AIProcess_GetHeadNode((AIProcess*)(*(void**)&actor->currentProcess));  // src: GUESS (medium)
            float dx = point[0] - ((NiAVObject*)processData)->world.translate.x;
            float dy = point[1] - ((NiAVObject*)processData)->world.translate.y;
            float dz = point[2] - ((NiAVObject*)processData)->world.translate.z;
            float distSq = (dy * dy + dx * dx) + dz * dz;
            float maxDist = fCameraCasterFadeSittingRadius_HAVOK;
            return (maxDist * maxDist) > distSq;
        }
    }

    float scale = (*(float*)&kFloat_0p0142875);
    alignas(16) float pos[4];
    pos[0] = point[0] * scale;
    pos[1] = point[1] * scale;
    pos[2] = point[2] * scale;
    pos[3] = 0.0f;

    alignas(16) float outPos[4];
    probeObj->GetPositionImpl(outPos, 0);

    bhkRefObject* target = (bhkRefObject*)(refHolder->unk00);  // src: GUESS (medium)
    char* partnerRef = nullptr;  // src: GUESS (low)

    CollisionInput input;
    input.forceAcceptContactPoints = 0;

    hkpAllCdPointTempCollector collector;

    if (pos[2] > outPos[2]) {
        float offset = zMargin * scale;
        pos[2] -= offset;
        outPos[2] -= offset;
    }

    input.tolerance = 0.0f;

    bhkSerializable* sceneWorld = (bhkSerializable*)probeObj->GetWorldImpl();  // src: GUESS (low)
    if (sceneWorld) {
        char* refBody;  // src: GUESS (low)
        void* dispatcher;  // src: GUESS (low)
        {
            ahkpWorld* worldForLock = sceneWorld->GetWorld2();  // src: GUESS (low)
            WorldLockGuard lockGuard((char*)worldForLock);

            Struct_140557ad0_refObj* refObj = (Struct_140557ad0_refObj*)*(char**)&target->referencedObject;  // src: GUESS (medium)
            refBody = refObj ? (char*)&refObj->collidable : nullptr;

            hkpWorldObject* probeTarget = (hkpWorldObject*)probeObj->GetBodyImpl();  // src: GUESS (low)
            if (probeTarget) {
                partnerRef = (char*)&probeTarget->collidable;
            }

            hkpWorld* world1 = sceneWorld->GetWorld1();
            dispatcher = world1->collisionDispatcher;

            hkpWorld* world2 = sceneWorld->GetWorld1();
            input.filter = world2->collisionFilter;
        }

        if (dispatcher) {
            input.dispatcher = dispatcher;
            target->SetPosition(pos);

            int typeB = ((hkpShape*)(*(char**)partnerRef))->type;
            int typeA = ((Struct_140557ad0_refBody*)(*(char**)refBody))->shapeType;
            unsigned char agentIdx = ((unsigned char(*)[32])((Struct_agentTable*)dispatcher)->unk2B0)[typeA][typeB];

            typedef void (*AgentFunc)(char*, char*, CollisionInput*, hkpAllCdPointTempCollector*);
            AgentFunc fn = *(AgentFunc*)&((Struct_140557ad0_dispatcher_el*)((Struct_140557ad0_dispatcher_h*)dispatcher)->agentFunctions)[(__int64)agentIdx].queryFunction[0];
            if (fn) {
                Struct_140557ad0_p27* targetObject = (Struct_140557ad0_p27*)*(char**)&target->referencedObject;
                char** agentField = targetObject ? (char**)&targetObject->collidable : nullptr;
                Struct_140557ad0_agentRecord* agentRecord = (Struct_140557ad0_agentRecord*)(agentField ? *agentField : nullptr);  // src: GUESS (low)

                // temporarily set the agent's radius for this query, restore afterwards
                float oldRadius = agentRecord->radius;
                agentRecord->radius = radius;

                fn(refBody, partnerRef, &input, &collector);

                res = collector.size > 0;
                agentRecord->radius = oldRadius;
            }
        }
    }

    return res;
}
