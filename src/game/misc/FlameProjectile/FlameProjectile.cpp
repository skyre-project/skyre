// FlameProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlameProjectile.h
#include "types/hkMemoryAllocator.h"
#include "types/NiRefObject.h"
#include "types/Struct_1407dfe20.h"
#include "types/Actor.h"
#include "types/Struct_1407ea750.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/VATS.h"
#include "types/NiUpdateData.h"
#include "types/NiAVObject.h"
#include "types/FlameProjectile.h"
#include "types/TESForm.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/bhkCollisionFilter.h"
#include <stdint.h>
#include <string.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/Projectile.h"
#include <windows.h>
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_c_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_c_a0_el {
    unsigned char unk00[0x60];  // 00
};
}

namespace {
// Struct_1407eb450_targetPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407eb450_targetPtr {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1407ea200_InitOutput_o_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407ea200_InitOutput_o_v {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x8];  // 14
};
static_assert(sizeof(Struct_1407ea200_InitOutput_o_v) == 0x1C, "Struct_1407ea200_InitOutput_o_v layout");
}

namespace {
// Struct_1407ea200_CollectorScope_c: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_1407ea200_CollectorScope_c {
    void** vtbl;                       // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char unk20[0x8];           // 20
};
static_assert(sizeof(Struct_1407ea200_CollectorScope_c) == 0x28, "Struct_1407ea200_CollectorScope_c layout");
}

namespace {
// Struct_1407ea200_InitOutput_o: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1407ea200_InitOutput_o {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned char unk14[0xC];           // 14
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x1C];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0xC];
    unsigned long long unk50;  // 50
};
static_assert(sizeof(Struct_1407ea200_InitOutput_o) == 0x58, "Struct_1407ea200_InitOutput_o layout");
}

namespace {
// Struct_1407ea270_xformed: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ea270_xformed {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
};
static_assert(sizeof(Struct_1407ea270_xformed) == 0x24, "Struct_1407ea270_xformed layout");
}

namespace {
// Struct_1407ea750_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ea750_p {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ea750_p) == 0x1B, "Struct_1407ea750_p layout");
}

namespace {
// Struct_1407ea750_c40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ea750_c40 {
    unsigned char _pad_0[0x8C];
    float coneSpread;  // 8C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ea750_c40) == 0x90, "Struct_1407ea750_c40 layout");
}

// Opaque_1407ea750_p10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407ea750_p10;

namespace {
// Struct_1407ea750_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ea750_out {
    unsigned char _pad_0[0x10];
    float hitFraction;                        // 10  src: GUESS (medium)
    unsigned char shapeKeys[0x8];           // 14  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned int rootShapeKey;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x1C];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0xC];
    unsigned long long unk50;  // 50
};
static_assert(sizeof(Struct_1407ea750_out) == 0x58, "Struct_1407ea750_out layout");
}

