// name: bhkRagdollController::ApplyBoneTransformWithUndo  // src: GUESS (confidence: low) (looks up a node by key, pushes its old transform into a paged queue, then writes new transform value)
// Reconstructs sub_14107ae80 (RVA 0x107ae80): records previous node transform state into a paged undo/command list and applies new transform values.
#include "types/bhkRagdollController.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14107ae80_curBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107ae80_curBlock {
    unsigned char _pad_0[0x900];
    unsigned char nextBlock[0x8];  // 900  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14107ae80_curBlock) == 0x908, "Struct_14107ae80_curBlock layout");
}

namespace {
// Struct_14107ae80_subNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107ae80_subNode {
    unsigned char _pad_0[0x48];
    unsigned char localTransform[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14107ae80_subNode) == 0x50, "Struct_14107ae80_subNode layout");
}

namespace {
// Struct_14107ae80_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107ae80_block {
    unsigned char _pad_0[0x48];
    unsigned char items[0x8B8];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* freeList;                       // 900  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107ae80_block) == 0x908, "Struct_14107ae80_block layout");
}

namespace {
// Struct_14107ae80_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107ae80_node {
    unsigned char _pad_0[0x48];
    unsigned char localTransform[0xE8];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* bones;                       // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107ae80_node) == 0x138, "Struct_14107ae80_node layout");
}

namespace {
// Struct_14107ae80_node1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107ae80_node1 {
    unsigned char _pad_0[0x48];
    unsigned char rotation[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationMiddle[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int rotationTail;                          // 68  src: GUESS (low)
    unsigned char _pad_6C[0xC4];
    char* bones;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107ae80_node1) == 0x138, "Struct_14107ae80_node1 layout");
}

namespace {
// Struct_14107ae80_node2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107ae80_node2 {
    unsigned char _pad_0[0x6C];
    int translateX;                          // 6C  src: GUESS (low)
    int translateY;                          // 70  src: GUESS (low)
    int translateZ;                          // 74  src: GUESS (low)
    unsigned char _pad_78[0xB8];
    char* bones;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107ae80_node2) == 0x138, "Struct_14107ae80_node2 layout");
}

namespace {
// Struct_14107ae80_entry1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107ae80_entry1 {
    unsigned char _pad_0[0x10];
    float rotationMiddle;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    int rotationTail;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4C];
    void* node;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107ae80_entry1) == 0x78, "Struct_14107ae80_entry1 layout");
}

namespace {
// Struct_14107ae80_nodeEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107ae80_nodeEntry {
    unsigned char _pad_0[0x70];
    void* subNode;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_14107ae80_nodeEntry) == 0x78, "Struct_14107ae80_nodeEntry layout");
}

namespace {
// Struct_14107ae80_entry2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107ae80_entry2 {
    unsigned char _pad_0[0x24];
    int translateX;                          // 24  src: GUESS (low)
    int translateY;                          // 28  src: GUESS (low)
    int translateZ;                          // 2C  src: GUESS (low)
    unsigned char _pad_30[0x40];
    void* node;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107ae80_entry2) == 0x78, "Struct_14107ae80_entry2 layout");
}

namespace {
// Struct_14107ae80_srcState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107ae80_srcState {
    unsigned char _pad_0[0x30];
    void* replacement;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x10];
    unsigned char rotation[0x10];          // 48  src: GUESS (low)
    unsigned char rotationMiddle[0x10];          // 58  src: GUESS (low)
    int rotationTail;                          // 68  src: GUESS (low)
    int translateX;                          // 6C  src: GUESS (low)
    int translateY;                          // 70  src: GUESS (low)
    int translateZ;                          // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_14107ae80_srcState) == 0x78, "Struct_14107ae80_srcState layout");
}

typedef uint64_t u64;

extern "C" u64* ScrapHeap_Allocate(char* heap, u64 size, u64 align);  // 140cdf660
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" bool BSFlattenedBoneTree_GetBoneByName(void* a1, void* key, long long* out);  // 140ef4930

extern "C" char DAT_1420cefc0[];

namespace {

struct StringGuard {
    void* ptr;
    __forceinline StringGuard(void* const* src) {
        BSFixedString_ctor_b1040(&ptr, src);
    }
    __forceinline ~StringGuard() {
        BSFixedString_Release((clib::BSFixedString*)&ptr);
    }
};

struct TransformPart1 {
    __m128 v0;
    __m128 v1;
    int v2;
};

struct TransformData {
    __m128 v0;
    __m128 v1;
    int v2;
    float f0;
    float f1;
    float f2;
    float f3;
};

union NodeRefUnion {
    struct {
        char* ptr;
        int idx;
        int pad;
    } s;
    __m128 vec;
};

// 0x48-byte queue entries, 32 to a 0x900 block: floats, since an __m128 member would be aligned up to +0x40 and
// the 16 bytes of the node reference would run into the next entry
struct QueueItem {
    float v0[4];
    float v1[4];
    int v2;
    float f0;
    float f1;
    float f2;
    float f3;
    int pad;
    float refVec[4];  // 38
};
static_assert(sizeof(QueueItem) == 0x48, "QueueItem layout");

struct PagedQueue {
    char* heap;
    void* unk08;
    u64** tailNextPtr;
    char* curBlock;
    char* freeList;
    char* writePtr;
    char* firstBlock;
    uint32_t count;
};

struct Context {
    void* target;
    PagedQueue* queue;
    void* specialKey;
};

}  // namespace

