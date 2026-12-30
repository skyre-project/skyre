// name: CollectResolvedRefKeys  // src: GUESS (confidence: low) (loops items and sub-items, resolves BSPointerHandles, pushes each key dword into a BSTArray via Rese)
// Walks a container of object refs, pushes each item's dword into a BSTArray keyed by sub-object, releasing refs.
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Character;
struct PlayerCharacter;

namespace {
struct Struct_140778f10_target;
}

// Opaque_140778f10_items: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140778f10_items;

namespace {
// Struct_140778f10_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140778f10_dst {
    Struct_140778f10_target* results;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140778f10_dst) == 0x8, "Struct_140778f10_dst layout");
}

namespace {
// Struct_140778f10_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140778f10_target {
    void* handles;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140778f10_target) == 0x18, "Struct_140778f10_target layout");
}

namespace {
// Struct_140778f10_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatGroup at the same offsets
struct Struct_140778f10_item {
    unsigned char _pad_0[0x20];
    void* memberArray;  // 20
    unsigned char _pad_28[0x8];
    unsigned int memberCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140778f10_item) == 0x38, "Struct_140778f10_item layout");
}

namespace {
// Struct_140778f10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140778f10_self {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x2];
    unsigned short groupCount;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140778f10_self) == 0x18, "Struct_140778f10_self layout");
}

struct IAllocatorFunctor;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0: BSPointerHandle::get
extern "C" bool CombatGroup_IsTarget_18c50(void* self, Character* key);  // 140818c50: CombatGroup::ContainsTarget
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20: BSTArrayBase::ReserveSlot

extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct RefGuard {
    char* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p) {
            char* o = p + 0x20;  // src: GUESS (low) control block of the held ref
            if (((_InterlockedExchangeAdd((volatile long*)(o + 8), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}

// Called via CollectResolvedRefKeys; fills *dst with one key per resolved sub-item.
extern "C" void sub_140778f10(Struct_140778f10_self* self /* src: GUESS (medium) */, Struct_140778f10_dst* dst /* src: GUESS (low) */) {
    unsigned index = 0;  // src: GUESS (medium) loop index over items
    for (; index < self->groupCount; index++) {
        Opaque_140778f10_items* items = (Opaque_140778f10_items*)self->items;  // src: GUESS (medium) item array
        Struct_140778f10_item* item = (Struct_140778f10_item*)((char**)items)[index];  // src: GUESS (medium) current item
        if (item) {
            if (CombatGroup_IsTarget_18c50(item, (Character*)g_pPlayer)) {
                unsigned subIdx = 0;  // src: GUESS (medium) sub-item index
                if (item->memberCount) {
                    do {
                        unsigned handle = *(unsigned*)((char*)item->memberArray + 12 * subIdx);  // src: GUESS (medium) BSPointerHandle value
                        TESObjectREFR* refObj = 0;  // src: GUESS (medium) object resolved from handle [retyped refObj -> TESObjectREFR: GUESS (confidence: medium), read off the code]
                        unsigned objOut;  // src: GUESS (low) scratch out-param
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &refObj);
                        {
                            RefGuard guard;  // src: GUESS (medium) releases ref on scope exit
                            guard.p = (char*)refObj;
                            if (refObj) {
                                unsigned* keyPtr = ((Actor*)refObj)->GetActorHandle(&objOut);  // src: GUESS (low) key from object
                                Struct_140778f10_target* target = dst->results;  // src: GUESS (low) container being filled
                                void* alloc[2];  // src: GUESS (low) allocator functor storage
                                alloc[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                                alloc[1] = target;
                                unsigned slot = BSTArrayBase_AddUninitialized(&target->size,  // src: GUESS (low)
                                                                              alloc,
                                                                              target->capacity, 4);  // src: GUESS (low) slot index
                                alloc[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                                *(unsigned*)((char*)target->handles + 4 * slot) = *keyPtr;
                            }
                        }
                        subIdx++;
                    } while (subIdx < item->memberCount);
                }
            }
        }
    }
}