namespace {
// Struct_1407ea750_pick: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ea750_pick {
    float fromX;                        // 00  src: GUESS (medium)
    float fromY;                        // 04  src: GUESS (medium)
    float fromZ;                        // 08  src: GUESS (medium)
    unsigned int fromW;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    char unk20;  // 20
    unsigned char _pad_21[0x3];
    unsigned int filter;  // 24  src: GUESS (low)
    unsigned char _pad_28[0x78];
    void* startCollector;                        // A0  src: GUESS (low)
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* collector;                        // B8  src: GUESS (medium)
    char unkC0;                         // C0
    unsigned char _pad_C1[0x7];
};
static_assert(sizeof(Struct_1407ea750_pick) == 0xC8, "Struct_1407ea750_pick layout");
}
extern "C" char vtbl_14193f360[], vtbl_14193f978[], vtbl_14193f990[], vtbl_14193f9a8[];
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" float FlameProjectile_FindFlameConeAngle(void* self /* src: GUESS (high) */);  // 1407eaff0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" unsigned BGSProjectile_GetCollisionLayer(void* self);  // 1402660b0
extern "C" bool IAnimationGraphManagerHolder_SetGraphVariable(void* self, void* graphVariableName, float value);  // 1405535a0
extern "C" void Projectile_GetConeEndpoints(float* outPts, int count, float* origin, float p4, float p5, float p6, float p7, float p8);  // 1407fc470
extern "C" void* Projectile_ProcessTargetPick(void* pick, Projectile* self, TESBoundObject* owner, void* p4, float maxFraction);  // 1407fda30
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" long long MovementUtils_ComputeDirectionFromEulerAngles(long long a1, float* a2, float a3);  // 14120e310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" const float DAT_1417ed6a8;
extern "C" const float DAT_1417f423c;
extern "C" void* vtbl_1417fde48[];
extern "C" const float DAT_1417fde58;
extern "C" const float DAT_1417fde5c;
extern "C" const float DAT_14183f3c4;
extern "C" const float DAT_14193fa40;
extern "C" void** DAT_1420bce00;
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e4d0[];
extern "C" int DAT_14219e520;
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct ActorRefGuard {
    char* p;
    __forceinline ActorRefGuard() : p(nullptr) {}
    __forceinline ~ActorRefGuard() {
        if (p) {
            char* rc = p + 0x20;
            int prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

// offsets inside the frame block (block start = retail rbp-0x20)
enum {
    kPick = 0x00,  // bhkPickData: from +0, to +0x10, flag +0x20, filter info +0x24, output +0x30, ray +0x90,
    //              +0xA0 / +0xA8 / +0xB0 pointers, collector +0xB8, flag +0xC0
    kOut = 0x30,  // hkpWorldRayCastOutput of the pick data
    kRay = 0x90,
    kColl = 0xD0,  // collector: vtable +0, early-out fraction +8, hkArray {data +0x10, size +0x18, cap +0x1C}
    kCollStorage = 0xF0,  // 8 inline outputs
    kFrameSize = 0x3F0
};

__forceinline void InitOutput(char* o) {
    *(unsigned*)&((Struct_1407ea200_InitOutput_o*)o)->unk10 = 0x3f800000u;  // hitFraction 1.0
    *(uint64_t*)&((Struct_1407ea200_InitOutput_o_v*)o)->unk14[0] = 0xFFFFFFFFFFFFFFFFULL;  // extraInfo / shape key
    ((Struct_1407ea200_InitOutput_o*)o)->unk40 = 0;
    *(unsigned*)&((Struct_1407ea200_InitOutput_o*)o)->unk20 = 0xFFFFFFFFu;
    ((Struct_1407ea200_InitOutput_o*)o)->unk50 = 0;  // rootCollidable
}

struct CollectorScope {
    char* c;
    __forceinline CollectorScope(char* coll) : c(coll) {
        ((Struct_1407ea200_CollectorScope_c*)c)->vtbl = vtbl_1417fde48;
        *(char**)&((Struct_1407ea200_CollectorScope_c*)c)->unk10 = (char*)((Struct_1407ea200_CollectorScope_c*)c)->unk20;
        ((Struct_1407ea200_CollectorScope_c*)c)->unk1C = 0x80000008u;
        for (int i = 0; i < 8; ++i)
            InitOutput((char*)&((Struct_c_a0_el*)(((Struct_1407ea200_CollectorScope_c*)c)->unk20))[i]);
        ((Struct_1407ea200_CollectorScope_c*)c)->unk18 = 0;
        ((Struct_1407ea200_CollectorScope_c*)c)->unk08 = 0x3f800000u;
    }
    __forceinline ~CollectorScope() {
        ((Struct_1407ea200_CollectorScope_c*)c)->vtbl = vtbl_1417fde48;
        ((Struct_1407ea200_CollectorScope_c*)c)->unk18 = 0;
        int cap = ((Struct_1407ea200_CollectorScope_c*)c)->unk1C;
        if (cap >= 0) {
            unsigned bytes = (unsigned)(cap & 0x3FFFFFFF) * 0x60u;
            // retail: lea rcx,[DAT_1420bce00]; mov rax,[DAT_1420bce00]; call [rax+0x20]
            ((hkMemoryAllocator*)&hkContainerTempAllocator_s_alloc)->bufFree(((Struct_1407ea200_CollectorScope_c*)c)->unk10, bytes);
        }
    }
};

}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
typedef void* (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
extern "C" void* DAT_1431a5720;
extern "C" void* DAT_1431df300;
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
// Struct_1407eaff0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407eaff0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407eaff0_unk00) == 0x20, "Struct_1407eaff0_unk00 layout");
}
namespace {
// Struct_1407eaff0_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407eaff0_unk00_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407eaff0_unk00_2) == 0x18, "Struct_1407eaff0_unk00_2 layout");
}
namespace {
struct Struct_1407eaff0_chain;
struct Struct_1407eaff0_chain2;
}
namespace {
// Struct_1407eaff0_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407eaff0_chain {
    unsigned char _pad_0[0x8];
    Struct_1407eaff0_chain* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407eaff0_chain) == 0x10, "Struct_1407eaff0_chain layout");
}
namespace {
// Struct_1407eaff0_chain2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407eaff0_chain2 {
    unsigned char _pad_0[0x8];
    Struct_1407eaff0_chain2* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407eaff0_chain2) == 0x10, "Struct_1407eaff0_chain2 layout");
}
namespace {
// Struct_1407eaff0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407eaff0_self {
    Struct_1407eaff0_unk00* unk00;  // 00
    unsigned char _pad_8[0x160];
    void* listNode;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x8];
    unsigned int modifierCount;  // 178  src: GUESS (low)
    unsigned char _pad_17C[0x4];
};
static_assert(sizeof(Struct_1407eaff0_self) == 0x180, "Struct_1407eaff0_self layout");
}
namespace {
// Struct_1407eaff0_childOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407eaff0_childOwner {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1407eaff0_childOwner) == 0x128, "Struct_1407eaff0_childOwner layout");
}
namespace {
// Struct_1407eaff0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407eaff0_entry {
    Struct_1407eaff0_unk00_2* unk00;  // 00
    unsigned char _pad_8[0x38];
    float maxValue;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1407eaff0_entry) == 0x48, "Struct_1407eaff0_entry layout");
}
extern "C" char DAT_14331f190[];
extern "C" char DAT_14331f1a0[];
struct Projectile;
struct TESObjectREFR;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool Projectile_IsValidImpact(TESObjectREFR* a, void* eff, void* p3, void* p4);  // 1408002d0
// 1408002d0
namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() { ReleaseRef(p); }
};

