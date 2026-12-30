// BSRagdollContactListenerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRagdollContactListenerModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSRagdollContactListenerModifier.cpp.
#include "types/hkReferencedObject.h"
#include "types/hkpEntity.h"
#include "types/RagdollContactModifierHolder.h"
#include "types/BSRagdollContactListenerModifier.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <stddef.h>
#include "types/hkbBoneIndexArray.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb2500_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb2500_list {
    unsigned char _pad_0[0x30];
    long long indices;                    // 30  src: GUESS (medium)
    int indexCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bb2500_list) == 0x40, "Struct_140bb2500_list layout");
}

namespace {
// Struct_140bb2500_this: the part of an object this function uses; src: SHAPE (a view, used as BSRagdollContactListenerModifier by the code it comes from or goes to, field names from there)
struct Struct_140bb2500_this {
    unsigned char _pad_0[0x50];
    unsigned char __vftable_hkpContactListener_[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb2500_this) == 0x58, "Struct_140bb2500_this layout");
}

namespace {
// Struct_140bb2790_srcShape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb2790_srcShape {
    unsigned char _pad_0[0x10];
    char* shapeData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb2790_srcShape) == 0x18, "Struct_140bb2790_srcShape layout");
}

// hkbBoneIndexArray in sub_140bb2790: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140bb2790_shapeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb2790_shapeData {
    unsigned char _pad_0[0x18];
    int indexCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bb2790_shapeData) == 0x20, "Struct_140bb2790_shapeData layout");
}

namespace {
// Struct_140bb2790_tlsSlots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb2790_tlsSlots {
    unsigned char _pad_0[0x58];
    void* memMgr;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb2790_tlsSlots) == 0x60, "Struct_140bb2790_tlsSlots layout");
}
namespace {
// Struct_140bb2500_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb2500_owner {
    unsigned char _pad_0[0x10];
    long long rigidBodies;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    long long boneMap;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb2500_owner) == 0x38, "Struct_140bb2500_owner layout");
}
extern "C" long long hkbRagdollDriver_getRagdoll(long long);  // 140ac6cb0
extern "C" long long hkbContext_getWorld(void* p);  // 140acae70
extern "C" void hkArrayUtil_reserve(void* tag, void* arr, int n, int elem);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void* tag, void* arr, int elem);  // 140aa3780
extern "C" void hkpWorld_updateCollisionFilterOnEntity(hkpWorld* a, hkpEntity* b, int c, int d);  // 140b56fd0
struct hkReferencedObject;
extern "C" char vtbl_1420bce08[];
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
struct RefObj;
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_141a03038[];
extern "C" char DAT_141a03108[];
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void* hkbBoneIndexArray_ctor(void* a, void* b);  // 140b16830
extern "C" char DAT_1419c0800[];
extern "C" char* hkStringPtr_ctor_a77c0(void* a);  // 140aa77c0
extern "C" long long BSRagdollContactListenerModifier_UpdateContactListeners(RagdollContactModifierHolder* a1, BSRagdollContactListenerModifier* a2, bool a3);  // 140bb1c50
namespace {
// Struct_140bb1fe0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb1fe0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb1fe0_DAT_1420bce08) == 0x28, "Struct_140bb1fe0_DAT_1420bce08 layout");
}
// Opaque_140bb1fe0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb1fe0_a2;
namespace {
struct Lifo {
    void* pad0[2];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
};
typedef Lifo Arena;

struct ArrData {
    int16_t* data;
    int size;
    int capacityAndFlags;
    int16_t* localMemory;
    int initialCapacity;
};

struct Alloc140aa66b0 {
    void** vftable;
};

struct TableEntry;
struct TableView {
    uint64_t m_elem[2];
    char* m_localMemory;
    uint32_t m_size;
};
typedef TableView HashTable;
typedef TableView Map;
}
extern "C" void** DAT_1420bce08;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);  // 140aa3430
extern "C" void hkMapBase_dtor(void* self);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" int hkMapBase_getSizeInBytesFor(int numOfKeys);  // 140aa6930
extern "C" uint64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const HashTable* table, uint64_t key, uint64_t defaultVal);  // 140aa6960
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_init(TableView* self, TableEntry* buffer, uint32_t byteSize);  // 140aa69f0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(unsigned long long* self, unsigned long long v, int unused);  // 140aa77f0
namespace {
// Struct_140bb2470_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb2470_entry {
    unsigned char _pad_0[0x1C];
    float distance;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb2470_entry) == 0x20, "Struct_140bb2470_entry layout");
}
namespace {
// Struct_140bb2470_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb2470_ctx {
    unsigned char _pad_0[0x8];
    long long bodyA;                    // 08  src: GUESS (medium)
    long long bodyB;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    long long contactPoint;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb2470_ctx) == 0x30, "Struct_140bb2470_ctx layout");
}
namespace {
// Struct_140bb2470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb2470_self {
    unsigned char _pad_0[0x20];
    char hasExternalContact;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
    long long bodies;                    // 28  src: GUESS (low)
    int bodyCount;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140bb2470_self) == 0x38, "Struct_140bb2470_self layout");
}

