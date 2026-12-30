// name: AIProcess::AddAvoidNodesForActor  // src: LE_MAP (?AddAvoidNodesForActor@AIProcess@@QAEXPAVActor@@AAPAVBSPathingAvoidNodeArray@@@Z, matched within its source file (tools: small pool), confidence: medium: score 22.9, gap 16.9)
// sub_1406f41d0 -- add an avoidance sphere between the player and the current target object
//   (sub_1405f06c0 on DAT_1431df408) to the caller's sphere list, creating the list on demand
//   (0x20-byte BSTArray holder from the MemoryManager, sub_14071b590, reserving one 0x24-byte
//   entry). The sphere sits on the player->target line, halfway across the gap between the two
//   collision radii (each padded by DAT_1420d45b0), with that half-gap as both radii.
//   Skipped when the process flag +0x137 is set.
#include "types/MemoryManager.h"
#include "types/PlayerCharacter.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>

namespace {
// Struct_1406f41d0_holder_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f41d0_holder_2 {
    unsigned char _pad_0[0x10];
    unsigned char capacity[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f41d0_holder_2) == 0x18, "Struct_1406f41d0_holder_2 layout");
}

namespace {
// Struct_1406f41d0_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f41d0_holder {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f41d0_holder) == 0xC, "Struct_1406f41d0_holder layout");
}

// Opaque_1406f41d0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f41d0_mem;

namespace {
// Struct_1406f41d0_sphereList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f41d0_sphereList {
    void* avoidNodes;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f41d0_sphereList) == 0x8, "Struct_1406f41d0_sphereList layout");
}

extern "C" {
extern char* DAT_1431df408;
extern char* DAT_143230778;  // PlayerCharacter
extern float DAT_1420d45b0;
extern int DAT_14369ac98;
struct MemoryManager;
extern MemoryManager DAT_14369a810;
extern char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
char* MenuTopicManager_GetActorIsInDialogue(void*);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
char* BSPathingAvoidNodeArray_ctor(void*);
void BSTArrayBase_SetAllocSize(void*, void*, unsigned, int, int);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);
}

namespace {
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
// retail packs this 4-byte (q0c at +0xc): natural alignment put it at +0x10 and shifted the fields after it
#pragma pack(push, 4)
struct Sphere {
    float x, y, z;
    unsigned long long q0c;
    unsigned u14;
    float r0, r1;
    unsigned u20;
};
#pragma pack(pop)
static_assert(sizeof(Sphere) == 0x24, "Sphere layout");
static_assert(offsetof(Sphere, q0c) == 0xc, "Sphere layout");
static_assert(offsetof(Sphere, u14) == 0x14, "Sphere layout");
static_assert(offsetof(Sphere, u20) == 0x20, "Sphere layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1406f41d0(AIProcess* self, Actor* unused /* src: GUESS (low) */, Struct_1406f41d0_sphereList* sphereList /* src: GUESS (medium) */) {
    if (self->processLevel) return;
    TESObjectREFR* target = (TESObjectREFR*)MenuTopicManager_GetActorIsInDialogue(MenuTopicManager_pInstance);  // src: GUESS (high)
    if (!target) return;
    if (!sphereList->avoidNodes) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1406f41d0_mem* mem = (Opaque_1406f41d0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        Struct_1406f41d0_holder* holder = (Struct_1406f41d0_holder*)(mem ? BSPathingAvoidNodeArray_ctor(mem) : 0);  // src: GUESS (medium)
        sphereList->avoidNodes = holder;
        Functor f;
        f.vtbl = vtbl_1417e16e8;
        f.arr = holder;
        BSTArrayBase_SetAllocSize(((Struct_1406f41d0_holder_2*)holder)->capacity, &f, holder->capacity, 1, 0x24);
    }
    PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;  // src: GUESS (high)
    float dx = target->data.location.x - player->data.location.x;
    float dy = target->data.location.y - player->data.location.y;
    float dz = target->data.location.z - player->data.location.z;
    float dist = sqrtf(dy * dy + dx * dx + dz * dz);  // src: GUESS (medium)
    if (dist > 1e-06f) {
        float invLen = 1.0f / dist;  // src: GUESS (medium)
        dx *= invLen;
        dy *= invLen;
        dz *= invLen;
    } else {
        dist = 0.0f;
        dx = 0.0f;
        dy = 0.0f;
        dz = 0.0f;
    }
    float pad = fAvoidNodeRadiusAdd_Pathfinding;
    float playerRadius = player->GetBoundRadius() + pad;  // retail 0x1406f42bc: rcx = player (still live)  // src: GUESS (medium)
    float pad2 = fAvoidNodeRadiusAdd_Pathfinding;
    float targetRadius = target->GetRadius() + pad2;  // src: GUESS (medium)
    float halfGap = (dist + playerRadius + targetRadius) * 0.5f;  // src: GUESS (medium)
    float offset = halfGap - playerRadius;  // src: GUESS (medium)
    player = (PlayerCharacter*)g_pPlayer;
    float px = dx * offset + player->data.location.x;  // src: GUESS (medium)
    float py = dy * offset + player->data.location.y;  // src: GUESS (medium)
    float pz = dz * offset + player->data.location.z;  // src: GUESS (medium)
    Struct_1406f41d0_holder* holder = (Struct_1406f41d0_holder*)sphereList->avoidNodes;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (medium)
    {
        Functor f;
        f.vtbl = vtbl_1417e16e8;
        f.arr = holder;
        idx = BSTArrayBase_AddUninitialized(((Struct_1406f41d0_holder_2*)holder)->capacity, &f, holder->capacity, 0x24);
    }
    if (idx != 0xffffffff) {
        Sphere* s = (Sphere*)(*(char**)holder) + idx;  // src: GUESS (medium)
        s->x = px;
        s->y = py;
        s->z = pz;
        s->q0c = 0;
        s->u14 = 0;
        s->r0 = halfGap;
        s->r1 = halfGap;
        s->u20 = 0;
    }
}