struct ImpactListNode {
    char* item;
    ImpactListNode* next;
};

}

// sub_1407ea200  name: FlameProjectile::FlameProjectile  // src: LE_MAP (??0FlameProjectile@@QAE@ABVLaunchData@Projectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407ea200 -- FlameProjectile constructor: base ctor, form type byte 0x43, four vtbl pointers, clear +0x1e0.
TESForm* FlameProjectile::Construct_1407ea200(Struct_1407dfe20* projectileArgs /* src: GUESS (low) (passed straight to base ctor) */) {
    SKD_FN(1407ea200);
    FlameProjectile* self = this;
    self->Construct_1407f8a50((char*)projectileArgs);
    self->formType = 0x43;
    ((void**)self)[0] = vtbl_14193f360;
    *(void**)&static_cast<BSHandleRefObject&>(*self) = vtbl_14193f978;
    *(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*self) = vtbl_14193f990;
    *(void**)&static_cast<IAnimationGraphManagerHolder&>(*self) = vtbl_14193f9a8;
    *(void**)&self->expirationTimer = 0;
    return self;
}

// sub_1407ea270  name: FlameProjectile::Process3D  // src: COMMONLIB (vtable slot 0xa9: void Process3D() override)
// sub_1407ea270: virtual-dispatch wrapper; builds a float record, transforms it, stores scaled result at +0x1e4
void FlameProjectile::Process3D() {
    SKD_FN(1407ea270);
    float srcXform[10];  // src: GUESS (low) staging copy of a transform
    float rec[10];  // src: GUESS (low) reordered copy of srcXform
    float xformOut[12];  // src: GUESS (low) output buffer for sub_1401d6580
    long long tag;  // src: GUESS (low) out-param filled by vtbl 0x180
    NiAVObject* ownerObj = this->Get3D2();  // src: GUESS (medium) object returned by vtbl 0x380
    if (ownerObj) {
        if (this->GetFireNode()) {
            // Projectile::GetRotation
            this->GetRotation((char*)srcXform, 0);
            tag = 0;
            ownerObj->UpdateWorldData((NiUpdateData*)&tag);
            rec[0] = srcXform[0];
            rec[6] = srcXform[2];
            rec[3] = srcXform[1];
            rec[4] = srcXform[4];
            rec[1] = srcXform[3];
            rec[2] = srcXform[6];
            rec[7] = srcXform[5];
            rec[8] = srcXform[8];
            rec[5] = srcXform[7];
            NiAVObject* root = this->Get3D2();  // src: GUESS (medium) same accessor as above
            Struct_1407ea270_xformed* xformed = (Struct_1407ea270_xformed*)NiMatrix3_times((const float*)(&root->world), xformOut, rec);  // src: GUESS (low) transformed result
            _mm_storeu_ps((float*)(&this->followOffset), _mm_loadu_ps((float*)xformed));
            _mm_storeu_ps((float*)&this->followOffset.rotate.entry[1][1], _mm_loadu_ps((float*)xformed + 4));
            *(unsigned*)&this->followOffset.rotate.entry[2][2] = xformed->unk20;
        }
        // FlameProjectile::GetMaxFlameScale, scaled by 0.9
        float scale = FlameProjectile_FindFlameConeAngle(ownerObj) * 0.9f;  // src: GUESS (low) scaled value stored at +0x1e4
        this->coneAngle = scale;
        if (scale == 0.0f)
            *(unsigned*)(&this->coneAngle) = 0x3D4CCCCD;  // fallback value when scale is zero
    }
}