// sub_140bb2500  name: BSRagdollContactListenerModifier::attachListener  // src: LE_MAP (?attachListener@BSRagdollContactListenerModifier@@QAEXABVhkbContext@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 10.1)
// sub_140bb2500 -- collect child objects referenced by an index list into the array at +0x78 (addref, init, push)
void BSRagdollContactListenerModifier::attachListener(RagdollContactModifierHolder* holder /* src: GUESS (low) */) {
    SKD_FN(140bb2500);
    this->detachListener();  // ClearContactListeners first
    if (this->bones != nullptr && (long long)holder->character != 0 && *(long long*)((long long)holder->character + 0x30) != 0 && hkbRagdollDriver_getRagdoll(*(long long*)((long long)holder->character + 0x30)) != 0 && hkbContext_getWorld(holder) != 0) {
        int childCount = *(int*)((long long)this->bones + 0x38);  // src: GUESS (medium)
        if ((int)(this->ragdollRigidBodiesCapacityAndFlags & 0x3fffffff) < childCount) hkArrayUtil_reserve(vtbl_1420bce08, &this->ragdollRigidBodiesData, childCount, 8);
        Struct_140bb2500_list* list = (Struct_140bb2500_list*)*(long long*)&this->bones;  // src: GUESS (medium)
        int loopIdx = 0;  // src: GUESS (high)
        if (0 < list->indexCount) {
            long long byteOff = 0;  // src: GUESS (medium)
            do {
                list = (Struct_140bb2500_list*)list->indices;
                Struct_140bb2500_owner* owner;  // src: GUESS (medium)
                if (*(long long*)((long long)holder->character + 0x30) == 0)
                    owner = 0;
                else
                    owner = (Struct_140bb2500_owner*)hkbRagdollDriver_getRagdoll(*(long long*)((long long)holder->character + 0x30));  // retail 0x140bb25c7: rcx = (*holder)+0x30 (src: GUESS (low))
                int childIdx = *(int*)(owner->boneMap + (long long)*(short*)((long long)list + byteOff) * 4);  // src: GUESS (medium)
                hkpEntity* child;  // src: GUESS (medium)
                if (-1 < childIdx && (child = (hkpEntity*)*(char**)(owner->rigidBodies + (long long)childIdx * 8)) != 0 && (child->memSizeAndFlags & 0x7fff) != 0) {
                    if ((char)child->motion.type == 4) {
                        child->collidable.broadPhaseHandle.objectQualityType = 9;
                        if (child->world != nullptr) hkpWorld_updateCollisionFilterOnEntity(child->world, child, 0, 1);
                    }
                    child->AddContactListener(((Struct_140bb2500_this*)this)->__vftable_hkpContactListener_);  // hkpEntity::AddContactListener
                    child->AddReference();  // hkReferencedObject::AddReference
                    if (this->ragdollRigidBodiesSize == (this->ragdollRigidBodiesCapacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(vtbl_1420bce08, &this->ragdollRigidBodiesData, 8);
                    *(char**)(this->ragdollRigidBodiesData + (long long)*(int*)&this->ragdollRigidBodiesSize * 8) = (char*)child;
                    *(int*)&this->ragdollRigidBodiesSize += 1;
                }
                list = (Struct_140bb2500_list*)*(long long*)&this->bones;
                loopIdx++;
                byteOff += 2;
            } while (loopIdx < list->indexCount);
        }
    }
}

// sub_140bb26c0  name: BSRagdollContactListenerModifier::detachListener  // src: LE_MAP (?detachListener@BSRagdollContactListenerModifier@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 7.3)
// sub_140bb26c0: for each of the `count` (+0x80) slots of the table at +0x78,
// when the slot's owner holds this object's link (+0x50) in its u16-counted list
// at +0x290, unlink it via sub_140b4af40. Afterwards resets the count to 0.
// sub_140aa2770 (hkReferencedObject::removeReference) is called on the slot object (retail rcx = slot).
void BSRagdollContactListenerModifier::detachListener() {
    SKD_FN(140bb26c0);
    int slotIndex = 0;  // src: GUESS (high)
    // An empty table: just reset the count.
    if (*(int*)&this->ragdollRigidBodiesSize < 1) {
        this->ragdollRigidBodiesSize = 0;
        return;
    }
    long long slotOffset = 0;  // src: GUESS (high) byte offset into the slot table
    do {
        hkpEntity* slotObj = (hkpEntity*)*(long long*)(slotOffset + this->ragdollRigidBodiesData);  // src: GUESS (high)
        if (slotObj != 0) {
            int linkIndex = 0;  // src: GUESS (high)
            s64 listPos = 0;  // src: GUESS (high)
            if (slotObj->contactListeners.size != 0) {
                long long* listEntry = (long long*)slotObj->contactListeners.data;  // src: GUESS (medium)
                do {
                    if (*listEntry == (long long)this + 0x50) {
                        // Only unlink when the match index is valid.
                        if (linkIndex != -1)
                            slotObj->RemoveContactListener((long long)this + 0x50);
                        break;
                    }
                    ++linkIndex;
                    ++listPos;
                    ++listEntry;
                } while (listPos < (long long)slotObj->contactListeners.size);
            }
            hkReferencedObject_RemoveReference(slotObj);  // retail 0x140bb2735: rcx = the slot object
        }
        ++slotIndex;
        slotOffset += 8;
        if (*(int*)&this->ragdollRigidBodiesSize <= slotIndex) {
            this->ragdollRigidBodiesSize = 0;
            return;
        }
    } while (true);
}

// sub_140bb2790  name: BSRagdollContactListenerModifier::BSRagdollContactListenerModifier  // src: LE_MAP (??0BSRagdollContactListenerModifier@@IAE@ABV0@@Z, grow rv6 G1)
// Copy-constructs a BSRagdollContactListenerModifier-style object from src (base copy, vtable, ref-counted member copies).
BSRagdollContactListenerModifier* BSRagdollContactListenerModifier::Construct_140bb2790(BSRagdollContactListenerModifier* src /* src: GUESS (medium) */) {
    SKD_FN(140bb2790);
    hkbNode_ctor((void**)this, (char*)src);
    *(void**)this = hkbModifier_vftable;
    this->enable = src->enable;
    *(void**)this = BSRagdollContactListenerModifier_vftable;
    this->__vftable_hkpContactListener_ = BSRagdollContactListenerModifier_vftable_hkpContactListener;
    this->contactEventId = src->contactEventId;
    *(void**)&this->contactEventPayload = 0;
    char* srcRef = (char*)src->contactEventPayload;  // src: GUESS (low)
    if (srcRef)
        ((hkReferencedObject*)srcRef)->AddReference();
    hkReferencedObject* oldRef = (hkReferencedObject*)*(char**)&this->contactEventPayload;  // src: GUESS (low)
    if (oldRef)
        hkReferencedObject_RemoveReference(oldRef);
    *(char**)&this->contactEventPayload = srcRef;
    this->bones = 0;
    this->throwEvent = src->throwEvent;
    *(void**)&this->ragdollRigidBodiesData = 0;
    this->ragdollRigidBodiesSize = 0;
    this->ragdollRigidBodiesCapacityAndFlags = 0x80000000;
    this->userData |= 2ULL;
    Struct_140bb2790_srcShape* srcShape = (Struct_140bb2790_srcShape*)*(char**)&src->bones;  // src: GUESS (low)
    if (srcShape) {
        Struct_140bb2790_shapeData* shapeData = (Struct_140bb2790_shapeData*)srcShape->shapeData;  // src: GUESS (low)
        if (shapeData && shapeData->indexCount > 0) {
            Struct_140bb2790_tlsSlots* tlsSlots = (Struct_140bb2790_tlsSlots*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (low)
            void* memMgr = tlsSlots->memMgr;  // src: GUESS (low)
            hkbBoneIndexArray* newBlock = (hkbBoneIndexArray*)(*(void* (**)(void*, unsigned int))(*(char**)memMgr + 8))(memMgr, 0x40);  // src: GUESS (low)
            newBlock->memSizeAndFlags = 0x40;
            void* newShape = hkbBoneIndexArray_ctor(newBlock, src->bones);  // src: GUESS (low)
            char* oldShape = (char*)this->bones;  // src: GUESS (low)
            if (oldShape && oldShape != (char*)newShape)
                hkReferencedObject_RemoveReference(oldShape);
            this->bones = newShape;
        } else {
            char* shapeRef = (char*)src->bones;  // src: GUESS (low)
            if (shapeRef)
                ((hkReferencedObject*)shapeRef)->AddReference();
            char* oldShapeRef = (char*)this->bones;  // src: GUESS (low)
            if (oldShapeRef)
                hkReferencedObject_RemoveReference(oldShapeRef);
            this->bones = src->bones;
        }
    }
    return this;
}

// sub_140bb1db0  name: BSRagdollContactListenerModifier::BSRagdollContactListenerModifier  // src: LE_MAP (??0BSRagdollContactListenerModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 4.8)
// sub_140bb1db0: constructor for BSRagdollContactListenerModifier (hkbNode base), returns this.
BSRagdollContactListenerModifier* BSRagdollContactListenerModifier::Construct_140bb1db0() {
    SKD_FN(140bb1db0);
    this->cachedBindablesCapacityAndFlags = 0x80000000u;
    *(void**)&this->cachedBindablesData = 0;
    this->cachedBindablesSize = 0;
    this->areBindablesCached = 0;
    *(void**)this = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(&this->name[0]);  // src: GUESS (low)
    this->id = 0xFFFF;
    *(void**)this = BSRagdollContactListenerModifier_vftable;
    this->__vftable_hkpContactListener_ = BSRagdollContactListenerModifier_vftable_hkpContactListener;
    this->throwEvent = 0;
    *(void**)&this->ragdollRigidBodiesData = 0;
    this->ragdollRigidBodiesSize = 0;
    this->ragdollRigidBodiesCapacityAndFlags = 0x80000000u;
    this->userData |= 2ull;
    return this;  // src: GUESS (low)
}

// sub_140bb1fa0  name: BSRagdollContactListenerModifier::Activate  // src: COMMONLIB (slot 0x4 of hkbModifier: virtual void Activate(const hkbContext& a_context); class BSRagdollContactListenerModifier by the exe's RTTI, vtbl_141a03038+0x20)
// sub_140bb1fa0: argument-swapping wrapper that forwards to sub_140bb1c50 with r8b = 1
long long BSRagdollContactListenerModifier::Activate(RagdollContactModifierHolder* holder /* src: GUESS (high) */) {
    SKD_FN(140bb1fa0);
    return BSRagdollContactListenerModifier_UpdateContactListeners(holder, this, true);
}

// sub_140bb1fe0  name: BSRagdollContactListenerModifier::isValid  // src: LE_MAP (?isValid@BSRagdollContactListenerModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSRagdollContactListenerModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// Validates contact modifier event and checks bone indices for unspecified or duplicate entries.
bool BSRagdollContactListenerModifier::isValid(void* a2__p) {
    SKD_FN(140bb1fe0);
    Opaque_140bb1fe0_a2* errorOut = (Opaque_140bb1fe0_a2*)a2__p;
    bool ok = true;
    if (this->contactEventId == -1) {
        hkStringPtr_ctor_a77f0((unsigned long long*)errorOut, (unsigned long long)"No Event specified for contact.", 0);
        return false;
    }

    hkbBoneIndexArray* boneArrayCheck = (hkbBoneIndexArray*)this->bones;  // src: GUESS (confidence: medium)
    if (!boneArrayCheck || boneArrayCheck->variableBindingSet != nullptr) {
        return ok;
    }

    int count = boneArrayCheck->boneIndices.size;
    if (count > 0) {
        ArrData arr;
        arr.data = nullptr;
        arr.size = 0;
        arr.capacityAndFlags = 0x80000000;
        arr.initialCapacity = count;

        hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue((*(unsigned int*)&hkMemoryRouter_s_memoryRouter));
        int allocSize1 = (count * 2 + 0x7f) & ~0x7f;
        char* mem1 = (char*)lifo1->stack.cur;
        char* next1 = mem1 + allocSize1;
        if (allocSize1 > lifo1->stack.slabSize || (uintptr_t)next1 > (uintptr_t)lifo1->stack.end) {
            mem1 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, allocSize1);
        } else {
            lifo1->stack.cur = next1;
        }

        hkbBoneIndexArray* boneArrayRead = (hkbBoneIndexArray*)this->bones;  // src: GUESS (confidence: medium)
        int cap = count | 0x80000000;
        arr.data = (int16_t*)mem1;
        arr.capacityAndFlags = cap;
        arr.localMemory = (int16_t*)mem1;

        if (boneArrayRead && boneArrayRead->variableBindingSet == nullptr) {
            int i = 0;
            if (boneArrayRead->boneIndices.size > 0) {
                int sz = arr.size;
                ptrdiff_t offset = 0;
                for (;;) {
                    char* src = (char*)boneArrayRead->boneIndices.data;
                    if (sz == (cap & 0x3fffffff)) {
                        ((int (*)(void*** alloc, ArrData* d, int elemSize))hkArrayUtil_reserveMore)(&hkContainerHeapAllocator_s_alloc, &arr, 2);
                        sz = arr.size;
                    }
                    ++i;
                    arr.data[sz] = *(int16_t*)(src + offset);
                    offset += 2;
                    sz = arr.size;
                    boneArrayRead = (hkbBoneIndexArray*)this->bones;
                    ++sz;
                    arr.size = sz;
                    if (i >= boneArrayRead->boneIndices.size) {
                        break;
                    }
                    cap = arr.capacityAndFlags;
                }
            }
        }

        TableView map;
        uint32_t mapBytes = hkMapBase_getSizeInBytesFor(count);
        map.m_size = mapBytes;
        hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue((*(unsigned int*)&hkMemoryRouter_s_memoryRouter));
        int allocSize2 = (mapBytes + 0x7f) & ~0x7f;
        char* mem2 = (char*)lifo2->stack.cur;
        char* next2 = mem2 + allocSize2;
        if (allocSize2 > lifo2->stack.slabSize || (uintptr_t)next2 > (uintptr_t)lifo2->stack.end) {
            mem2 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, allocSize2);
        } else {
            lifo2->stack.cur = next2;
        }
        map.m_localMemory = mem2;
        hkMapBase_unsigned_long_long_unsigned_long_long_init(&map, (TableEntry*)mem2, map.m_size);

        int idx = 0;
        if (arr.size > 0) {
            int64_t byteOff = 0;
            do {
                if (!ok) {
                    break;
                }
                if (*(int16_t*)((char*)arr.data + byteOff) == -1) {
                    hkStringPtr_ctor_a77f0((unsigned long long*)errorOut, (unsigned long long)"Unspecified bone index.", 0);
                    ok = false;
                }
                if ((int32_t)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, *(int16_t*)((char*)arr.data + byteOff), ~0ULL) != -1) {
                    hkStringPtr_ctor_a77f0((unsigned long long*)errorOut, (unsigned long long)"Duplicate bone index.", 0);
                    ok = false;
                } else if (ok) {
                    hkMapBase_insert_a6a60(&map, &hkContainerHeapAllocator_s_alloc, *(int16_t*)((char*)arr.data + byteOff), 1);
                }
                ++idx;
                byteOff += 2;
            } while (idx < arr.size);
        }

        hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&map, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
        int freeSize2 = (map.m_size + 0x7f) & ~0x7f;
        char* localMem2 = map.m_localMemory;
        hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue((*(unsigned int*)&hkMemoryRouter_s_memoryRouter));
        int aligned2 = (freeSize2 + 0xf) & ~0xf;
        if (freeSize2 > lifo3->stack.slabSize || localMem2 + aligned2 != (char*)lifo3->stack.cur || (char*)lifo3->stack.firstNonLifoEnd == localMem2) {
            hkLifoAllocator_slowBlockFree((Lifo*)lifo3, localMem2, aligned2);
        } else {
            lifo3->stack.cur = localMem2;
        }
        hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&map, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
        hkMapBase_dtor(&map);

        int finalSize = arr.size;
        char* localMem1 = (char*)arr.localMemory;
        if (arr.localMemory == arr.data) {
            finalSize = 0;
        }
        arr.size = finalSize;
        int freeSize1 = (arr.initialCapacity * 2 + 0x7f) & ~0x7f;
        hkMemoryRouter* lifo4 = (hkMemoryRouter*)TlsGetValue((*(unsigned int*)&hkMemoryRouter_s_memoryRouter));
        int aligned1 = (freeSize1 + 0xf) & ~0xf;
        if (freeSize1 > lifo4->stack.slabSize || localMem1 + aligned1 != (char*)lifo4->stack.cur || (char*)lifo4->stack.firstNonLifoEnd == localMem1) {
            hkLifoAllocator_slowBlockFree((Lifo*)lifo4, localMem1, aligned1);
        } else {
            lifo4->stack.cur = localMem1;
        }
        arr.size = 0;
        if (arr.capacityAndFlags >= 0) {
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, (arr.capacityAndFlags & 0x3fffffff) * 2);
        }
    }
    return ok;
}

