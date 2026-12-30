// name: hkCpuWorldRayCastCollector::init  // src: GUESS (confidence: medium) (sets fraction 1, no hit, command and filter; its addLeaf slot at +0x18 is called next)
// sub_14115cbb0: initializes member pointers/fields from a2 and conditionally links a3+0x20 into a1+0x78
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14115cbb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14115cbb0_p {
    unsigned char _pad_0[0x20];
    unsigned char rayFilter[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14115cbb0_p) == 0x28, "Struct_14115cbb0_p layout");
}

namespace {
// Struct_14115cbb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkCpuWorldRayCastCollector at the same offsets
struct Struct_14115cbb0_a1 {
    unsigned char _pad_0[0x28];
    float hitFraction;                        // 28
    unsigned char hit;                // 2C
    unsigned char _pad_2D[0x3];
    void* command;                        // 30
    void* originalInput;                        // 38
    void* result;                        // 40
    void* nextFreeResult;                        // 48
    unsigned char _pad_50[0x20];
    unsigned int workInput_filterInfo;  // 70
    unsigned char _pad_74[0x4];
    void* workInput_rayShapeCollectionFilter;  // 78
};
static_assert(sizeof(Struct_14115cbb0_a1) == 0x80, "Struct_14115cbb0_a1 layout");
}

namespace {
// Struct_14115cbb0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14115cbb0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char hasFilter;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x3];
    unsigned int filterInfo;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* nextFreeResult;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14115cbb0_a2) == 0x38, "Struct_14115cbb0_a2 layout");
}

extern "C" void sub_14115cbb0(Struct_14115cbb0_a1* object /* src: GUESS (low) */, Struct_14115cbb0_a2* sourceState /* src: GUESS (low) */, char* childBase /* src: GUESS (low) */) {
    object->hitFraction = 1.0f;
    object->hit = 0;
    object->result = sourceState->nextFreeResult;
    _ReadWriteBarrier();
    object->nextFreeResult = sourceState->nextFreeResult;
    object->originalInput = sourceState;
    object->workInput_filterInfo = sourceState->filterInfo;
    object->command = sourceState;

    Struct_14115cbb0_p* p = (Struct_14115cbb0_p*)(sourceState->hasFilter ? childBase : nullptr);
    if (p)
        object->workInput_rayShapeCollectionFilter = &p->rayFilter;
    else
        object->workInput_rayShapeCollectionFilter = nullptr;
}