// sub_1407ea750  name: FlameProjectile::RunTargetPick  // src: COMMONLIB (vtable slot 0xb7: bool RunTargetPick() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407ea750 (FlameProjectile): casts 4 rays (3 spread targets from sub_1407fc470 + the straight end point) through
// the cell's bhkWorld with an all-hits collector, keeps the shortest hit distance and feeds distance / range to the
// animation graph variable DAT_14219e4d0. Returns true when any ray hit.
// Written from the retail asm; the stack records are built by offset (bhkPickData 0xD0 at rbp-0x20, the collector with
// 8 inline hkpWorldRayCastOutput (0x60 each) right behind it at rbp+0xB0).
char FlameProjectile::RunTargetPick() {
    SKD_FN(1407ea750);
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
    if (!cell)
        return false;
    bhkWorld* world = cell->GetbhkWorld();  // src: GUESS (medium) bhkWorld of the cell
    if (!world)
        return false;

    bool hitAny = false;  // src: GUESS (high) set when any ray hits
    __declspec(align(16)) char frame[kFrameSize];
    Struct_1407ea750_pick* pick = (Struct_1407ea750_pick*)(frame + kPick);  // src: GUESS (medium) bhkPickData block
    Struct_1407ea750_out* out = (Struct_1407ea750_out*)(frame + kOut);  // src: GUESS (medium) hkpWorldRayCastOutput of the pick data

    pick->unk20 = 0;
    *(unsigned int*)&out->hitFraction = 0x3f800000u;
    (*(uint64_t*)&out->shapeKeys) = 0xFFFFFFFFFFFFFFFFULL;
    out->unk40 = 0;
    out->rootShapeKey = 0xFFFFFFFFu;
    out->unk50 = 0;
    pick->startCollector = nullptr;
    pick->unkC0 = 0;

    float dir[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) view/aim direction
    float origin[3];  // src: GUESS (medium) ray origin
    origin[0] = this->data.location.x;
    origin[1] = this->data.location.y;
    origin[2] = this->data.location.z;

    ActorRefGuard refGuard;
    unsigned handle = this->shooter;  // src: GUESS (medium) handle into the pointer manager
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &refGuard.p);
    Actor* actor = nullptr;  // src: GUESS (medium) hit actor, only when refGuard.p is an actor
    if (refGuard.p && ((Struct_1407ea750_p*)refGuard.p)->formType == 0x3E)
        actor = (Actor*)refGuard.p;

    MovementUtils_ComputeDirectionFromEulerAngles((long long)(&this->data.angle), dir, 0.0f);
    if (actor) {
        float dz = dir[2] * kFloat_64;  // src: GUESS (low)
        float dy = dir[1] * kFloat_64;  // src: GUESS (low)
        float dx = dir[0] * kFloat_Neg64;  // src: GUESS (low)
        origin[0] = origin[0] + dx;
        origin[1] = origin[1] - dy;
        origin[2] = origin[2] - dz;
    }

    unsigned filter = BGSProjectile_GetCollisionLayer(this->data.objectReference);  // src: GUESS (medium) collision filter info
    if (actor) {
        unsigned tmp;
        unsigned* res = actor->GetCollisionFilter(&tmp);
        unsigned hi = *((unsigned short*)res + 1);
        filter = (filter & 0x7Fu) | (hi << 16);
    } else {
        bhkCollisionFilter* g = bhkCollisionFilter_pInstance;  // src: GUESS (medium) global counter block
        unsigned next = (unsigned short)(g->nextSystemGroup + 1);  // src: GUESS (low)
        g->nextSystemGroup = next;
        if (!next) {
            next = 10;
            g->nextSystemGroup = 10;
        }
        filter = (next << 16) | (filter & 0x7Fu);
    }

    Struct_1407ea750* targetHolder = this->pickCache;
    if (targetHolder) {
        Opaque_1407ea750_p10* targetPick = (Opaque_1407ea750_p10*)targetHolder->unk10;
        void* cur = pick->startCollector;  // src: GUESS (low)
        if (targetPick)
            cur = targetPick;
        pick->startCollector = cur;
    }

    float targets[12];  // src: GUESS (medium) 3 spread targets + end point
    memset(targets, 0, sizeof(targets));

    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor((char*)g_MersenneTwister);
            crt_atexit(AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    unsigned rnd = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (medium) random value
    Struct_1407ea750_c40* projectileData = (Struct_1407ea750_c40*)this->data.objectReference;
    float f8c = projectileData->coneSpread;  // src: GUESS (low)
    float f1e4 = this->coneAngle;  // src: GUESS (low)
    float pitchAngle = this->data.angle.x;  // src: GUESS (low)
    float rndScaled = (float)(unsigned long long)rnd * kFloat_1p462918em9;  // mov eax,eax; cvtsi2ss xmm0,rax
    Projectile_GetConeEndpoints(targets, 3, origin, this->data.angle.z, pitchAngle, f1e4, f8c, rndScaled);

    float maxRange = this->range;  // src: GUESS (medium) max pick distance
    float reach = maxRange - this->distanceMoved;  // src: GUESS (low)
    targets[9] = dir[0] * reach + origin[0];
    targets[10] = origin[1] + dir[1] * reach;
    targets[11] = origin[2] + dir[2] * reach;

    pick->filter = filter;
    float scale = kFloat_0p0142875;  // src: GUESS (low) havok unit scale
    pick->fromX = origin[0] * scale;
    pick->fromY = origin[1] * scale;
    pick->fromZ = origin[2] * scale;
    pick->fromW = 0;

    float minDist = maxRange;  // src: GUESS (medium) shortest hit distance so far
    float maxDistArg = kFloat_Max;  // src: GUESS (low)
    float invScale = kFloat_69p99125;  // src: GUESS (low)

    for (int i = 0; i < 4; ++i) {
        float* ray = (float*)(frame + kRay);  // src: GUESS (medium) ray direction for this cast
        ray[0] = (targets[i * 3 + 0] - origin[0]) * scale;
        ray[1] = (targets[i * 3 + 1] - origin[1]) * scale;
        ray[2] = (targets[i * 3 + 2] - origin[2]) * scale;
        ray[3] = 0.0f;

        CollectorScope collector(frame + kColl);
        pick->collector = frame + kColl;
        pick->unkB0 = nullptr;
        pick->unkA8 = nullptr;

        unsigned char ok = world->PickObject(pick);  // src: GUESS (medium) bhkWorld cast
        if (ok && Projectile_ProcessTargetPick(pick, this, nullptr, nullptr, maxDistArg)) {
            hitAny = true;
            float vx = ray[0] * invScale;
            float vy = ray[1] * invScale;
            float vz = ray[2] * invScale;
            float lenSq = vy * vy + vx * vx + vz * vz;
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq))) * out->hitFraction;
            minDist = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(dist), _mm_set_ss(minDist)));
        }
    }

    if (maxRange > 0.0f) {
        if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&StatsMenu_InitSkills_guard);
            if (StatsMenu_InitSkills_guard == -1) {
                FixedStrings_ctor(g_FixedStrings);
                crt_atexit(AtExit_FixedStrings);
                crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
            }
        }
        IAnimationGraphManagerHolder_SetGraphVariable(&static_cast<IAnimationGraphManagerHolder&>(*this), g_strfFlameProjectileLength, minDist / maxRange);
    }

    return hitAny;
}

