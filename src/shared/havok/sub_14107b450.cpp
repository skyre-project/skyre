// name: bhkRigidBody::CollectBodiesAndNodes  // src: GUESS (confidence: low) (attaches a new node via SetBody, appends refObj to bodies array, gathers matching children's nodes i)
#include "types/bhkRefObject.h"
#include "types/bhkBlendCollisionObject.h"
#include "types/NiNode.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/bhkRigidBody.h"
#include <intrin.h>
// sub_14107b450: resolve object under a2, optionally spawn+attach node, then gather matching children of a2 into a4.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14107b450_typeInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107b450_typeInfo {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107b450_typeInfo) == 0x10, "Struct_14107b450_typeInfo layout");
}

// Opaque_14107b450_childNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107b450_childNode;

struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);  // 140aa3780
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420bce08[];
extern "C" char DAT_143337a70[];

// outBodies / outNodes: ArrData sinks that receive objects and nodes
extern "C" void sub_14107b450(char* ctx /* src: GUESS (low) */, bhkRigidBody* rigidBody /* src: GUESS (high) */, ArrData* outBodies /* src: GUESS (medium) */, ArrData* outNodes /* src: GUESS (medium) */) {
    (void)ctx;
    if (!rigidBody)
        return;
    hkReferencedObject* refObj = rigidBody->referencedObject;  // src: GUESS (medium)
    u64 out;
    bhkNiCollisionObject* node = (bhkNiCollisionObject*)*hkpWorldObject_GetProperty_47d80(&out, (char*)refObj, 2);  // src: GUESS (medium)
    NiNode* attachTarget = 0;  // src: GUESS (low)
    if (node)
        attachTarget = (NiNode*)node->sceneObject;
    if (attachTarget && !node->AsBhkBlendCollisionObject()) {
        _InterlockedIncrement((volatile long*)&rigidBody->_refCount);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        bhkBlendCollisionObject* newNode = (bhkBlendCollisionObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
        if (newNode)
            newNode = newNode->Construct_14108cd60(attachTarget);
        newNode->heirGain = 1.0f;
        newNode->SetBody((bhkSimpleShapePhantom*)rigidBody);
        if (_InterlockedExchangeAdd((volatile long*)&rigidBody->_refCount, -1) == 1)
            rigidBody->DeleteThis();
    }
    if (node && ((unsigned char (*)(char*))(*(bhkNiCollisionObject_vtbl**)node)->QIncludedInSkeleton)((char*)node)) {
        int bodyCount = outBodies->count;  // src: GUESS (medium)
        if (bodyCount == (int)(outBodies->cap & 0x3fffffffu)) {
            hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, outBodies, 8);
            bodyCount = outBodies->count;
        }
        outBodies->data[bodyCount] = refObj;
        ++outBodies->count;
        // gather children whose type chain matches DAT_143337a70
        for (unsigned i = 0; i < rigidBody->constraints.size; i++) {  // src: GUESS (medium)
            char* child = ((char**)*(char**)&rigidBody->constraints.data)[i];  // src: GUESS (medium)
            if (child) {
                Struct_14107b450_typeInfo* typeInfo = (Struct_14107b450_typeInfo*)((NiObject*)child)->GetRTTI();  // src: GUESS (low)
                char matched;  // src: GUESS (low)
                if (typeInfo) {
                    while ((char*)typeInfo != g_strbhkConstraint) {
                        typeInfo = (Struct_14107b450_typeInfo*)typeInfo->next;
                        if (!typeInfo)
                            goto L22;
                    }
                    matched = 1;
                } else {
                L22:
                    matched = 0;
                }
                char* matchedChild = 0;  // src: GUESS (low)
                if (matched)
                    matchedChild = child;
                if (matchedChild) {
                    Opaque_14107b450_childNode* childNode = (Opaque_14107b450_childNode*)*(char**)&((bhkRefObject*)matchedChild)->referencedObject;  // src: GUESS (medium)
                    int nodeCount = outNodes->count;  // src: GUESS (medium)
                    if (nodeCount == (int)(outNodes->cap & 0x3fffffffu)) {
                        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, outNodes, 8);
                        nodeCount = outNodes->count;
                    }
                    outNodes->data[nodeCount] = childNode;
                    ++outNodes->count;
                }
            }
        }
    }
}
