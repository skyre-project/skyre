// name: TESObjectREFR::ProcessChildObjects  // src: GUESS (confidence: low) (locks self, scans child array, uses ctx position and ref-count state transitions on children)
// Lock-guarded scan of child-object array: ref-count, flag fixups via sub_140519970/sub_141510c90, then sub_140514ca0 release.
#include "types/BSMultiBound.h"
#include "types/BSMultiBoundNode.h"
#include "types/BSCullingProcess.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSMultiBoundShape.h"

namespace {
// Struct_LockRelease_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_LockRelease_obj {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x8];  // 1C
};
}

namespace {
// Struct_140512120_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512120_base {
    unsigned char _pad_0[0x1F8];
    unsigned char entryQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int slotCount;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140512120_base) == 0x22C, "Struct_140512120_base layout");
}

namespace {
// Struct_140512120_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512120_child {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140512120_child) == 0x10, "Struct_140512120_child layout");
}

namespace {
// Struct_140512120_ctxPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512120_ctxPtr {
    void* ctxObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140512120_ctxPtr) == 0x8, "Struct_140512120_ctxPtr layout");
}

namespace {
// Struct_140512120_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512120_self {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    unsigned int lock;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140512120_self) == 0x20, "Struct_140512120_self layout");
}

namespace {
// Struct_140512120_childRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140512120_childRef {
    unsigned char _pad_0[0xC];
    unsigned int expected;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* link;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140512120_childRef) == 0x30, "Struct_140512120_childRef layout");
}

namespace {
// Struct_140512120_ctxObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140512120_ctxObj {
    void* cullProcess;                        // 00  src: GUESS (medium)
    void* ctxSub;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140512120_ctxObj) == 0x10, "Struct_140512120_ctxObj layout");
}

namespace {
// Struct_140512120_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140512120_link {
    void* boundNode;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* linkB;                        // 10  src: GUESS (low)
    void* linkA;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140512120_link) == 0x20, "Struct_140512120_link layout");
}

extern "C" bool BGSTerrainNode_CheckNodeIntersectsViewFrustum2D(char* boundObj /* src: GUESS (low) */);  // 140519970
struct ShadowSceneNode;
extern "C" void BSResource_EntryQueue_Push_14ca0(char* slotBase /* src: GUESS (low) */, char* entry /* src: GUESS (low) */, unsigned int slotIndex /* src: GUESS (low) */);  // 140514ca0
extern "C" void ShadowSceneNode_UpdateMultiboundVisibility_10c90(ShadowSceneNode* self, BSMultiBoundNode* owner, void* ctx, BSCullingProcess* cull);  // 141510c90
extern "C" char DAT_1420b3360[];
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char* DAT_1431fd0e8;

namespace {
struct LockRelease {
    char* obj;  // src: GUESS (low)
    LockRelease(char* owner /* src: GUESS (low) */) : obj(owner) {}
    __forceinline ~LockRelease() {
        _InterlockedDecrement((volatile long*)&((Struct_LockRelease_obj*)obj)->unk1C[0]);
        _mm_mfence();
    }
};
}

extern "C" char sub_140512120(Struct_140512120_self* self /* src: GUESS (medium) */, Struct_140512120_ctxPtr* ctxPtr /* src: GUESS (medium) */) {
    LockRelease guard(((char*)self));  // src: GUESS (low)
    unsigned int cur = self->lock;  // src: GUESS (medium)
    unsigned int unlocked;  // src: GUESS (low)
    do {
        unlocked = cur & 0x7FFFFFFFu;
        cur = _InterlockedCompareExchange((volatile long*)&self->lock, unlocked + 1, unlocked);
    } while (cur != unlocked);

    char ret = 0;  // src: GUESS (medium)
    for (unsigned int idx = 0; idx < self->capacity; ++idx) {  // src: GUESS (medium)
        Struct_140512120_child* child = (Struct_140512120_child*)((char**)self->entries)[idx];  // src: GUESS (medium)
        if (!child || (char*)child == g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry)
            continue;
        unsigned int flagBits = (child->stateFlags & 0x70000000u) + 0xD0000000u;  // src: GUESS (low)
        if ((flagBits & 0xEFFFFFFFu) != 0)
            continue;

        Struct_140512120_childRef* childRef = (Struct_140512120_childRef*)child;  // src: GUESS (medium)
        _InterlockedIncrement((volatile long*)&childRef->expected);
        Struct_140512120_ctxObj* ctxObj = (Struct_140512120_ctxObj*)ctxPtr->ctxObj;  // src: GUESS (medium)
        BSCullingProcess* ctxSub = (BSCullingProcess*)ctxObj->ctxSub;  // src: GUESS (medium)
        float pos[3];  // src: GUESS (low)
        pos[0] = *(float*)&ctxSub->planes.basePlaneStates;
        pos[1] = *(float*)&ctxSub->planes.unk68;
        pos[2] = *(float*)&ctxSub->planes.unk6C;

        Struct_140512120_link* link = (Struct_140512120_link*)childRef->link;  // src: GUESS (medium)
        if (link) {
            BSMultiBoundNode* linkA = (BSMultiBoundNode*)link->linkA;  // src: GUESS (low)
            BSMultiBoundNode* linkB = (BSMultiBoundNode*)link->linkB;  // src: GUESS (low)
            ret = BGSTerrainNode_CheckNodeIntersectsViewFrustum2D((char*)link->boundNode) ? 1 : 0;
            if (ret) {
                if (linkA) {
                    linkA->multiBound->data->cullResult = 0;
                    ShadowSceneNode_UpdateMultiboundVisibility_10c90(g_pMainShadowSceneNode, linkA, pos, (BSCullingProcess*)ctxObj->cullProcess);
                }
                if (linkB) {
                    linkB->multiBound->data->cullResult = 0;
                    ShadowSceneNode_UpdateMultiboundVisibility_10c90(g_pMainShadowSceneNode, linkB, pos, (BSCullingProcess*)ctxObj->cullProcess);
                }
            } else {
                if (linkA)
                    *(unsigned int*)&linkA->multiBound->data->cullResult = 2;
                if (linkB)
                    *(unsigned int*)&linkB->multiBound->data->cullResult = 2;
            }
        }

        if (childRef) {
            Struct_140512120_base* base = (Struct_140512120_base*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium)
            unsigned int expected = childRef->expected;  // src: GUESS (medium)
            unsigned int prevState;  // src: GUESS (low)
            do {
                while (1) {
                    prevState = expected;
                    if (expected == 0x30000001u)
                        break;
                    expected = _InterlockedCompareExchange((volatile long*)&childRef->expected, expected - 1, expected);
                    if (expected == prevState)
                        goto LABEL_22;
                }
                expected = _InterlockedCompareExchange((volatile long*)&childRef->expected, 0x40000000L, 0x30000001L);
            } while (expected != 0x30000001u);
            BSResource_EntryQueue_Push_14ca0((char*)&base->entryQueue, (char*)childRef, base->slotCount + 1);
        }
    LABEL_22:;
    }
    return ret;
}
