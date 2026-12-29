// name: hkpWorldObject::MarkWorldChildrenFlagged  // src: GUESS (confidence: low) (collects world children into a buffer, ORs bit 1 into +0xF4 of matching entries, then frees the buff)
// sub_14107ffa0: walks child array under a1+0x10, sets |=1 at +0xF4 on matching entries, then frees the buffer via vtable slot 4.
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorld.h"
#include "skd_ints.h"
#include "types/bhkCollisionObject.h"
#include "types/hkpWorldObject.h"
#include "global_names.h"  // global names
struct Node1402fa190;
extern "C" bhkRigidBody* bhkCollisionObject_func(void* self);  // 1402fa190
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(void* out, hkpWorldObject* self, int key);  // 141047d80
extern "C" long long NiNode_FindCollisionObject(void* self);  // 141052030
extern "C" void CollectHavokRefObjectsRecursive_53330(void* self, void* a2);  // 141053330
extern "C" char DAT_1420bce08[];

namespace {
struct Buf {
    long long ptr;  // array storage pointer
    int count;  // number of entries used
    int cap;  // capacity; sign bit marks the buffer as non-owning
    __forceinline ~Buf() {
        if (cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)ptr, (unsigned int)(8 * (cap & 0x3fffffff)));
    }
};
}

extern "C" void sub_14107ffa0(hkpWorldObject* self /* src: GUESS (medium) */) {
    hkpWorld* world = self->world;
    if (world) {
        Buf buf;  // src: GUESS (low)
        buf.ptr = 0;
        buf.count = 0;
        bhkCollisionObject* owner = (bhkCollisionObject*)NiNode_FindCollisionObject(world);  // src: GUESS (low)
        hkpWorldObject* node;  // src: GUESS (low)
        if (owner)
            node = (hkpWorldObject*)bhkCollisionObject_func(owner);
        else
            node = 0;
        buf.ptr = 0;
        buf.count = 0;
        buf.cap = 0x80000000;
        CollectHavokRefObjectsRecursive_53330(world, &buf);  // src: GUESS (low)
        int i = 0;  // src: GUESS (low)
        int count = buf.count;  // src: GUESS (medium)
        if (buf.count > 0) {
            s64 offset = 0;  // src: GUESS (medium) byte offset into buf.ptr
            do {
                if (!node)
                    break;
                hkpWorldObject* child = (hkpWorldObject*)*(long long*)(buf.ptr + offset);  // src: GUESS (medium)
                if (((long long)child) != (long long)node->world && !child->world) {
                    unsigned long long tmp[2];  // src: GUESS (low) out buffer for sub_141047d80
                    void** result = (void**)hkpWorldObject_GetProperty_47d80(tmp, child, 2);  // src: GUESS (low)
                    hkpWorldObject* obj = (hkpWorldObject*)(*result);  // src: GUESS (low)
                    *(unsigned int*)&obj->world->pendingBodyOperationsCount |= 1u;
                    count = buf.count;
                }
                ++i;
                offset += 8;
            } while (i < count);
        }
        buf.count = 0;
    }
}
