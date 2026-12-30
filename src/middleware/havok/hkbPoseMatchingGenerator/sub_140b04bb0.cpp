// name: hkbPoseMatchingGenerator::UpdateSync  // src: COMMONLIB (vtable slot 0x19 of hkbPoseMatchingGenerator, declared by hkbPoseMatchingGenerator (CommonLib))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b04bb0: flag-gated record reset loop over a1's entry table, with fast-path tail call to sub_140b01e50.
#include "types/hkbContext.h"
#include "types/hkbBlenderGenerator.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbPoseMatchingGenerator.h"
#include "types/hkbCharacter.h"

namespace {
// Struct_140b04bb0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b04bb0_data {
    unsigned char _pad_0[0x30];
    char* generator;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140b04bb0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b04bb0_v10 {
    unsigned char _pad_0[0x42];
    unsigned char cloneState[0x6];  // 42  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b04bb0_v10) == 0x48, "Struct_140b04bb0_v10 layout");
}

namespace {
// Struct_140b04bb0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b04bb0_v9 {
    unsigned char _pad_0[0x30];
    char* generator;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b04bb0_v9) == 0x38, "Struct_140b04bb0_v9 layout");
}

namespace {
// Struct_140b04bb0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b04bb0_a3 {
    unsigned char _pad_0[0x40];
    long long unk40;                    // 40
    long long unk48;                    // 48
    unsigned char _pad_50[0x18];
    int delegateIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    char isDelegated;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140b04bb0_a3) == 0x90, "Struct_140b04bb0_a3 layout");
}
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, char* b, int c);  // 140aa6960
extern "C" __int64 hkbBehaviorGraph_setActiveGeneratorLocalTime(hkbBehaviorGraph* a, char* b, float c);  // 140acdfe0
extern "C" __int64 hkbBlenderGenerator_updateSync(hkbBlenderGenerator* a, __int64* b, char* c);  // 140b01e50

extern "C" __int64 sub_140b04bb0(hkbPoseMatchingGenerator* self, hkbContext* context /* src: LE_MAP */, Struct_140b04bb0_a3* object /* src: GUESS (low) */) {
    __int64 result;
    int index;
    hkbBehaviorGraph* behaviorGraph;
    __int64 offset;
    __int64 matchedPose;
    Struct_140b04bb0_v9* childGenerator;
    Struct_140b04bb0_v10* unk30;
    char* syncInfo;
    Struct_140b04bb0_a3* childContext;

    if ((char)self->mode == 1)
        return hkbBlenderGenerator_updateSync(self, (__int64*)context, (char*)object);
    if (object->isDelegated)
        object = &((Struct_140b04bb0_a3*)(*(char**)((hkbBehaviorGraph*)(*(char**)((long long)context->character + 0x58)))->activeNodes))[object->delegateIndex];
    object->unk48 = 0x3F800000;
    object->unk40 = 0;
    index = 0;
    result = (long long)context->character;
    behaviorGraph = (hkbBehaviorGraph*)*(char**)&context->character->behaviorGraph;
    if (self->children.size > 0) {
        offset = 0;
        matchedPose = 0;
        do {
            result = (long long)self->childrenInternalStates.data;
            if (*(char*)(result + offset)) {
                childGenerator = (Struct_140b04bb0_v9*)*(char**)(matchedPose + (long long)self->children.data);
                unk30 = (Struct_140b04bb0_v10*)childGenerator->generator;
                if (*(char*)&unk30->cloneState == 2)
                    unk30 = (Struct_140b04bb0_v10*)hkbBehaviorGraph_getNodeClone_ce660((char*)behaviorGraph, (char*)unk30);
                result = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)behaviorGraph->activeNodeTemplateToIndexMap.unk00, (char*)unk30, 0);
                syncInfo = *(char**)(behaviorGraph->activeNodes);
                childContext = &((Struct_140b04bb0_a3*)syncInfo)[(int)result];
                if (childContext->isDelegated) {
                    result = childContext->delegateIndex;
                    childContext = &((Struct_140b04bb0_a3*)syncInfo)[result];
                }
                childContext->unk48 = 0;
                childContext->unk40 = 0;
                if (index == self->currentMatch) {
                    if (self->resetCurrentMatchLocalTime) {
                        result = hkbBehaviorGraph_setActiveGeneratorLocalTime(behaviorGraph, ((Struct_140b04bb0_data*)(*(char**)(matchedPose + (long long)self->children.data)))->generator, 0.0f);
                        self->resetCurrentMatchLocalTime = 0;
                    }
                }
            }
            ++index;
            offset += 2;
            matchedPose += 8;
        } while (index < self->children.size);
    }
    return result;
}