// sub_1407eb150  name: FlameProjectile::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1407eb150: calls Projectile::SaveGame (sub_1407fb000), then BGSSaveGameBuffer::SaveDataEndian (sub_140639f00) on two fields of self, returns the second call's result.
void FlameProjectile::SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1407eb150);
    this->Projectile::SaveGame(buf);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->expirationTimer, 4u, 4u, 0u);
    return (void)(((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->coneAngle, 4u, 4u, 0u));
}

// sub_1407eb1c0  name: FlameProjectile::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407eb1c0: calls sub_1407fb3b0(), then copies 4 bytes from this+0x1E0 and this+0x1E4 via sub_140637e70 (tail call).
void FlameProjectile::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407eb1c0);
    BGSLoadGameBuffer* buf = (BGSLoadGameBuffer*)apLoadGameBuffer;
    this->Projectile::LoadGame((BGSLoadFormBuffer*)buf);
    buf->LoadDataEndian(&this->expirationTimer, 4u);
    buf->LoadDataEndian(&this->coneAngle, 4u);
}

// sub_1407eb240  name: FlameProjectile::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1407eb240: calls sub_1407fbcf0(this), clears qword [this+0x1E0], returns 0.
long long FlameProjectile::Revert(BGSLoadGameBuffer* a_buf /* src: COMMONLIB (vtable slot 0x12 parameter name) */) {
    SKD_FN(1407eb240);
    // Base Projectile::Revert runs first, then the flame-specific field is cleared.
    this->Projectile::Revert((char*)a_buf);
    *(long long*)(&this->expirationTimer) = 0;
    return 0;
}

