// name: BShkbUtils_ResolveNodeInGraph  // src: GUESS (confidence: low) (finds the graph and node index that a node belongs to, through the graph's node table, and returns whether it was found)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resolves a form/index pair through a two-level table; writes result to a4[0..1] and *a5, returns a4[0] != 0.

namespace {
// Struct_140bdfd80_rdi_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bdfd80_rdi_h {
    unsigned char _pad_0[0x8];
    unsigned char transitionData[0x8];  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140bdfd80_rdi_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bdfd80_rdi_el {
    unsigned long long nestedNode;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];
    char* stateIndexMap;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];         // 28
};
}

namespace {
// Struct_140bdfd80_rax: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdfd80_rax {
    unsigned char _pad_0[0x42];
    unsigned char cloneState;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdfd80_rax) == 0x43, "Struct_140bdfd80_rax layout");
}

namespace {
// Struct_140bdfd80_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdfd80_v10 {
    unsigned char _pad_0[0x10];
    char* entries;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    unsigned char nodeIndexMap[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdfd80_v10) == 0x38, "Struct_140bdfd80_v10 layout");
}

namespace {
// Struct_140bdfd80_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdfd80_a3 {
    unsigned char _pad_0[0x34];
    int toStateId;  // 34  src: GUESS (medium)
    unsigned char _pad_38[0x4];
    int toNestedStateId;  // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x2];
    unsigned short flags;  // 42  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140bdfd80_a3) == 0x48, "Struct_140bdfd80_a3 layout");
}

namespace {
// Struct_140bdfd80_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdfd80_a4 {
    void* nodeId;                        // 00  src: GUESS (low)
    unsigned long long transitionData;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdfd80_a4) == 0x10, "Struct_140bdfd80_a4 layout");
}
extern "C" int hkbStateMachine_getStateIndex(char* a, int b, char*);  // 140af4a30
extern "C" unsigned long long hkbBehaviorGraph_getGlobalTransitionData(void* a);  // 140ace8d0
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(void* a, char* b);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, char* b, unsigned long long c);  // 140aa6960

struct Opaque_140bdfd80_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140bdfd80(char* object /* src: GUESS (low) */, Opaque_140bdfd80_a2* behaviorGraph /* src: GUESS (medium) */, Struct_140bdfd80_a3* stateId, Struct_140bdfd80_a4* nodeResult /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    nodeResult->nodeId = object;
    nodeResult->transitionData = 0;
    int unk34 = stateId->toStateId;
    *out = unk34;
    if (stateId->flags & 0x2000) {
        long long stateIdx = hkbStateMachine_getStateIndex(object, unk34, (char*)stateId);
        if (hkbBehaviorGraph_getGlobalTransitionData(behaviorGraph)) {
            Struct_140bdfd80_v10* graphData = (Struct_140bdfd80_v10*)hkbBehaviorGraph_getGlobalTransitionData(behaviorGraph);
            Struct_140bdfd80_rax* rax = (Struct_140bdfd80_rax*)nodeResult->nodeId;
            if (rax->cloneState == 2)
                rax = (Struct_140bdfd80_rax*)hkbBehaviorGraph_getNodeClone_ce660(behaviorGraph, (char*)rax);
            char* rdi = graphData->entries;
            int idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&graphData->nodeIndexMap, (char*)rax, 0xFFFFFFFFFFFFFFFFull);
            char* stateIndices = ((Struct_140bdfd80_rdi_el*)rdi)[(long long)idx].stateIndexMap;
            if (stateIndices) {
                int stateIndex = ((int*)(*(char**)stateIndices))[stateIdx];
                if (stateIndex != -1) {
                    long long nodeOffset = 6 * (long long)stateIndex;
                    unsigned long long nodeId = ((Struct_140bdfd80_rdi_el*)rdi)[(long long)stateIndex].nestedNode;
                    nodeResult->transitionData = ((unsigned long long*)((Struct_140bdfd80_rdi_h*)rdi)->transitionData)[nodeOffset];
                    if (nodeId) {
                        *(unsigned long long*)&nodeResult->nodeId = nodeId;
                        *out = stateId->toNestedStateId;
                    }
                }
            }
        }
    }
    return nodeResult->nodeId != nullptr;
}
