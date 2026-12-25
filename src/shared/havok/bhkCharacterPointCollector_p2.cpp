// bhkCharacterPointCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterPointCollector.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkCharacterPointCollector.cpp.
#include "types/hkpWorldObject.h"
#include "types/hkpShape.h"
#include "types/bhkCharacterPointCollector.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410dd570_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dd570_entries {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410dd570_entries) == 0x18, "Struct_1410dd570_entries layout");
}

namespace {
// Struct_1410dd570_targetRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dd570_targetRoot {
    unsigned char _pad_0[0x48];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x3];
    unsigned int unk4C;  // 4C
};
static_assert(sizeof(Struct_1410dd570_targetRoot) == 0x50, "Struct_1410dd570_targetRoot layout");
}

namespace {
// Struct_1410dd570_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dd570_slot {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1410dd570_slot) == 0x40, "Struct_1410dd570_slot layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a96750[];
extern "C" void** DAT_1420bce08;
extern "C" float DAT_1420d2ef0;
namespace {

struct ArrData;
struct IAllocatorFunctor {
    void* vftbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vftbl(vtbl_141a96750), alloc(a) {}
    __forceinline ~IAllocatorFunctor() {}
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct Node {
    void* unk00;
    unsigned val08;
    unsigned pad0C;
    void* unk10;
    Node* parent;
    signed char off20;
};

struct ContactEvent {
    __m128 v0;
    __m128 v1;
    void* unk20;
    void* unk28;
    Node* nodeA;
    Node* nodeB;
};

struct Elem50 {
    unsigned state;
    unsigned pad04[3];
    __m128 v0;
    __m128 v1;
    Node* rootA;
    unsigned valA;
    unsigned pad3C;
    Node* rootB;
    unsigned valB;
    unsigned pad4C;
};

}
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" float sub_1410941a0(void* a1, void* a2, __m128* a3);

// sub_1410dd570  name: bhkCharacterPointCollector::addCdPoint  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpCdPointCollector; Havok's name for it; CommonLib: AddCdPoint)
// sub_1410dd570: records collision contact entries and queues cloth/phantom contact events
void bhkCharacterPointCollector::addCdPoint(void* contact__p) {
    SKD_FN(1410dd570);
    ContactEvent* contact /* src: GUESS (medium) */ = (ContactEvent*)contact__p;
    TagScope tag(0x37);

    Node* nodeB = contact->nodeB;
    Node* rootB = nodeB;  // src: GUESS (medium)
    Node* walk = nodeB->parent;  // src: GUESS (medium)
    Node* firstParentB = walk;  // src: GUESS (medium)
    for (; walk; walk = walk->parent)
        rootB = walk;

    hkpWorldObject* targetRoot = (hkpWorldObject*)((char*)rootB + rootB->off20);  // src: GUESS (medium)
    Struct_1410dd570_entries* entries = (Struct_1410dd570_entries*)&this->trackedContacts;  // src: GUESS (medium)

    unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned count = entries->unk10;
    unsigned i = 0;
    if (count) {
        do {
            if (matchIdx != 0xFFFFFFFF)
                break;
            Elem50* entryArr = *(Elem50**)entries;  // src: GUESS (medium)
            Node* entryNode = entryArr[i].rootB;  // src: GUESS (medium)
            char* entryTarget = (char*)entryNode + entryNode->off20;  // src: GUESS (medium)
            matchIdx = i;
            if (entryTarget != (char*)targetRoot)
                matchIdx = 0xFFFFFFFF;
            ++i;
        } while (i < count);

        if (matchIdx == 0xFFFFFFFF)
            goto insert_new;

        Elem50* elem = *(Elem50**)entries + matchIdx;  // src: GUESS (medium)
        if (elem->state == 1)
            elem->state = 2;
    } else {
    insert_new:
        __m128 vecA = contact->v0;  // src: GUESS (medium)
        __m128 vecB = contact->v1;  // src: GUESS (medium)
        Node* nodeA = contact->nodeA;
        Node* rootA = nodeA;  // src: GUESS (medium)
        for (Node* parentIt = nodeA->parent; parentIt; parentIt = parentIt->parent)  // src: GUESS (low)
            rootA = parentIt;
        unsigned valA = nodeA->val08;  // src: GUESS (medium)

        Node* rootB2 = nodeB;  // src: GUESS (medium)
        if (firstParentB) {
            Node* parentIt = nodeB->parent;  // src: GUESS (low)
            do {
                rootB2 = parentIt;
                parentIt = parentIt->parent;
            } while (parentIt);
        }
        unsigned valB = nodeB->val08;  // src: GUESS (medium)

        targetRoot->AddReference();  // hkReferencedObject::AddReference

        unsigned newIdx;  // src: GUESS (medium)
        {
            IAllocatorFunctor allocator(((char*)entries));  // src: GUESS (medium)
            newIdx = BSTArrayBase_AddUninitialized(&entries->unk10, &allocator, entries->unk08, 0x50u);
        }
        if (newIdx != 0xFFFFFFFF) {
            Elem50* elem = *(Elem50**)entries + newIdx;
            elem->state = 0;
            elem->v0 = vecA;
            elem->v1 = vecB;
            elem->rootA = rootA;
            elem->valA = valA;
            elem->rootB = rootB2;
            elem->valB = valB;
        }
    }

    bool hasMatch = ((unsigned char)targetRoot->collidable.broadPhaseHandle.type == 1);  // src: GUESS (medium)
    if (!hasMatch)
        hasMatch = ((targetRoot->collidable.broadPhaseHandle.collisionFilterInfo & 0x7F) == 0x1E);

    if (hasMatch) {
        __m128 vecA = contact->v0;  // src: GUESS (medium)
        __m128* pVecB = &contact->v1;  // src: GUESS (medium)
        __m128 vecB = *pVecB;  // src: GUESS (medium)

        Node* rootA = contact->nodeA;  // src: GUESS (medium)
        for (Node* parentIt = rootA->parent; parentIt; parentIt = parentIt->parent)  // src: GUESS (low)
            rootA = parentIt;

        Node* nodeB2 = contact->nodeB;  // src: GUESS (medium)
        Node* rootB2 = nodeB2;  // src: GUESS (medium)
        for (Node* parentIt = nodeB2->parent; parentIt; parentIt = parentIt->parent)  // src: GUESS (low)
            rootB2 = parentIt;

        unsigned valB = nodeB2->val08;  // src: GUESS (medium)
        int kind = ((hkpShape*)nodeB2->unk00)->type;
        int mode;
        if (kind == 3) {
            mode = kind - 1;
            float dist = sub_1410941a0(nodeB2->unk00, nodeB2->unk10, pVecB);  // src: GUESS (medium)
            if (dist > g_bhkCharacterPointCollector_addCdPoint_float) {
                mode = kind - 2;
            } else if (dist < 0.0f) {
                goto after_push;
            }
        } else {
            mode = 0;
        }

        {
            int size = this->hits.size;  // src: GUESS (medium)
            if (size == (this->hits.capacityAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)&this->hits, 0x40);
                size = this->hits.size;
            }
            Struct_1410dd570_slot* slot = &((Struct_1410dd570_slot*)this->hits.data)[(int64_t)size];
            this->hits.size = size + 1;
            *(__m128*)slot = vecA;
            (*(__m128*)&slot->unk10) = vecB;
            slot->unk20 = rootA;
            slot->unk28 = mode;
            slot->unk30 = rootB2;
            slot->unk38 = valB;
        }

    after_push:
        if (kind == 3)
            this->filterOutEdgeHits();
    }
}