// sub_140bb2470  name: BSRagdollContactListenerModifier::contactPointCallback  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkpContactListener; the LE vtable of the class has the same number of slots and this function there; 3 of 5 other sourced functions in this slot have the name; CommonLib: ContactPointCallback)
long long BSRagdollContactListenerModifier::contactPointCallback(void* ctx__p) {
    SKD_FN(140bb2470);
    Struct_140bb2470_self* self = (Struct_140bb2470_self*)this;
    Struct_140bb2470_ctx* ctx /* src: GUESS (low) */ = (Struct_140bb2470_ctx*)ctx__p;
    long long entry = ctx->contactPoint;  // src: GUESS (low)
    if (((Struct_140bb2470_entry*)entry)->distance < 0.0f) {
        int idx = self->bodyCount - 1;  // src: GUESS (low)
        long long key = ctx->bodyA;  // src: GUESS (low)
        if (idx < 0) goto set;
        {
            entry = self->bodies;
            long long* slot = (long long*)entry + idx;  // src: GUESS (low)
            long long remaining = idx;  // src: GUESS (low)
            while (*slot != key) {
                --idx;
                --slot;
                if (--remaining < 0) {
                    self->hasExternalContact = 1;
                    return entry;
                }
            }
        }
        if (idx == -1) goto set;
        idx = self->bodyCount - 1;
        if (idx < 0) goto set;
        {
            long long remaining = idx;  // src: GUESS (low)
            long long* slot = (long long*)entry + idx;  // src: GUESS (low)
            while (*slot != ctx->bodyB) {
                --idx;
                --slot;
                if (--remaining < 0) {
                    self->hasExternalContact = 1;
                    return entry;
                }
            }
        }
        if (idx == -1) {
        set:
            self->hasExternalContact = 1;
        }
    }
    return entry;  // src: GUESS (low)
}
