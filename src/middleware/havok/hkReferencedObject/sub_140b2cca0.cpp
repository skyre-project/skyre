// name: hkbBehaviorLinkingUtils::compileExpressions  // src: HAVOK_SDK (declared in hkbBehaviorLinkingUtils.h (behavior, doNestedBehaviors); by the type of each node)
// Reconstructs sub_140b2cca0: iterates 0x90-byte entries from sub_140aef720 and dispatches via type tables.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b2cca0_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b2cca0_data {
    unsigned char _pad_0[0x50];
    char* node;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned long long behaviorGraph;  // 60  src: GUESS (low)
};
}

namespace {
// Struct_140b2cca0_p50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2cca0_p50 {
    unsigned char _pad_0[0x10];
    long long transitions;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2cca0_p50) == 0x18, "Struct_140b2cca0_p50 layout");
}

namespace {
// Struct_140b2cca0_pA0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2cca0_pA0 {
    unsigned char _pad_0[0x10];
    unsigned char transitions[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2cca0_pA0) == 0x18, "Struct_140b2cca0_pA0 layout");
}

namespace {
// Struct_140b2cca0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2cca0_base {
    unsigned char _pad_0[0x8];
    unsigned long long behaviorGraph;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140b2cca0_base) == 0x10, "Struct_140b2cca0_base layout");
}

namespace {
// Struct_140b2cca0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2cca0_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b2cca0_unk00) == 0x60, "Struct_140b2cca0_unk00 layout");
}

namespace {
// Struct_140b2cca0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2cca0_a1 {
    unsigned char _pad_0[0x80];
    void* rootGenerator;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2cca0_a1) == 0x88, "Struct_140b2cca0_a1 layout");
}

namespace {
// Struct_140b2cca0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2cca0_elem {
    unsigned char _pad_0[0x50];
    Struct_140b2cca0_p50* condData;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140b2cca0_elem) == 0x58, "Struct_140b2cca0_elem layout");
}

namespace {
// Struct_140b2cca0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2cca0_obj {
    Struct_140b2cca0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x88];
    void* states;                        // 90  src: GUESS (medium)
    int subCount;                          // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
    Struct_140b2cca0_pA0* wildcardTransitions;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140b2cca0_obj) == 0xA8, "Struct_140b2cca0_obj layout");
}

namespace {
struct hkArray90 {
    char* data;
    int size;
    int capacityAndFlags;
};

struct Context40 {
    char base[0x78];
};
}  // namespace

extern "C" char* hkClass_isSuperClass(char* self, char* out, char* startClass);  // 140ab1720
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void hkbUtils_collectNodesLeafFirst(long long node, long long graph, int flags, long long nodeInfos, long long context);  // 140aef720
extern "C" void hkbBehaviorLinkingUtils_compileExpressionConditions(void* context, long long* transitions);  // 140b2d810

extern "C" void* DAT_1420bce08;
extern "C" char DAT_14325dfb0[];
extern "C" char DAT_143260380[];
extern "C" void* DAT_143260f70;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b2cca0(Struct_140b2cca0_a1* graph /* src: GUESS (medium) */, char restrictFlag /* src: GUESS (low) */) {
    hkArray90 arr;
    Context40 ctx;
    char stateOut;
    char superOut;

    arr.data = 0;
    arr.size = 0;
    arr.capacityAndFlags = 0x80000000;

    int flags = restrictFlag ? 0 : 4;
    void* ptr80 = graph->rootGenerator;
    ((void (*)(void*, void*, int, void*, long long))hkbUtils_collectNodesLeafFirst)(ptr80, graph, flags, &arr, 0);
    hkbContext_ctor(ctx.base, 0, 0, 0, 0);

    int64_t count = arr.size;
    if (count > 0) {
        uintptr_t offset = 0;
        do {
            ((Struct_140b2cca0_base*)ctx.base)->behaviorGraph = *(uint64_t*)&((Struct_140b2cca0_data*)((char*)arr.data + offset))->behaviorGraph;
            Struct_140b2cca0_obj* obj = (Struct_140b2cca0_obj*)((Struct_140b2cca0_data*)((char*)arr.data + offset))->node;
            void* mgr = (*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x28))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
            char* key = (*(char* (**)(void*, char*))(*(char**)mgr + 0x20))(mgr, (char*)obj);
            if (*hkClass_isSuperClass(DAT_14325dfb0, &superOut, key)) {
                (*(void (**)(char*, char*))(obj->vtbl)->unk58)((char*)obj, ctx.base);
            } else if (*hkClass_isSuperClass(hkbStateMachineClass, &stateOut, key)) {
                int64_t subCount = obj->subCount;
                for (int64_t i = 0; i < subCount; ++i) {
                    Struct_140b2cca0_elem* elem = (Struct_140b2cca0_elem*)((char**)obj->states)[i];
                    Struct_140b2cca0_p50* condData = elem->condData;
                    if (condData) {
                        hkbBehaviorLinkingUtils_compileExpressionConditions(ctx.base, &condData->transitions);
                    }
                }
                Struct_140b2cca0_pA0* pA0 = obj->wildcardTransitions;
                if (pA0 && (&pA0->transitions) != nullptr) {
                    hkbBehaviorLinkingUtils_compileExpressionConditions(ctx.base, (long long*)&pA0->transitions);
                }
            }
            offset += 0x90;
            --count;
        } while (count);
    }

    int cap = arr.capacityAndFlags;
    arr.size = 0;
    if (cap >= 0) {
        (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc,
            arr.data,
            (cap & 0x3FFFFFFF) * 0x90);
    }
}
