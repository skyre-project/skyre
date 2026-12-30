// name: BSAnimationGraphManager::SetAnimationVariable  // src: GUESS (confidence: medium) (iterates a graph array under a spinlock, queries the variable type, then dispatches bool/int/float/v)
// sub_14036cbf0: queries animation graph variable type and dispatches bool/int/float/vec3 setter from string args
#include "types/AnimationGraphVariableKey.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14036cbf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036cbf0_a1 {
    unsigned char _pad_0[0x40];
    int allocFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int count;                 // 50  src: GUESS (low)
    unsigned char _pad_54[0x4C];
    unsigned int lock;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_14036cbf0_a1) == 0xA8, "Struct_14036cbf0_a1 layout");
}

namespace {
// Struct_14036cbf0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036cbf0_a2 {
    void* cmd;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14036cbf0_a2) == 0x8, "Struct_14036cbf0_a2 layout");
}

struct BShkbAnimationGraph;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_14183ece0[];
extern "C" uint64_t DAT_14326fb50;

extern "C" __declspec(dllimport) int atoi(const char* str);
extern "C" __declspec(dllimport) double atof(const char* str);

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void sub_140bca0d0(BShkbAnimationGraph* self, void* arg);
extern "C" void* BShkbAnimationGraph_GetClassID(void* self);  // 140bd2ff0
extern "C" void BSAnimGraphVisit_BShkbVisitor_dtor(void* self);  // 140bdc810

namespace {

struct TagScope {
    unsigned* slot;
    unsigned prev;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        prev = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = prev;
    }
};

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*(unsigned long*)p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct GraphVarTypeQuery {
    void* vftbl;
    uint64_t unk08;
    uint32_t unk10;
    uint32_t pad14;
    int32_t type;
    uint32_t pad1c;
    uint64_t varName;

    __forceinline GraphVarTypeQuery(uint64_t name)
        : vftbl(vtbl_14183ece0), unk08(0), unk10(0), type(-1), varName(name) {}

    __forceinline ~GraphVarTypeQuery() {
        BSAnimGraphVisit_BShkbVisitor_dtor(&vftbl);
    }
};

}  // namespace

extern "C" void sub_14036cbf0(Struct_14036cbf0_a1* graphs /* src: GUESS (low) */, Struct_14036cbf0_a2* variableKey /* src: GUESS (low) */) {
    TagScope tag(0x3A);
    SpinLockGuard guard((volatile unsigned long*)&graphs->lock);

    uint32_t count = graphs->count;
    for (uint32_t i = 0; i < count; ++i) {
        BShkbAnimationGraph** base = (BShkbAnimationGraph**)&graphs->graphs;
        if (graphs->allocFlags >= 0) {
            base = (BShkbAnimationGraph**)graphs->graphs;
        }
        BShkbAnimationGraph* elem = base[i];
        if (elem) {
            u64* p = (u64*)BShkbAnimationGraph_GetClassID(elem);
            if (*p == BShkbAnimationGraph_GraphTypeName) {
                BShkbAnimationGraph* graph = base[i];
                AnimationGraphVariableKey* cmd = (AnimationGraphVariableKey*)variableKey->cmd;
                GraphVarTypeQuery query((uint64_t)cmd->variableName);
                sub_140bca0d0(graph, &query);
                switch (query.type) {
                case 0: {
                    bool val = atoi((const char*)cmd->valueString) != 0;
                    graph->SetGraphVariableBool((long long*)cmd, val);
                    break;
                }
                case 1:
                case 2:
                case 3: {
                    int val = atoi((const char*)cmd->valueString);
                    graph->SetGraphVariableInt((long long*)cmd, val);
                    break;
                }
                case 4: {
                    float val = atof((const char*)cmd->valueString);
                    graph->SetGraphVariableFloat((long long*)cmd, val);
                    break;
                }
                case 6:
                case 7:
                case 8: {
                    float z = atof((const char*)cmd->valueStringZ);
                    float y = atof((const char*)cmd->valueStringY);
                    float x = atof((const char*)cmd->valueString);
                    float vec[4];
                    vec[0] = x;
                    vec[1] = y;
                    vec[2] = z;
                    graph->BShkbAnimationGraph::SetVectorVariable(cmd, vec);
                    break;
                }
                default:
                    cmd->valueType = 0;
                    break;
                }
            }
        }
    }
}
