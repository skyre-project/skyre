// name: hkbBehaviorGraph::preGenerate  // src: LE_MAP (?preGenerate@hkbBehaviorGraph@@QAEXAAVGenerateWorkingData@1@_N1@Z, matched by unique string "LthkbBehaviorGraph::preGenerate")
// sub_140acd8f0: hkbBehaviorGraph::preGenerate
#include "types/hkMemoryRouter.h"
#include "types/Struct_140acbb50.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_TimerBeginList_cur: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TimerBeginList_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18
};
}

namespace {
// Struct_140acd8f0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acd8f0_arr {
    unsigned char _pad_0[0x8];
    int nodeCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acd8f0_arr) == 0xC, "Struct_140acd8f0_arr layout");
}

namespace {
// Struct_140acd8f0_p40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acd8f0_p40 {
    unsigned char _pad_0[0x98];
    char* nodeClones;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acd8f0_p40) == 0xA0, "Struct_140acd8f0_p40 layout");
}

namespace {
// Struct_140acd8f0_a2_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140acd8f0_a2::unk40; class not known)
struct Struct_140acd8f0_a2_unk40 {
    unsigned char _pad_0[0x98];
    char* unk98;  // 98
};
static_assert(sizeof(Struct_140acd8f0_a2_unk40) == 0xA0, "Struct_140acd8f0_a2_unk40 layout");
}

namespace {
// Struct_140acd8f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acd8f0_a2 {
    unsigned char _pad_0[0x20];
    void* nodeOutputs;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    Struct_140acd8f0_a2_unk40* cloneState;   // 40  src: GUESS (low)
    void* behaviorContext;                        // 48  src: GUESS (low)
    void* pOut;                        // 50  src: GUESS (low)
    unsigned char _pad_58[0x8];
    void* buffer;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x8];
    float timestep;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140acd8f0_a2) == 0x78, "Struct_140acd8f0_a2 layout");
}

namespace {
// Struct_140acd8f0_outObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acd8f0_outObj {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0xAC];
    short dataOffset;  // B4  src: GUESS (medium)
    unsigned char _pad_B6[0x2];
    unsigned int weight;  // B8  src: GUESS (low)
    unsigned char _pad_BC[0x4];
};
static_assert(sizeof(Struct_140acd8f0_outObj) == 0xC0, "Struct_140acd8f0_outObj layout");
}

namespace {
struct Graph;
struct Ctx;

struct TimerStream {
    void* pad0;
    char* cur;
    void* pad10;
    char* end;
};

struct NodeCloneEntry {
    char pad0[0x58];
    void* node;
    char pad60[0x25];
    unsigned char isGen;
    char pad86[0x0A];
};

__forceinline void TimerBeginList(const char* a, const char* b, unsigned int& tlsIdx) {
    TimerStream* ts = (TimerStream*)TlsGetValue(tlsIdx);
    char* c = ts->cur;
    if (c < ts->end) {
        *(const char**)c = a;
        *(const char**)&((Struct_TimerBeginList_cur*)c)->unk10 = b;
        ((Struct_TimerBeginList_cur*)c)->unk08 = __rdtsc();
        ts->cur = (char*)&((Struct_TimerBeginList_cur*)c)->unk18[0];
    }
}

__forceinline void TimerSplit(const char* a, unsigned int& tlsIdx) {
    TimerStream* ts = (TimerStream*)TlsGetValue(tlsIdx);
    char* c = ts->cur;
    if (c < ts->end) {
        *(const char**)c = a;
        ((Struct_TimerBeginList_cur*)c)->unk08 = __rdtsc();
        ts->cur = (char*)&((Struct_TimerBeginList_cur*)c)->unk10;
    }
}
}  // namespace

extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;

extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkbBehaviorGraph_copyVariablesToMembersRoot(hkbBehaviorGraph* self, char* ctx, bool only);  // 140ad0d70
extern "C" void hkbBehaviorGraph_updateActiveNodes(Graph* self, Ctx* ctx, void* out);  // 140b29f40
extern "C" void hkbBehaviorGraph_computeTimestepForActiveNodes(hkbBehaviorGraph* self, float dt, void* buf);  // 140ad0ea0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140acd8f0(hkbBehaviorGraph* self, Struct_140acd8f0_a2* context /* src: GUESS (medium) */, bool atRoot /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    TimerBeginList("LthkbBehaviorGraph::preGenerate", "Stbegin", hkMonitorStream_m_instance);

    if (atRoot) {
        TimerSplit("StCopyVariablesToMembers", hkMonitorStream_m_instance);
        hkbBehaviorGraph_copyVariablesToMembersRoot(self, (char*)context->behaviorContext, false);

        TimerSplit("StUpdateActiveNodes", hkMonitorStream_m_instance);
        hkbBehaviorGraph_updateActiveNodes((Graph*)self, (Ctx*)context->behaviorContext, nullptr);
    }

    TimerSplit("StInitializeAttributes", hkMonitorStream_m_instance);

    hkbBehaviorGraphData* attrInfo = self->data;
    if (attrInfo) {
        int count = attrInfo->attributeDefaults.size;
        if (count > 0) {
            char** pOut = (char**)context->pOut;
            Struct_140acd8f0_outObj* outObj = (Struct_140acd8f0_outObj*)*pOut;
            if (outObj->trackCount > 10) {
                hkString_memCpy(
                    (char*)outObj + outObj->dataOffset,
                    (char*)attrInfo->attributeDefaults.data,
                    (char*)(uintptr_t)(unsigned int)(count * 4));
                outObj->weight = 0x3F800000;
            }
        }
    }

    TimerSplit("Stanalyze recycling at root", hkMonitorStream_m_instance);

    if (flag) {
        Struct_140acd8f0_p40* cloneState = (Struct_140acd8f0_p40*)context->cloneState;
        Struct_140acd8f0_arr* arr = (Struct_140acd8f0_arr*)cloneState->nodeClones;
        int64_t idx = arr->nodeCount - 1;
        if (idx >= 0) {
            for (; idx >= 0; --idx) {
                TimerBeginList("Ltfor each node", "Stcompute isGen", hkMonitorStream_m_instance);

                NodeCloneEntry* entries = *(NodeCloneEntry**)(context->cloneState->unk98);
                if (entries[idx].isGen) {
                    TimerSplit("StgenNodeClone", hkMonitorStream_m_instance);

                    NodeCloneEntry* entries2 = *(NodeCloneEntry**)(context->cloneState->unk98);
                    void* node = entries2[idx].node;

                    TimerSplit("Stinsert into map", hkMonitorStream_m_instance);

                    ((void**)context->nodeOutputs)[idx] = context->pOut;

                    TimerSplit("StcanRecycleOutput", hkMonitorStream_m_instance);

                    bool canRecycle = (*(bool (**)(void*))(*(char**)node + 0xC0))(node);
                    if (!canRecycle) {
                        TimerSplit("lt", hkMonitorStream_m_instance);
                        break;
                    }
                }

                TimerSplit("lt", hkMonitorStream_m_instance);
            }
        }
    }

    if (context->timestep > 0.0f) {
        TimerSplit("StcomputeTimestepForActiveNodes", hkMonitorStream_m_instance);

        Struct_140acbb50* nodeSet = self->activeNodes;
        int count = nodeSet->count;
        hkMemoryRouter* tlsMem = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* buf = hkMemoryRouter_easyAlloc((void**)tlsMem->heap, count * 4);
        context->buffer = buf;
        hkbBehaviorGraph_computeTimestepForActiveNodes(self, context->timestep, buf);
    }

    TimerSplit("lt", hkMonitorStream_m_instance);
}