extern "C" __int64 __fastcall sub_14107ae80(Context* ctx /* src: GUESS (high) */, bhkRagdollController* request /* src: GUESS (medium) */) {
    Struct_14107ae80_srcState* srcState = (Struct_14107ae80_srcState*)request;  // src: GUESS (medium)
    StringGuard key((void* const*)&request->unk10);
    if (key.ptr == ctx->specialKey) {
        srcState = (Struct_14107ae80_srcState*)srcState->replacement;
    }

    NodeRefUnion ref;
    ref.s.ptr = nullptr;
    ref.s.idx = -1;

    if (BSFlattenedBoneTree_GetBoneByName(ctx->target, &key.ptr, (long long*)&ref)) {
        const TransformData* srcData = (const TransformData*)NiTransform_IDENTITY;  // src: GUESS (medium)
        Struct_14107ae80_node* node = (Struct_14107ae80_node*)ref.s.ptr;  // src: GUESS (medium)
        if (node) {
            int nodeIdx = ref.s.idx;  // src: GUESS (medium)
            if (nodeIdx < 0) {
                srcData = (const TransformData*)&node->localTransform;
            } else {
                Struct_14107ae80_nodeEntry* nodeEntry = (Struct_14107ae80_nodeEntry*)(node->bones + ((int64_t)nodeIdx << 7));  // src: GUESS (medium)
                Struct_14107ae80_subNode* subNode = (Struct_14107ae80_subNode*)nodeEntry->subNode;  // src: GUESS (medium)
                srcData = (const TransformData*)&subNode->localTransform;
                if (!subNode) {
                    srcData = (const TransformData*)nodeEntry;
                }
            }
        }

        __m128 loc0 = _mm_loadu_ps((const float*)&srcData->v0);  // src: GUESS (low)
        __m128 loc1 = _mm_loadu_ps((const float*)&srcData->v1);  // src: GUESS (low)
        int locFlags = srcData->v2;  // src: GUESS (low)
        float scale0 = srcData->f0;  // src: GUESS (low)
        float scale1 = srcData->f1;  // src: GUESS (low)
        float scale2 = srcData->f2;  // src: GUESS (low)
        float scale3 = srcData->f3;  // src: GUESS (low)
        __m128 refVec = ref.vec;  // src: GUESS (low)

        PagedQueue* queue = ctx->queue;
        Struct_14107ae80_curBlock* curBlock = (Struct_14107ae80_curBlock*)queue->curBlock;
        Struct_14107ae80_block* block;  // src: GUESS (medium)
        if (!curBlock || (block = (Struct_14107ae80_block*)queue->writePtr, (char*)block == (char*)&curBlock->nextBlock)) {
            block = (Struct_14107ae80_block*)queue->freeList;
            if (block) {
                queue->freeList = block->freeList;
            } else {
                block = (Struct_14107ae80_block*)ScrapHeap_Allocate(queue->heap, 0x908u, 0x10u);
            }
            block->freeList = 0;
            *queue->tailNextPtr = (u64*)block;
            queue->tailNextPtr = (u64**)&block->freeList;
            queue->curBlock = (char*)block;
            queue->writePtr = (char*)block;
            if (!queue->firstBlock) {
                queue->firstBlock = (char*)block;
            }
        }
        queue->writePtr = (char*)&block->items;
        ++queue->count;

        QueueItem* item = (QueueItem*)block;  // src: GUESS (medium)
        _mm_storeu_ps(item->v0, loc0);
        _mm_storeu_ps(item->v1, loc1);
        item->v2 = locFlags;
        item->f0 = scale0;
        item->f1 = scale1;
        item->f2 = scale2;
        item->f3 = scale3;
        _mm_storeu_ps(item->refVec, refVec);

        Struct_14107ae80_node1* node1 = (Struct_14107ae80_node1*)ref.s.ptr;  // src: GUESS (medium)
        if (node1) {
            __m128 savedPos = _mm_loadu_ps((const float*)&srcState->rotation);  // src: GUESS (low)
            int idx1 = ref.s.idx;  // src: GUESS (medium)
            Struct_14107ae80_entry1* entry1;  // src: GUESS (medium)
            if (idx1 < 0 || (entry1 = (Struct_14107ae80_entry1*)(node1->bones + ((int64_t)idx1 << 7)), (node1 = (Struct_14107ae80_node1*)entry1->node) != nullptr)) {
                _mm_storeu_ps((float*)&node1->rotation, savedPos);
                _mm_storeu_ps((float*)&node1->rotationMiddle, _mm_loadu_ps((const float*)&srcState->rotationMiddle));
                node1->rotationTail = srcState->rotationTail;
            } else {
                _mm_storeu_ps((float*)entry1, savedPos);
                _mm_storeu_ps(&entry1->rotationMiddle, _mm_loadu_ps((const float*)&srcState->rotationMiddle));
                entry1->rotationTail = srcState->rotationTail;
            }

            _ReadWriteBarrier();
            Struct_14107ae80_node2* node2 = (Struct_14107ae80_node2*)ref.s.ptr;  // src: GUESS (medium)
            if (node2) {
                int idx2 = ref.s.idx;  // src: GUESS (medium)
                int val0;  // src: GUESS (low)
                if (idx2 < 0) {
                    val0 = srcState->translateX;
                } else {
                    Struct_14107ae80_entry2* entry2 = (Struct_14107ae80_entry2*)(node2->bones + ((int64_t)idx2 << 7));  // src: GUESS (medium)
                    node2 = (Struct_14107ae80_node2*)entry2->node;
                    val0 = srcState->translateX;
                    if (!node2) {
                        entry2->translateX = val0;
                        entry2->translateY = srcState->translateY;
                        entry2->translateZ = srcState->translateZ;
                        return 0;
                    }
                }
                node2->translateX = val0;
                node2->translateY = srcState->translateY;
                node2->translateZ = srcState->translateZ;
            }
        }
    }
    return 0;
}
