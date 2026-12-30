// name: CombatTargetFinder::CollectTargetsInFieldOfView  // src: GUESS (confidence: low) (iterates a hash table, keeps entries in front of the ref via dot product, applies a half-angle cone )
// sub_1408655b0: filter scatter-table entries by facing/heading/bounds and collect matches
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names

// Opaque_1408655b0_itemPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408655b0_itemPtr;

// Opaque_1408655b0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408655b0_target;

namespace {
// Struct_1408655b0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408655b0_item {
    unsigned char _pad_0[0x18];
    float locationX;                        // 18  src: GUESS (medium)
    float locationY;                        // 1C  src: GUESS (medium)
    float locationZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x20];
    unsigned int groupId;  // 44  src: GUESS (low)
    unsigned char _pad_48[0x10];
    float directionX;                        // 58  src: GUESS (medium)
    float directionY;                        // 5C  src: GUESS (medium)
    float directionZ;                        // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1408655b0_item) == 0x68, "Struct_1408655b0_item layout");
}

namespace {
// Struct_1408655b0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408655b0_ref {
    unsigned char _pad_0[0x54];
    float locationX;                        // 54  src: GUESS (medium)
    float locationY;                        // 58  src: GUESS (medium)
    float locationZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408655b0_ref) == 0x60, "Struct_1408655b0_ref layout");
}

extern "C" float NiPoint3_GetUnclampedZAngleFromVector(void* p);  // 140edbe70
extern "C" bool CombatThreat_CreateCollisionShape(void* obj, float radius, void* outBuf);  // 140863ac0
extern "C" bool DispatchShapePairTest(void* buf, void* target);  // 140565570
extern "C" void InsertSortedNiPointerByScore(void* arr, void* elemPtr, void* allocFunctor);  // 140865b70

extern "C" float DAT_1420a3760;

namespace {

struct ScatterEntry {
    uint64_t pad00;
    void* value;
    void* next;
};

struct ScatterTable {
    uint32_t pad00;
    uint32_t capacity;
    uint64_t pad08;
    uint64_t pad10;
    uint64_t pad18;
    ScatterEntry* entries;
};

struct Iter {
    ScatterEntry* cur;
    ScatterEntry* end;
};

struct FilterContext {
    char* refObj;
    uint32_t excludeId;
    uint32_t pad0C;
    void* boundsTarget;
    float radius;
    uint32_t pad1C;
    void* outArray;
    float heading;
};

}  // namespace

extern "C" bool sub_1408655b0(ScatterTable* scatter /* src: GUESS (medium) */, FilterContext* ctx /* src: GUESS (medium) */) {
    ScatterEntry* end2 = nullptr;  // src: GUESS (low) (scan limit after the first live slot)
    ScatterEntry* table = scatter->entries;  // src: GUESS (medium) (table base from scatter->entries)
    ScatterEntry* cur = nullptr;  // src: GUESS (medium) (iterator over live entries)
    ScatterEntry* end1 = nullptr;  // src: GUESS (medium) (one past the last slot)

    if (table) {
        cur = table;
        end1 = table + scatter->capacity;
        bool found = false;  // src: GUESS (low) (set once a live slot is found)
        do {
            if (cur >= end1)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        if (table)
            end2 = table + scatter->capacity;
    }

    while (cur != end2) {
        Struct_1408655b0_item* item = (Struct_1408655b0_item*)cur->value;  // src: GUESS (medium) (entry payload object)
        // skip entries carrying the excluded id
        if (item->groupId != ctx->excludeId) {
            Struct_1408655b0_ref* ref = (Struct_1408655b0_ref*)ctx->refObj;  // src: GUESS (high) (reference object the cone is measured from)
            float ix = item->locationX;  // src: GUESS (medium) (entry position x)
            float iy = item->locationY;  // src: GUESS (medium) (entry position y)
            float iz = item->locationZ;  // src: GUESS (medium) (entry position z)
            float rx = ref->locationX;  // src: GUESS (medium) (ref position x)
            float ry = ref->locationY;  // src: GUESS (medium) (ref position y)
            float rz = ref->locationZ;  // src: GUESS (medium) (ref position z)

            // keep only entries in front of the ref along their direction vector
            float dot = (ry - iy) * item->directionY + (rx - ix) * item->directionX + (rz - iz) * item->directionZ;
            if (dot > 0.0f) {
                float diff[4];  // src: GUESS (low) (ref-to-entry offset vector)
                diff[0] = ix - rx;
                diff[1] = iy - ry;
                diff[2] = iz - rz;
                // angle between entry direction and ref heading, wrapped to [-pi, pi]
                float angle = NiPoint3_GetUnclampedZAngleFromVector(diff) - ctx->heading;  // src: GUESS (medium) (relative bearing)
                if (angle != 0.0f) {
                    if (angle < 0.0f) {
                        if (angle <= -3.1415927f)
                            angle += 6.2831855f;
                    } else {
                        if (angle > 3.1415927f)
                            angle = 6.2831855f - angle;
                    }
                }
                // half-angle cone test; DAT_1420a3760 is a cone-angle setting in degrees
                if (fabsf(angle) < fCombatThreatViewCone * 0.017453292f * 0.5f) {
                    float radius = ctx->radius;  // src: GUESS (medium) (filter radius)
                    Opaque_1408655b0_itemPtr* itemPtr = (Opaque_1408655b0_itemPtr*)cur->value;  // src: GUESS (medium) (entry object passed to the bounds check)
                    Opaque_1408655b0_target* target = (Opaque_1408655b0_target*)ctx->boundsTarget;  // src: GUESS (medium) (bounds comparison target)
                    uint8_t buf[64];  // src: GUESS (low) (scratch output for the bounds query)
                    buf[0] = 0xFF;
                    if (CombatThreat_CreateCollisionShape(itemPtr, radius, buf)) {
                        if (DispatchShapePairTest(buf, target)) {
                            char allocFunctor;  // src: GUESS (low) (allocator functor placeholder, passed by address)
                            // collect the matching entry into the output array
                            InsertSortedNiPointerByScore(ctx->outArray, &cur->value, &allocFunctor);
                        }
                    }
                }
            }
        }
        do {
            ++cur;
        } while (cur < end1 && !cur->next);
    }

    return true;
}
