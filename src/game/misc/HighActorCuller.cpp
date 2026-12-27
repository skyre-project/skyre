// HighActorCuller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HighActorCuller.h
#include "types/NiCullingProcess.h"
#include "types/NiRefObject.h"
#include "types/BSFadeNode.h"
#include "types/NiAVObject.h"
#include "types/HighActorCuller.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/BSMultiBound.h"
#include "types/BSMultiBoundSphere.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
struct HighActorCuller;
struct NiCullingProcess;
struct NiNode;

namespace {
// Struct_14073c5c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073c5c0_unk00 {
    unsigned char _pad_0[0xB0];
    unsigned char unkB0[0x8];  // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14073c5c0_unk00) == 0xB8, "Struct_14073c5c0_unk00 layout");
}

namespace {
// Struct_14073c5c0_avObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14073c5c0_avObj {
    unsigned char _pad_0[0xE4];
    float unkE4;                        // E4
    float unkE8;                        // E8
    float unkEC;                        // EC
    unsigned int unkF0;                 // F0
    unsigned int unkF4;                 // F4
    unsigned char _pad_F8[0x38];
    float unk130;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_14073c5c0_avObj) == 0x138, "Struct_14073c5c0_avObj layout");
}
extern "C" NiCullingProcess* NiCullingProcess_ctor_04740(NiCullingProcess* s, long long owner);  // 140f04740
extern "C" char vtbl_1419241f0[];
extern "C" char vtbl_1418c1440[];
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0
extern "C" char HighActorCuller_CullActorList(char* a, char* b, BSMultiBound* c);  // 141514ce0
extern "C" void HighActorCuller_dtor_3c1e0(HighActorCuller*);  // 14073c1e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void NiCullingProcess_dtor_04720(void* a);
extern "C" char vtbl_141840228[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct RefNode {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefNode* p;
    __forceinline void reset() {
        RefNode* old = p;
        if (old) {
            p = nullptr;
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((void (*)(RefNode*))((const NiRefObject_vtbl*)old->vtbl)->DeleteThis)(old);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
    __forceinline ~SmartPtr() {
        RefNode* old = p;
        if (old) {
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((void (*)(RefNode*))((const NiRefObject_vtbl*)old->vtbl)->DeleteThis)(old);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct BaseMobIter {
    void* vtbl;
    char pad[8];
    __forceinline ~BaseMobIter() {
        vtbl = vtbl_141840228;
    }
};

struct CullMember {
    void* vtbl;
    char pad[0x120];
    __forceinline ~CullMember() {
        NiCullingProcess_dtor_04720(&vtbl);
    }
};

struct HighActorCullerDtor : BaseMobIter {
    CullMember culler;
    SmartPtr p138;
    SmartPtr p140;
    SmartPtr p148;
    __forceinline ~HighActorCullerDtor() {
        vtbl = vtbl_1419241f0;
        unsigned* tagPtr = &core1_tlsAllocTag;
        unsigned oldTag = *tagPtr;
        *tagPtr = 0x70;
        p148.reset();
        p140.reset();
        p138.reset();
        *tagPtr = oldTag;
    }
};
}

// sub_14073c160  name: HighActorCuller::HighActorCuller  // src: FO4_PDB (HighActorCuller::HighActorCuller, vtref sim 0.64)
// sub_14073c160: HighActorCuller constructor (vtable setup, embedded BSFadeNodeCuller base at +0x10, zeroed fields).
long long HighActorCuller::Construct() {
    SKD_FN(14073c160);
    this->type = 0;
    *(void**)this = vtbl_1419241f0;
    NiCullingProcess_ctor_04740((NiCullingProcess*)&this->culler, 0);  // src: GUESS (low)
    this->culler.unk00 = vtbl_1418c1440;
    this->multiBoundNode = nullptr;
    this->multiBound = nullptr;
    this->multiBoundSphere = nullptr;
    return ((long long)this);
}

// sub_14073c5c0  name: HighActorCuller::Operate  // src: COMMONLIB (vtable slot 0x1: void Operate(Actor* a_actor) override)
// sub_14073c5c0: resolves a ref, updates per-object state flags at +0x27C (bits 0-3 mask) and applies a 0x168 vcall update when the bit-20 flag is clear.
long long HighActorCuller::Operate(Actor* apMob /* name src: FO4_PDB */) {
    SKD_FN(14073c5c0);
    struct Arr {
        float a[3];
        unsigned b;
    };
    long long ret;
    unsigned updateFlags = 0;  // src: GUESS (medium) bit mask written back to actor+0x27C
    NiNode* node;  // src: GUESS (medium) ref resolved from actor
    BSFadeNode* avObj;  // src: GUESS (low) object returned by vcall slot 0x28
    ret = (long long)TESObjectREFR_Get3D2(apMob);  // src: GUESS (low)
    node = (NiNode*)ret;
    if (node) {
        ret = (long long)node->AsFadeNode();
        avObj = (BSFadeNode*)ret;
        if (avObj) {
            updateFlags = 2;
            ((void (*)(char*, char*, int))(*(const NiCullingProcess_vtbl**)&this->culler)->Process1)((char*)&this->culler, (char*)node, -1);
            if (!(avObj->currentFade < 0.00001f))
                updateFlags = 6;
            ret = avObj->flags >> 0x14;
            if (!((avObj->flags >> 0x14) & 1) && (updateFlags & 4)) {
                Arr bounds;  // src: GUESS (low)
                updateFlags |= 1u;
                BSMultiBoundSphere* sphere = this->multiBoundSphere;  // src: GUESS (low)
                bounds.a[0] = avObj->worldBound.center.x;
                bounds.a[1] = avObj->worldBound.center.y;
                bounds.a[2] = avObj->worldBound.center.z;
                bounds.b = *(unsigned int*)&avObj->worldBound.radius;
                sphere->SetCenter(&bounds);
                *(unsigned int*)&this->multiBoundSphere->radius = bounds.b;
                ret = HighActorCuller_CullActorList((char*)&((NiAVObject*)this->culler.unk18)->world.translate, (char*)&this->culler, this->multiBound);  // src: GUESS (low)
                if (!(char)ret) {
                    // clear-on-failure: mark object so the bounds update is retried
                    avObj->flags |= 0x100000u;
                    updateFlags &= ~2u;
                }
            }
        } else {
            node->flags |= 0x100000u;
        }
    }
    apMob->visibilityFlags &= 0xFFFFFFF0u;
    apMob->visibilityFlags |= updateFlags;
    return ret;  // src: GUESS (low)
}

// sub_14073c770  name: HighActorCuller::~HighActorCuller  // src: COMMONLIB (vtable slot 0x0: ~HighActorCuller() override)
// sub_14073c770: scalar deleting destructor (base dtor, then sized free if flags&1), returns this
HighActorCuller* HighActorCuller::DeletingDtor(unsigned int f) {
    SKD_FN(14073c770);
    HighActorCuller_dtor_3c1e0(this);
    if (f & 1)
        operator_delete_sized(this, 0x150);
    return this;
}

// sub_14073c1e0  name: HighActorCuller::~HighActorCuller  // src: GUESS (confidence: medium) (wrapper calls the in-place dtor that resets the vtable, releases three SmartPtr members, and tears d)
// sub_14073c1e0: HighActorCuller destructor
void HighActorCuller::Destruct_14073c1e0() {
    SKD_FN(14073c1e0);
    HighActorCullerDtor* self /* src: GUESS (high) */ = (HighActorCullerDtor*)this;
    self->HighActorCullerDtor::~HighActorCullerDtor();
}