// sub_1407eb450  name: FlameProjectile::ShouldUseDesiredTarget  // src: COMMONLIB (vtable slot 0xc1: bool ShouldUseDesiredTarget() override)
bool FlameProjectile::ShouldUseDesiredTarget() {
    SKD_FN(1407eb450);
    FlameProjectile* self = this;
    VATS* globals = (VATS*)VATS_pInstance;  // src: GUESS (low)
    if (globals->mode != 4)
        return 0;
    if (((char*)self) != (char*)(*(void**)&globals->firstProjectile)) {
        if (((char*)self) != (char*)(*(void**)&globals->lastProjectile))
            return 0;
    }
    uint32_t shooterHandle = self->shooter;  // src: GUESS (high) (passed to handle-to-pointer lookup)
    char* targetPtr = 0;  // src: GUESS (medium) (smart pointer out-param)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, &targetPtr);
    bool result = targetPtr && targetPtr == (char*)TESObjectREFR_pPlayerRefr;  // src: GUESS (medium)
    if (targetPtr) {
        // release the smart pointer's reference count
        char* refObj = targetPtr + 0x20;  // src: GUESS (medium)
        long prevRefCount = _InterlockedExchangeAdd((volatile long*)&((Struct_1407eb450_targetPtr*)targetPtr)->refCount[0], -1);  // src: GUESS (medium)
        if (((unsigned)(prevRefCount - 1) & 0x3FF) == 0)
            ((NiRefObject*)refObj)->DeleteThis();
    }
    return result;
}

// sub_1407eb510  name: FlameProjectile::~FlameProjectile  // src: COMMONLIB (vtable slot 0x0: ~FlameProjectile() override)
// sub_1407eb510: scalar deleting destructor (dtor, then optional free of 0x1e8-byte object), returns this
void* FlameProjectile::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407eb510);
    Projectile* self /* src: GUESS (high) */ = this;
    // base dtor runs first; bit 0 of the flags requests the sized free
    self->Destruct_1407f8e30();  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x1e8);
    return self;  // src: GUESS (low)
}

