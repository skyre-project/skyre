// name: PartitionConstraintsByKeyframedBodies  // src: GUESS (confidence: low) (swaps trailing entries whose constraint bodies have motion type 4/5 to front index)
// sub_1410d9100: partition trailing 24-byte entries whose constraint bodies have type 4 or 5
#include <stdint.h>

namespace {
struct Body {
    char pad[0x160];
    uint8_t type;
};

struct Constraint {
    void* vftbl;
    Body* bodyA;
    Body* bodyB;
};

struct Obj {
    char pad[0x60];
    Constraint* constraint;
};

struct Entry {
    Obj* obj;
    uint64_t f8;
    uint64_t f10;
};

struct Arr {
    Entry* data;
    int32_t size;
};
}  // namespace

extern "C" void sub_1410d9100(Arr* arr, int32_t* outIdx, int32_t count) {
    for (int32_t i = arr->size - count; i < arr->size; ++i) {
        Constraint* c = arr->data[i].obj->constraint;
        if ((uint8_t)(c->bodyA->type - 4) <= 1u || (uint8_t)(c->bodyB->type - 4) <= 1u) {
            int32_t dst = (*outIdx)++;
            Entry tmp = arr->data[dst];
            arr->data[dst] = arr->data[i];
            arr->data[i] = tmp;
        }
    }
}
