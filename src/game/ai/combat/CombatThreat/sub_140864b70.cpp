// name: CombatThreatMap::CheckLocationForThreats  // src: FO4_PDB (?CheckLocationForThreats@CombatThreatMap@@QEBA_NV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@AEBVNiPoint3@@MM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.5, 2.5 above the next one)
// sub_140864b70: clears smart-pointer array a5, filters active table entries against a2/a3/a4 into a5, and returns the summed weight divided by actor value 0x18.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatThreatMap.h"
#include "skd_ints.h"
#include "types/Actor.h"

namespace {
// Struct_140864b70_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140864b70_a2 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140864b70_a2) == 0xC0, "Struct_140864b70_a2 layout");
}

// Opaque_140864b70_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140864b70_a3;

namespace {
// Struct_140864b70_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatThreat at the same offsets
struct Struct_140864b70_item {
    unsigned char _pad_0[0x18];
    float locationX;                        // 18  src: GUESS (medium)
    float locationY;                        // 1C  src: GUESS (medium)
    float locationZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x20];
    unsigned int ownerHandle;  // 44
    unsigned char _pad_48[0x10];
    float directionX;                        // 58  src: GUESS (medium)
    float directionY;                        // 5C  src: GUESS (medium)
    float directionZ;                        // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140864b70_item) == 0x68, "Struct_140864b70_item layout");
}

extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" bool CombatThreat_CreateCollisionShape(void* entry, float scale, void* outBuf);  // 140863ac0
extern "C" bool DispatchShapePairTest(void* buf, void* target);  // 140565570
extern "C" void InsertSortedNiPointerByScore(void* arr, void* itemPtr, void* hint);  // 140865b70

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefArray {
    void* alloc;
    RefObj** data;
    uint64_t unk10;
    uint32_t size;
    uint32_t pad1C;
};

struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct EntryNode {
    uint64_t unk00;
    char* value;
    uint64_t next;
};

}  // namespace

extern "C" float sub_140864b70(CombatThreatMap* self /* src: GUESS (high) */, TESObjectREFR* queryActor /* src: GUESS (medium) */, Opaque_140864b70_a3* shapeFilter /* src: GUESS (medium) */, float queryRadius /* src: GUESS (medium) */, RefArray* hitList /* src: GUESS (medium) */) {
    RefArray* arr = hitList;  // src: GUESS (medium) output array
    RefObj** p = arr->data;  // src: GUESS (medium) cursor over array
    if (p) {
        uint32_t count = arr->size;  // src: GUESS (medium) element count
        if (count) {
            size_t n = count;  // src: GUESS (medium) remaining count
            do {
                RefObj* obj = *p;  // src: GUESS (medium) ref-counted element
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                    ((NiRefObject*)obj)->DeleteThis();
                }
                ++p;
                --n;
            } while (n);
        }
        arr->size = 0;
    }

    float total = 0.0f;  // src: GUESS (medium) summed weight
    if (self->threatMap.capacity == self->threatMap.free)
        return 0.0f;

    ReadLockGuard guard((unsigned*)&self->lock);

    TESObjectREFR* actor = queryActor;  // src: GUESS (medium) actor being filtered around
    unsigned handle = 0;  // src: GUESS (medium) handle of actor queryActor
    ((Actor*)queryActor)->GetActorHandle(&handle);
    Opaque_140864b70_a3* filterArg = shapeFilter;  // src: GUESS (low) filter argument
    float radius = queryRadius;  // src: GUESS (medium) search radius
    RefArray* outArr = arr;  // src: GUESS (medium) output array alias

    EntryNode* cur = nullptr;  // src: GUESS (medium) table iterator
    EntryNode* end = nullptr;  // src: GUESS (medium) table end
    EntryNode* sentinel = nullptr;  // src: GUESS (medium) table sentinel
    EntryNode* table = (EntryNode*)self->threatMap.entries;  // src: GUESS (medium) entry table
    if (table) {
        end = table + self->threatMap.capacity;
        bool found = false;  // src: GUESS (low) skip-scan flag
        cur = table;
        do {
            if (cur >= end)
                break;
            if (cur->next != 0)
                found = true;
            else
                ++cur;
        } while (!found);
        if (table)
            sentinel = table + self->threatMap.capacity;
    }

    while (cur != sentinel) {
        Struct_140864b70_item* item = (Struct_140864b70_item*)cur->value;  // src: GUESS (medium) table entry payload
        if (item->ownerHandle != handle) {
            float dz = actor->data.location.z - item->locationZ;  // src: GUESS (low) position delta
            float dy = actor->data.location.y - item->locationY;  // src: GUESS (low) position delta
            float dx = actor->data.location.x - item->locationX;  // src: GUESS (low) position delta
            float dot = dx * item->directionX + dy * item->directionY + dz * item->directionZ;  // src: GUESS (low) facing dot
            if (dot > 0.0f) {
                Opaque_140864b70_a3* tgt = filterArg;  // src: GUESS (low) comparison target
                unsigned char buf[0x50];  // src: GUESS (medium) scratch buffer
                buf[0] = 0xFF;
                if (CombatThreat_CreateCollisionShape(item, radius, buf)) {
                    if (DispatchShapePairTest(buf, tgt)) {
                        InsertSortedNiPointerByScore(outArr, &cur->value, &hitList);
                    }
                }
            }
        }
        do {
            ++cur;
        } while (cur < end && cur->next == 0);
    }

    uint32_t finalCount = arr->size;  // src: GUESS (medium) output element count
    if (finalCount) {
        char** items = (char**)arr->data;  // src: GUESS (medium) output element cursor
        u64 rem = finalCount;  // src: GUESS (medium) remaining count
        do {
            total += *(float*)(*items + 0x34);
            ++items;
            --rem;
        } while (rem);
    }

    char* avOwner = (char*)((Struct_140864b70_a2*)queryActor)->actorValueOwner;  // src: GUESS (medium) actor value owner
    float div = (*(float (**)(char*, uint32_t))(*(char**)avOwner + 8))(avOwner, 0x18);  // src: GUESS (medium) actor value 0x18
    total /= div;
    return total;
}