// sub_1407eaff0  name: FlameProjectile::FindFlameConeAngle  // src: LE_MAP (?FindFlameConeAngle@FlameProjectile@@SAMPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
float FlameProjectile::FindFlameConeAngle(void* self__p) {
    SKD_FN(1407eaff0);
    Struct_1407eaff0_self* self /* src: GUESS (high) */ = (Struct_1407eaff0_self*)self__p;
    float maxValue = 0.0f;  // src: GUESS (medium)
    float result = 0.0f;  // src: GUESS (medium)
    Struct_1407eaff0_chain* chain = 0;  // src: GUESS (medium)
    void** listNode = 0;  // src: GUESS (medium)
    Struct_1407eaff0_chain2* chain2 = 0;  // src: GUESS (medium)
    Struct_1407eaff0_entry* entry = 0;  // src: GUESS (medium)
    Struct_1407eaff0_childOwner* childOwner = 0;  // src: GUESS (medium)
    unsigned index = 0, nodeIdx = 0, childIdx = 0;  // src: GUESS (low)
    if (!self) return 0.0f;
    chain = (Struct_1407eaff0_chain*)(*(void* (**)(void*))(self->unk00)->unk10)(self);
    if (chain) {
        while ((char*)chain != BSStripParticleSystem_ms_RTTI) {
            chain = chain->next;
            if (!chain) goto L19;
        }
        // Walk the list to the node at 'index' and take its max if it has a value.
        do {
            if (index >= self->modifierCount) break;
            listNode = (void**)self->listNode;
            nodeIdx = 0;
            if (listNode) {
                for (;;) {
                    unsigned curIdx = nodeIdx;  // src: GUESS (low)
                    char* entryPtr = (char*)(listNode + 2);  // src: GUESS (low)
                    listNode = (void**)*listNode;
                    nodeIdx = curIdx + 1;
                    if (curIdx == index) {
                        entry = (Struct_1407eaff0_entry*)*(char**)entryPtr;
                        if (entry) {
                            chain2 = (Struct_1407eaff0_chain2*)(*(void* (**)(void*))(entry->unk00)->unk10)(entry);
                            if (chain2) {
                                while ((char*)chain2 != NiPSysEmitter_ms_RTTI) {
                                    chain2 = chain2->next;
                                    if (!chain2) goto L18;
                                }
                                maxValue = entry->maxValue;
                            }
                        }
                        break;
                    }
                    if (!listNode) goto L18;
                }
            }
        L18:
            index++;
        } while (maxValue == 0.0f);
    }
L19:
    childOwner = (Struct_1407eaff0_childOwner*)(*(void* (**)(void*))(self->unk00)->unk18)(self);
    if (!childOwner || childOwner->childCount == 0) return maxValue;
    childIdx = 0;
    // Recurse into each child and keep the running maximum.
    do {
        float childValue = FlameProjectile_FindFlameConeAngle((Struct_1407eaff0_self*)(*(char**)((char*)childOwner->children + 8 * childIdx)));  // src: GUESS (medium)
        result = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(childValue), _mm_set_ss(maxValue)));
        childIdx++;
        maxValue = result;
    } while (childIdx < childOwner->childCount);
    return result;
}

// sub_1407eb270  name: FlameProjectile::AddImpact  // src: COMMONLIB (vtable slot 0xbd: void AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, std::uint32_t a_arg7) override)
// sub_1407eb270: Projectile::AddImpact (checks shooter/duplicate impact, then delegates to sub_140800410)
long long FlameProjectile::AddImpact_1407eb270(TESObjectREFR* reference, int* targetLoc /* src: GUESS (medium) */, int* velocity /* src: GUESS (medium) */, long long collidable /* src: GUESS (medium) */, unsigned a6, bool a7) {
    SKD_FN(1407eb270);
    Projectile* projectile = (Projectile*)this;
    long long result = 0;
    unsigned shooterHandle = projectile->shooter;
    RefGuard shooter;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&shooterHandle, &shooter.p);

    if (!reference || (char*)reference != shooter.p) {
        if (Projectile_IsValidImpact(reference, (char*)collidable, projectile, projectile->data.objectReference)) {
            ImpactListNode* node = (ImpactListNode*)&projectile->impacts;  // src: GUESS (confidence: low) (read off the code: member Projectile*)
            if (!node) {
                return projectile->Projectile::AddImpact(reference, targetLoc, velocity, collidable, a6, (unsigned char)a7);
            }
            while (node->next || node->item) {
                RefGuard entryRef;
                BSPointerHandleManagerInterface_GetSmartPointer(node->item + 0x18, &entryRef.p);
                if ((char*)reference == entryRef.p) {
                    TESObjectREFR* actor = nullptr;  // src: GUESS (confidence: low) (read off the code: actor -> TESObjectREFR)
                    if (reference && reference->formType == 0x3E) {
                        actor = reference;
                    }
                    if (!actor) {
                        result = (long long)node->item;
                    }
                    return result;
                }
                node = node->next;
                if (!node) {
                    break;
                }
            }
            result = projectile->Projectile::AddImpact(reference, targetLoc, velocity, collidable, a6, (unsigned char)a7);
        }
    }
    return result;
}
