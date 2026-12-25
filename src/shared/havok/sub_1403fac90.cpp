// name: CreateNodeCollisionObject  // src: GUESS (confidence: medium) (allocates a bhkNiCollisionObject, calls SetBody on the node's attach target, then clears flag bits)
// sub_1403fac90: allocates and attaches a bhkCollisionObject to a node if sub_1403fb930 is non-null
#include "types/MemoryManager.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/bhkNiCollisionObject.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct NiNode;

// Opaque_1403fac90_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fac90_node;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141828388[];

extern "C" void* sub_1403fb930(void* a1);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" bhkNiCollisionObject* bhkNiCollisionObject_ctor_6ae10(bhkNiCollisionObject* a1, NiNode* aw2);  // 14106ae10: bhkNiCollisionObject::bhkNiCollisionObject
extern "C" void bhkNiCollisionObject_SetWorldObject(bhkNiCollisionObject* self, void* nw);  // 14106af20: bhkNiCollisionObject::SetBody

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct CollisionObj {
    void* vftable;
    char pad[0x10];
    uint16_t flags;
    char pad2[0x0E];

    static void* operator new(size_t size) {
        TagScope scope(0x45);
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CollisionObj(__int64 a2) {
        bhkNiCollisionObject_ctor_6ae10((bhkNiCollisionObject*)this, (NiNode*)a2);
        vftable = vtbl_141828388;
    }
};
}

extern "C" void sub_1403fac90(Opaque_1403fac90_node* node /* src: GUESS (medium) */, s64 ctorArg /* src: GUESS (low) */) {
    TagScope scope(0x33);
    if (sub_1403fb930(node)) {
        CollisionObj* obj = new CollisionObj(ctorArg);  // src: GUESS (medium)
        bhkSimpleShapePhantom* attachTarget = (bhkSimpleShapePhantom*)sub_1403fb930(node);  // src: GUESS (medium)
        bhkNiCollisionObject_SetWorldObject((bhkNiCollisionObject*)obj, attachTarget);
        // clear flag bits 0, 2, 3 and 6 on the new object
        uint16_t flagBits = obj->flags;  // src: GUESS (medium)
        flagBits &= 0xFFFEu;
        flagBits &= 0xFFFBu;
        flagBits &= 0xFFBFu;
        flagBits &= 0xFFF7u;
        obj->flags = flagBits;
    }
}
