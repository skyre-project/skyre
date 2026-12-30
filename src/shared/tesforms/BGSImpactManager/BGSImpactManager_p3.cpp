// BGSImpactManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSImpactManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSImpactManager.cpp.
#include "types/BSHandleRefObject.h"
#include "types/MemoryManager.h"
#include "types/BGSImpactManager.h"
#include "types/ProcessLists.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include <math.h>
#include <intrin.h>
#include "types/Character.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140642750_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140642750_unk00 {
    unsigned char _pad_0[0x8];
    long long prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642750_unk00) == 0x10, "Struct_140642750_unk00 layout");
}

// Opaque_140642750_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140642750_next;

namespace {
struct Struct_140642750_node;
}
namespace {
// Struct_140642750_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140642750_head {
    Struct_140642750_node* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642750_head) == 0x8, "Struct_140642750_head layout");
}
namespace {
// Struct_140642750_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140642750_node {
    long long next;                    // 00  src: GUESS (low)
    long long prev;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int time;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140642750_node) == 0x20, "Struct_140642750_node layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_1420b56f8;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void Actor_Stagger(Actor* self, float mag, Character* src);  // 14069fc00
extern "C" ProcessLists* DAT_14219e570;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct ListNode {
    ListNode* next;
    ListNode* prev;
    unsigned int id0;
    unsigned int id1;
    unsigned int timestamp;
};
}

// sub_140642750  name: BGSImpactManager::CleanCollisionSoundHistory  // src: FO4_PDB (order: between 140642610 and 140643490; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 214, here 194)
// Walks the intrusive list at self+0x20, unlinks nodes whose key is out of range, and releases each via mm.
long long BGSImpactManager::CleanCollisionSoundHistory(int now /* src: GUESS (low) */) {
    SKD_FN(140642750);
    Struct_140642750_head* head = (Struct_140642750_head*)*(long long***)&this->collisionSoundHistory;  // src: GUESS (medium) list sentinel
    unsigned int flags = 0;  // src: GUESS (low) loop parity bits
    Struct_140642750_node* node;  // src: GUESS (medium) current list node
    if (head)
        node = head->head;
    else
        node = nullptr;
    long long result;  // src: GUESS (low)
    while (1) {
        unsigned int nextFlags = flags | 1;  // src: GUESS (low)
        if ((long long*)node == *(long long**)&this->collisionSoundHistory)
            break;
        result = (unsigned int)(now - node->time);
        if ((unsigned int)result <= iCollisionSoundTimeDelta_Audio)
            break;
        flags = nextFlags & 0xFFFFFFFE;
        Opaque_140642750_next* next = (Opaque_140642750_next*)node->next;  // src: GUESS (medium) saved successor
        *(long long*)node->prev = node->next;
        ((Struct_140642750_unk00*)node->next)->prev = node->prev;
        node->prev = 0;
        node->next = 0;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        result = 0;
        MemoryManager_Instance_cbuffer.Deallocate(node, false);
        node = (Struct_140642750_node*)next;
    }
    return result;
}

// sub_140643490  name: BGSImpactManager::KnockAreaEffect  // src: LE_MAP (?KnockAreaEffect@BGSImpactManager@@QAEXPAVTESObjectREFR@@MM@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
ProcessLists* BGSImpactManager::KnockAreaEffect(float* origin /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float range /* src: GUESS (medium) */) {
    SKD_FN(140643490);
    float originX = origin[0x15];  // src: GUESS (medium)
    float originY = origin[0x16];  // src: GUESS (medium)
    float originZ = origin[0x17];  // src: GUESS (medium)
    float rangeSq = range * range;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    ProcessLists* list = ProcessLists_pInstance;  // src: GUESS (medium)
    while (index < list->highActorHandles.size) {
        unsigned* handle = (unsigned*)(list->highActorHandles.data) + index;  // src: GUESS (medium)
        Actor* refOut = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, (char**)&refOut);
        Actor* ref = refOut;  // src: GUESS (medium)
        if (ref) {
            if ((char*)ref != (char*)origin) {
                Actor* refPos = ref;  // src: GUESS (medium)
                float distSq = (float)((float)((float)(refPos->data.location.x - originX) * (float)(refPos->data.location.x - originX))  // src: GUESS (low)
                                       + (float)((float)(refPos->data.location.y - originY) * (float)(refPos->data.location.y - originY))) +
                               (float)((float)(refPos->data.location.z - originZ) * (float)(refPos->data.location.z - originZ));  // src: GUESS (medium)
                if (distSq <= rangeSq && fabs((float)((float)(rangeSq - distSq) / rangeSq) * radius) > 0.0001f)
                    Actor_Stagger(ref, (float)((float)(rangeSq - distSq) / rangeSq) * radius, 0);  // src: GUESS (low)
            }
        }
        if (ref) {
            long old = _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1);
            if (((old - 1) & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*ref).DeleteThis();
        }
        ++index;
        list = ProcessLists_pInstance;
    }
    PlayerCharacter* globalRef = g_pPlayer;  // src: GUESS (medium)
    if (globalRef) {
        if ((char*)origin != (char*)globalRef) {
            PlayerCharacter* globalPos = globalRef;  // src: GUESS (medium)
            float distSqGlobal = (float)((float)((float)(globalPos->data.location.y - originY) * (float)(globalPos->data.location.y - originY))  // src: GUESS (low)
                                         + (float)((float)(globalPos->data.location.x - originX) * (float)(globalPos->data.location.x - originX))) +
                                 (float)((float)(globalPos->data.location.z - originZ) * (float)(globalPos->data.location.z - originZ));  // src: GUESS (medium)
            if (distSqGlobal <= rangeSq && fabs((float)((float)(rangeSq - distSqGlobal) / rangeSq) * radius) > 0.0001f) {
                Actor_Stagger(globalRef, (float)((float)(rangeSq - distSqGlobal) / rangeSq) * radius, 0);  // src: GUESS (low)
                return nullptr;
            }
        }
    }
    return list;
}

// sub_140643c30  name: BGSImpactManager::CollisionSoundPlayedRecently  // src: FO4_PDB (?CollisionSoundPlayedRecently@BGSImpactManager@@AEAA_NAEBUCollisionSoundHistoryItem@1@_K@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 4.7 above the next one)
// sub_140643c30: searches circular list for matching ID pair and validates age against threshold
bool BGSImpactManager::CollisionSoundPlayedRecently(const unsigned int* ids /* src: GUESS (medium) */, unsigned int now /* src: GUESS (low) */) {
    SKD_FN(140643c30);
    // list head stored at +0x20; the sentinel node marks the end of the ring
    ListNode* head = *(ListNode* const*)((const char*)this + 0x20);  // src: GUESS (medium)
    ListNode* cur = head ? head->next : nullptr;  // src: GUESS (medium)
    ListNode* found = head;  // src: GUESS (medium)

    if (cur != head) {
        do {
            if (found != head)
                break;
            unsigned int curId0 = cur->id0;  // src: GUESS (medium)
            unsigned int want0 = ids[0];  // src: GUESS (medium)
            if ((curId0 == want0 && cur->id1 == ids[1]) || (curId0 == ids[1] && cur->id1 == want0)) {
                found = cur;
            }
            cur = cur->next;
        } while (cur != head);
    }

    if (found == head)
        return false;

    // age check: entry is valid while its age is within the global threshold
    return (now - found->timestamp) <= iCollisionSoundTimeDelta_Audio;
}
