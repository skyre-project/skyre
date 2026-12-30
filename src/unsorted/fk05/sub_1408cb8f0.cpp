// name: CombatNavmeshSearchT<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::IsGoalNode  // src: LE_MAP (?IsGoalNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cb8f0: scatter-table flag check and 3D proximity filter
#include "types/BSNavmesh.h"
#include "types/CombatNavmeshSearchCandidate.h"
#include "types/CombatNavmeshSearchT.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408cb8f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cb8f0_self {
    unsigned char _pad_0[0x1F8];
    void* ignoreLocations;  // 1F8  src: GUESS (medium)
    unsigned char _pad_200[0x8];
    unsigned int ignoreCount;  // 208  src: GUESS (medium)
    unsigned char _pad_20C[0x14];
    char* meshSet;  // 220  src: GUESS (low)
};
static_assert(sizeof(Struct_1408cb8f0_self) == 0x228, "Struct_1408cb8f0_self layout");
}

namespace {
// Struct_1408cb8f0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cb8f0_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* entries;                        // 28  src: GUESS (low)
    char* triangleFlags;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    unsigned int triangleCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1408cb8f0_table) == 0x58, "Struct_1408cb8f0_table layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" float DAT_1420a3b68;

namespace {
struct ScatterEntry {
    unsigned key;
    unsigned val;
    ScatterEntry* next;
};

struct Vec3 {
    float x, y, z;
};
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1408cb8f0(CombatNavmeshSearchT* self, CombatNavmeshSearchCandidate* candidate /* src: GUESS (medium) */) {
    Struct_1408cb8f0_table* table = (Struct_1408cb8f0_table*)((Struct_1408cb8f0_self*)self)->meshSet;
    unsigned idx = 0;
    uint16_t offset = candidate->navTriangleIndex;
    int state = 0;
    BSNavmesh* obj = candidate->target;
    unsigned key = obj->QNavmeshID();

    unsigned hash;
    BSCRC32_CRC_4Bytes(&hash, key);

    ScatterEntry* entries = (ScatterEntry*)table->entries;
    if (entries) {
        ScatterEntry* cur = &entries[hash & (table->capacity - 1)];
        if (cur->next) {
            ScatterEntry* sentinel = (ScatterEntry*)table->sentinel;
            while (cur->key != key) {
                cur = cur->next;
                if (cur == sentinel)
                    goto done;
            }
            unsigned bitIdx = cur->val + offset;
            if (bitIdx < table->triangleCount) {
                signed char* flags = (signed char*)table->triangleFlags;
                if (flags[bitIdx] < 0) {
                    unsigned count = ((Struct_1408cb8f0_self*)self)->ignoreCount;
                    state = 1;
                    if (count) {
                        float r = fCombatSearchIgnoreLocationRadius;
                        float rSq = r * r;
                        Vec3* pts = (Vec3*)((Struct_1408cb8f0_self*)self)->ignoreLocations;
                        float px = candidate->pos.x;
                        float py = candidate->pos.y;
                        float pz = candidate->pos.z;
                        while (true) {
                            float dx = px - pts[idx].x;
                            float dy = py - pts[idx].y;
                            float dz = pz - pts[idx].z;
                            if ((dy * dy + dx * dx + dz * dz) < rSq) {
                                state = 2;
                                if (!self->alternateGoalNode)
                                    *(void**)&self->alternateGoalNode = candidate;
                                break;
                            }
                            if (++idx >= count)
                                break;
                        }
                    }
                }
            }
        }
    }
done:
    return (unsigned int)(bool)(state == 1);
}
