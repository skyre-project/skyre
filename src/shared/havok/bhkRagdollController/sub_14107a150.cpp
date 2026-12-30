// name: bhkRagdollController::VisitNodesMatchingQuery  // src: GUESS (confidence: low) (recursive walk over child array at nodeData+0x118, tests a vtable hook, clears query flag on match)
// Recursive visitor: match query ids against node's child, optional vtable hook, then recurse over children.
#include "types/bhkCollisionObject.h"
#include "types/bhkRefObject.h"

namespace {
// Struct_14107a150_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107a150_node {
    unsigned char _pad_0[0x40];
    char* collisionObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107a150_node) == 0x48, "Struct_14107a150_node layout");
}

namespace {
// Struct_14107a150_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107a150_query {
    void* ids;                        // 00  src: GUESS (low)
    char isMissing;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14107a150_query) == 0x10, "Struct_14107a150_query layout");
}

namespace {
// Struct_14107a150_nodeData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107a150_nodeData {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14107a150_nodeData) == 0x128, "Struct_14107a150_nodeData layout");
}

namespace {
// Struct_14107a150_ids: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107a150_ids {
    unsigned char _pad_0[0x10];
    void* rigidBodies;                        // 10  src: GUESS (medium)
    int idCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x14];
    void* bodyIndices;                        // 30  src: GUESS (medium)
    int subCount;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14107a150_ids) == 0x40, "Struct_14107a150_ids layout");
}
struct Node1402fa190;
extern "C" bhkRigidBody* bhkCollisionObject_func(void* self);  // bhkCollisionObject::func
extern "C" unsigned int sub_14107a150(Struct_14107a150_node* node /* src: GUESS (low) */, Struct_14107a150_query* query /* src: GUESS (low) */);

extern "C" unsigned int sub_14107a150(Struct_14107a150_node* node /* src: GUESS (low) */, Struct_14107a150_query* query /* src: GUESS (low) */) {
    unsigned int childIndex = 0;  // src: GUESS (medium)
    unsigned int found = 0;  // src: GUESS (medium)
    if (!node) return 0;
    bhkCollisionObject* target = (bhkCollisionObject*)node->collisionObject;  // src: GUESS (medium)
    unsigned long long key = 0;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    if (!target || !query->ids) goto tail;
    {
        bhkRefObject* obj = (bhkRefObject*)bhkCollisionObject_func(target);  // src: GUESS (medium)
        if (!obj) goto tail;
        Struct_14107a150_ids* ids = (Struct_14107a150_ids*)query->ids;  // src: GUESS (medium)
        idx = 0;
        key = (unsigned long long)obj->referencedObject;
        int idCount = ids->idCount;  // src: GUESS (medium)
        if (idCount <= 0) goto L17;
        {
            int i = 0;  // src: GUESS (low)
            void** cur = (void**)ids->rigidBodies;  // src: GUESS (medium)
            while (*cur != (void*)key) {
                idx = idx + 1;
                i++;
                cur++;
                if (i >= idCount) goto L17;
            }
        }
        if (idx == 0xFFFFFFFFu) goto L17;
        key = 0;
        int subCount = ids->subCount;  // src: GUESS (medium)
        if (subCount <= 0) goto L17;
        {
            int i = 0;  // src: GUESS (low)
            unsigned int* cur = (unsigned int*)ids->bodyIndices;  // src: GUESS (medium)
            while (*cur != idx) {
                key = (unsigned int)(key + 1);
                i++;
                cur++;
                if (i >= subCount) goto L17;
            }
        }
        if ((unsigned int)key != 0xFFFFFFFFu) goto tail;
    L17:
        // vtable hook on target decides whether the query matches; a hit clears the query flag
        if (((bool (*)(char*, unsigned int, unsigned long long))(*(bhkCollisionObject_vtbl**)(target))->QIncludedInSkeleton)((char*)target, idx, key)) {
            query->isMissing = 0;
            found = 1;
        }
    }
tail: {
    Struct_14107a150_nodeData* nodeData = (Struct_14107a150_nodeData*)(*(void* (**)(char*))(*(char**)node + 0x18))((char*)node);  // src: GUESS (low)
    if (!nodeData) return found;
    unsigned int childCount = nodeData->childCount;  // src: GUESS (medium)
    if (!childCount) return found;
    size_t childOffset = 0;  // src: GUESS (medium)
    unsigned int result = 0;
    while (found != 1) {
        result = sub_14107a150((Struct_14107a150_node*)(*(char**)((char*)nodeData->children + childOffset)), query);
        ++childIndex;
        childOffset += 8;
        found = result;
        if (childIndex >= childCount) return result;
    }
}
    return found;  // src: GUESS (low)
}
