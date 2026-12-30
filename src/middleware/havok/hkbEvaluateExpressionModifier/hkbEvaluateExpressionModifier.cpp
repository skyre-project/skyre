// hkbEvaluateExpressionModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbEvaluateExpressionModifier.h
#include "types/hkStringBuf.h"
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbContext.h"
#include "types/hkbEvaluateExpressionModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkbExpressionDataArray.h"
#include "types/hkbExpressionData.h"
#include "types/Struct_140ab59a0.h"
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140b084a0.h"

namespace {
// Struct_140b08130_ctx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b08130_ctx {
    unsigned char _pad_0[0x80];
    void* eventQueue;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140b08130_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b08130_data {
    unsigned char _pad_0[0x8];
    int variableIndex;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b08c20_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b08c20_unk10_el {
    unsigned char unk00[0x2];  // 00
};
}

namespace {
// Struct_140b08c20_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b08c20_a3 {
    unsigned char _pad_0[0x10];
    char* expressionStates;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b08c20_a3) == 0x18, "Struct_140b08c20_a3 layout");
}

namespace {
// Struct_140b08130_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b08130_map {
    unsigned char _pad_0[0x10];
    unsigned long long idTable;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char idHashMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b08130_map) == 0x28, "Struct_140b08130_map layout");
}

namespace {
// Struct_140b08130_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b08130_ptr {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b08130_ptr) == 0x18, "Struct_140b08130_ptr layout");
}

namespace {
// Struct_140b08130_ptrEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b08130_ptrEnd {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b08130_ptrEnd) == 0x18, "Struct_140b08130_ptrEnd layout");
}

namespace {
// Struct_140b083f0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b083f0_c {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b083f0_c) == 0x18, "Struct_140b083f0_c layout");
}

namespace {
// Struct_140b083f0_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b083f0_c2 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b083f0_c2) == 0x18, "Struct_140b083f0_c2 layout");
}

// hkbCompiledExpressionSet in sub_140b084a0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140b084a0_p88: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b084a0_p88 {
    unsigned char _pad_0[0x78];
    char* unk78;  // 78
};
static_assert(sizeof(Struct_140b084a0_p88) == 0x80, "Struct_140b084a0_p88 layout");
}

namespace {
// Struct_140b08130_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b08130_tls {
    unsigned char _pad_0[0x8];
    unsigned long long ptrEnd;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b08130_tls) == 0x20, "Struct_140b08130_tls layout");
}

namespace {
// Struct_140b083f0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b083f0_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b083f0_v2) == 0x20, "Struct_140b083f0_v2 layout");
}

namespace {
// Struct_140b08c20_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b08c20_v9 {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140b08c20_v9) == 0x8, "Struct_140b08c20_v9 layout");
}
struct EventNode {
    int id;
    int pad;
    uint64_t payload[2];
};
struct RingBuf {
    EventNode* data;
    int capacity;
    int head;
    int tail;
    int count;
    void* map;
    uint8_t isDirect;
};
extern "C" uint32_t DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" bool hkbCompiledExpressionSet_evaluateExpression(void* exprData, void* ctx, int idx, float* outVal);  // 140b206b0
extern "C" void hkbEvaluateExpressionModifier_AssignResult(int varIdx, void* ctx, float val);  // 140b08f90
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* map, int64_t key, uint64_t defVal);  // 140aa6960
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
namespace {
struct ExprEntry {
    uint64_t pad0;
    int assignToIndex;
    int eventId;
    uint8_t triggerMode;
    uint8_t wasTrueInPreviousFrame;
    uint8_t raisedEvent;
    uint8_t pad1[5];
};

struct ExprList {
    uint64_t pad0[2];
    ExprEntry* entries;
    int count;
};
}
extern "C" char DAT_1419e4578[];
struct RefObj;
struct Tab140ab5b10 {
    void* p0;
    void* p1;
    void* p2;
};
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce00[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" hkStringBuf* hkStringBuf_ctor_ad430(char* dest, unsigned long long* a2);  // 140aad430
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" void hkbEvaluateExpressionModifier_parseLHS(void* expression, void* errorStr, void* assignmentEventIndex, void* assignmentVariableIndex, void* context, void* varNameToIdMap);  // 140b08c90
extern "C" RefObj* hkbCompiledExpressionSet_ctor(void* mem);  // 140b1f8e0
extern "C" void hkbCompiledExpressionSet_addExpression(RefObj* self, char* expression, void* varNameToIdMap, void* characterPropertyNameToIdMap, void* errorStr);  // 140b1f920
namespace {
struct HkStringBuf {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
    char m_storage[128];
};

struct HkArrayTemp {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
};
}
struct Map;
extern "C" void hkbCompiledExpressionSet_getVariables(void* p, void*);  // 140b210e0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];
namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
}
extern "C" void** off_1420BCE08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
struct ArrData_140b09270;
struct ArrData_140b09350;

#include "types/hkbEvaluateExpressionModifierInternalExpressionData.h"
#include "types/hkbEvaluateExpressionModifierInternalState.h"
#include "types/hkbCompiledExpressionSet.h"
#include "global_names.h"  // global names

typedef clib::hkArrayOf<hkbEvaluateExpressionModifierInternalExpressionData> ExpressionStates;

// Makes one list of states like another: grows it if needed, copies over what is there, then adds the rest.
static __forceinline void AssignStates(ExpressionStates& states, const ExpressionStates& source) {
    const int newSize = source.size;
    const int numKept = newSize > states.size ? states.size : newSize;
    const int capacity = states.capacityAndFlags & 0x3FFFFFFF;
    if (capacity < newSize)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&states, newSize < 2 * capacity ? 2 * capacity : newSize, sizeof(*states.items));
    const auto* from = source.items;
    auto* to = states.items;
    for (int i = 0; i < numKept; ++i) to[i] = from[i];
    from = source.items;
    auto* added = states.items + numKept;
    for (int i = numKept; i < newSize; ++i, ++added)
        if (added) *added = from[i];
    states.size = newSize;
}
// Opaque_140b08780_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b08780_a2;
extern "C" int hkString_sprintf_a5880(char* Buffer, const char* Format, ...);
extern "C" void hkString_memCpy(void* a, const char* b, void* c);
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(void* self, void* v, int unused);
extern "C" char* hkStringBuf_add(char* self, const char* str);
extern "C" void* vtbl_141820b98[];
extern "C" char DAT_143260b60[];
namespace {

struct hkStringBuf_140b08780 {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
    char m_storage[128];
};

struct hkStringPtr {
    long long m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct Evaluator {
    void* vftable;
    long long pad08;
    void* arr1_data;
    int arr1_size;
    int arr1_cap;
    void* arr2_data;
    int arr2_size;
    int arr2_cap;
};

struct ExprArray {
    char pad00[0x10];
    char* m_data;
    int m_size;
};

__forceinline void hkDealloc(void* allocGlobal, void* ptr, unsigned int bytes) {
    void*** a = (void***)allocGlobal;
    ((void(__fastcall*)(void***, void*, unsigned int))((*a)[4]))(a, ptr, bytes);
}

}

// sub_140b08130  name: hkbEvaluateExpressionModifier::update  // src: LE_MAP (?update@hkbEvaluateExpressionModifier@@UAEXABVhkbContext@@M@Z in bsanimation:hkbEvaluateExpressionModifier.obj, pair by vtable; the FO4 pair, by string, has the same name; CommonLib: hkbEvaluateExpressionModifier::Update)
// sub_140b08130: hkbEvaluateExpressionModifier::update
void hkbEvaluateExpressionModifier::update(uint64_t* ctx) {
    SKD_FN(140b08130);
    hkbExpressionDataArray* list = this->expressions;
    if (!list || list->expressionsData.size == 0)
        return;

    Struct_140b08130_tls* tls = (Struct_140b08130_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b08130_ptr* ptr = (Struct_140b08130_ptr*)tls->ptrEnd;
    if ((uint64_t)ptr < tls->timerEnd) {
        *(const char**)&ptr->label = "TthkbEvaluateExpressionModifier::update";
        ptr->timeStamp = (uint32_t)__rdtsc();
        tls->ptrEnd = (uint64_t)&ptr->unk10;
    }

    RingBuf* queue = (RingBuf*)ctx[3];
    if (!queue)
        queue = *(RingBuf**)&((Struct_140b08130_ctx*)ctx[0])->eventQueue;

    int i = 0;
    if (*(int*)&this->expressions->expressionsData.size > 0) {
        int64_t offset = 0;
        do {
            float val = 0.0f;
            if (hkbCompiledExpressionSet_evaluateExpression(this->compiledExpressionSet, ctx, i, &val)) {
                hkbExpressionDataArray* curList = this->expressions;
                int varIdx = ((Struct_140b08130_data*)((char*)curList->expressionsData.data + offset))->variableIndex;
                if (varIdx != -1)
                    hkbEvaluateExpressionModifier_AssignResult(varIdx, ctx, val);

                ExprEntry* base = ((ExprList*)this->expressions)->entries;
                ExprEntry* entry = (ExprEntry*)((char*)base + offset);
                int64_t evId = entry->eventId;
                uint8_t mode = entry->triggerMode;
                if ((int)evId != -1) {
                    bool send = false;
                    if (mode == 0) {
                        if (!entry->wasTrueInPreviousFrame && val > 0.0f)
                            send = true;
                    } else if (mode == 1) {
                        if (val > 0.0f)
                            send = true;
                    } else if (mode == 2) {
                        if (!entry->raisedEvent && val > 0.0f)
                            send = true;
                    } else if (mode == 3) {
                        if (entry->wasTrueInPreviousFrame || val > 0.0f)
                            send = true;
                    }

                    if (send) {
                        Struct_140b08130_map* map = (Struct_140b08130_map*)queue->map;
                        EventNode node;
                        node.payload[0] = 0;
                        node.payload[1] = 0;
                        if (map) {
                            if (queue->isDirect) {
                                if ((int)evId >= 0)
                                    evId = ((int*)map->idTable)[evId];
                            } else {
                                if ((int)evId >= 0)
                                    evId = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&map->idHashMap, (int)evId + 1, ~0ULL);
                            }
                        }
                        int cap = queue->capacity;
                        node.id = (int)evId;
                        if (queue->count >= cap) {
                            int want = cap ? (cap * 2) : 8;
                            hkbEventQueue_Reserve(queue, want);
                        }
                        if (queue->tail == queue->capacity)
                            queue->tail = 0;
                        queue->data[queue->tail] = node;
                        ++queue->tail;
                        ++queue->count;
                        entry->wasTrueInPreviousFrame = 1;
                    }
                }
                entry->raisedEvent = (val > 0.0f);
            }
            ++i;
            offset += sizeof(ExprEntry);
        } while (i < *(int*)&this->expressions->expressionsData.size);
    }

    Struct_140b08130_tls* tlsEnd = (Struct_140b08130_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b08130_ptrEnd* ptrEnd = (Struct_140b08130_ptrEnd*)tlsEnd->ptrEnd;
    if ((uint64_t)ptrEnd < tlsEnd->timerEnd) {
        ptrEnd->label = str_Et;
        ptrEnd->timeStamp = (uint32_t)__rdtsc();
        tlsEnd->ptrEnd = (uint64_t)&ptrEnd->unk10;
    }
}

// sub_140b083f0  name: hkbEvaluateExpressionModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// locals: src: GUESS (confidence: medium) (named from their use)
// TthkbEvaluateExpressionModifier::activate: TLS event logging + clear 16-bit flags in list at +0x50
unsigned long long hkbEvaluateExpressionModifier::activate() {
    SKD_FN(140b083f0);
    Struct_140b083f0_v2* value = (Struct_140b083f0_v2*)TlsGetValue((*(unsigned int*)&hkMonitorStream_m_instance));
    Struct_140b083f0_c* c = (Struct_140b083f0_c*)value->timerCursor;
    if ((unsigned long long)c < value->timerEnd) {
        c->label = str_TthkbEvaluateExpressionModifierActivate;
        unsigned long long t = __rdtsc();
        c->timeStamp = (unsigned int)t;
        value->timerCursor = (unsigned long long)&c->unk10;
    }
    hkbExpressionDataArray* p = this->expressions;
    if (p) {
        int n = p->expressionsData.size;
        if (n > 0) {
            unsigned long long entryOffset = 0;
            do {
                entryOffset += 0x18;
                *(unsigned short*)(entryOffset + *(char**)&this->expressions->expressionsData.data - 7) = 0;
                --n;
            } while (n);
        }
    }
    Struct_140b083f0_v2* traceState = (Struct_140b083f0_v2*)TlsGetValue((*(unsigned int*)&hkMonitorStream_m_instance));
    unsigned long long ret = (unsigned long long)traceState;
    Struct_140b083f0_c2* c2 = (Struct_140b083f0_c2*)traceState->timerCursor;
    if ((unsigned long long)c2 < traceState->timerEnd) {
        c2->label = str_Et;
        unsigned long long t2 = __rdtsc();
        c2->timeStamp = (unsigned int)t2;
        traceState->timerCursor = (unsigned long long)&c2->unk10;
        ret = t2;
    }
    return ret;
}

// sub_140b084a0  name: hkbEvaluateExpressionModifier::precompute  // src: LE_MAP (?precompute@hkbEvaluateExpressionModifier@@UAEXABVhkbContext@@@Z, matched by vtable slot 0xb of hkbEvaluateExpressionModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b084a0: initializes +0x58 map and processes entries from +0x50
void hkbEvaluateExpressionModifier::precompute_084a0(hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    SKD_FN(140b084a0);
    if (this->compiledExpressionSet != nullptr)
        return;

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = tls->heap;
    hkbCompiledExpressionSet* mem = (hkbCompiledExpressionSet*)alloc->blockAlloc(0x38);
    mem->memSizeAndFlags = 0x38;
    RefObj* obj = hkbCompiledExpressionSet_ctor(mem);

    RefObj* old = (RefObj*)this->compiledExpressionSet;
    if (old && old != obj)
        hkReferencedObject_RemoveReference(old);
    this->compiledExpressionSet = obj;

    hkbExpressionDataArray* arr = this->expressions;
    if (!arr || arr->expressionsData.size == 0)
        return;

    Tab140ab5b10 tab1;
    Tab140ab5b10 tab2;
    hkCachedHashMap_ctor_b5560(&tab1.p0);
    hkCachedHashMap_ctor_b5560(&tab2.p0);

    hkbBehaviorGraph* graph = context->behavior;
    hkbBehaviorGraphData* graphData = graph->data;
    if (graphData) {
        hkbBehaviorGraphStringData* p78 = graphData->stringData;
        int i1 = 0;
        int64_t idx1 = 0;
        int64_t count1 = p78->variableNames.size;
        if (count1 > 0) {
            do {
                uint64_t raw = ((uint64_t*)p78->variableNames.data)[idx1];
                hkCachedHashMap_insert_b5b10(&tab1, (const char*)(raw & ~1ULL), (void*)(int64_t)(i1++));
                ++idx1;
            } while (idx1 < count1);
        }
        int64_t count2 = p78->characterPropertyNames.size;
        int i2 = 0;
        for (int64_t idx2 = 0; idx2 < count2; ++idx2) {
            uint64_t raw = ((uint64_t*)p78->characterPropertyNames.data)[idx2];
            hkCachedHashMap_insert_b5b10(&tab2, (const char*)(raw & ~1ULL), (void*)(int64_t)(i2++));
        }
    }

    hkbExpressionDataArray* arr2 = this->expressions;
    HkStringBuf sbuf;
    sbuf.m_data = sbuf.m_storage;
    sbuf.m_capacityAndFlags = 0x80000080;
    sbuf.m_size = 1;
    sbuf.m_storage[0] = 0;

    int idx = 0;
    if (arr2->expressionsData.size > 0) {
        do {
            int64_t off = (int64_t)idx * 0x18;
            // retail: hkStringBuf at rbp-0x10 with 0x80 inline storage (sub_140aad430 sets data=&storage)
            HkStringBuf tmp;
            hkStringBuf_ctor_ad430((char*)&tmp, (unsigned long long*)((char*)arr2->expressionsData.data + off));
            char* base = *(char**)&this->expressions->expressionsData.data;
            hkbEvaluateExpressionModifier_parseLHS(&tmp, &sbuf, base + off + 0xC, base + off + 8, context, &tab1);
            hkbCompiledExpressionSet_addExpression((RefObj*)this->compiledExpressionSet, tmp.m_data, &tab1, &tab2, &sbuf);
            tmp.m_size = 0;
            if (tmp.m_capacityAndFlags >= 0) {
                ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(tmp.m_data, tmp.m_capacityAndFlags & 0x3FFFFFFF);
            }
            arr2 = this->expressions;
            ++idx;
        } while (idx < arr2->expressionsData.size);
    }

    sbuf.m_size = 0;
    if (sbuf.m_capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(sbuf.m_data, sbuf.m_capacityAndFlags & 0x3FFFFFFF);
    }
    sbuf.m_data = nullptr;
    sbuf.m_capacityAndFlags = 0x80000000;

    hkCachedHashMap_dtor_b55b0((char*)&tab2);
    hkCachedHashMap_dtor_b55b0((char*)&tab1);
}

// sub_140b08ae0  name: hkbEvaluateExpressionModifier::getActiveVariablesSpecial  // src: LE_MAP (?getActiveVariablesSpecial@hkbEvaluateExpressionModifier@@UBEXAAV?$hkPointerMap@H_NUhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0x14 of hkbEvaluateExpressionModifier)
// Adds the variables the expressions use, and those they set, to the set of active variables.
long long hkbEvaluateExpressionModifier::getActiveVariablesSpecial_08ae0(void* activeVariables /* name src: FO4_PDB */) {
    SKD_FN(140b08ae0);
    if (this->compiledExpressionSet) hkbCompiledExpressionSet_getVariables(this->compiledExpressionSet, activeVariables);
    if (!this->expressions) return 0;

    const int count = this->expressions->expressionsData.size;
    for (int i = 0; i < count; ++i) {
        const long long variable = this->expressions->expressionsData.items[i].assignmentVariableIndex;
        if (variable >= 0) hkMapBase_insert_a6a60((Map*)activeVariables, hkContainerHeapAllocator_s_alloc, variable, 1);
    }
    return 0;  // nobody reads it
}

// sub_140b08b70  name: hkbEvaluateExpressionModifier::getInternalStateUser  // src: LE_MAP (?getInternalStateUser@hkbEvaluateExpressionModifier@@UBEXABVhkbBehaviorGraph@@AAVhkReferencedObject@@@Z, matched by vtable slot 0xf of hkbEvaluateExpressionModifier)
// sub_140b08b70: extract 2-byte expression flags into output array
void hkbEvaluateExpressionModifier::getInternalStateUser_08b70(void* rootBehavior /* name src: FO4_PDB */, char* outStates /* src: GUESS (medium) */) {
    SKD_FN(140b08b70);
    (void)rootBehavior;
    hkbExpressionDataArray* exprArr = this->expressions;
    if (!exprArr)
        return;

    ArrData* outArr = (ArrData*)(outStates + 0x10);
    int64_t count = exprArr->expressionsData.size;
    int cap = outArr->capAndFlags & 0x3FFFFFFF;
    if (cap < (int)count) {
        int doubleCap = cap * 2;
        int reqCap = ((int)count < doubleCap) ? doubleCap : (int)count;
        hkArrayUtil_reserve(&off_1420BCE08, outArr, reqCap, 2);
    }

    outArr->size = (int)count;
    int64_t i = 0;
    if (count > 0) {
        int64_t offset = 0;
        do {
            hkbExpressionDataArray* curExprArr = this->expressions;
            offset += 0x18;
            char* srcBase = (char*)curExprArr->expressionsData.data;
            uint8_t* dst = (uint8_t*)&((unsigned short*)outArr->data)[i];
            dst[0] = *(uint8_t*)(srcBase + offset - 7);
            ++i;
            dst[1] = *(uint8_t*)(srcBase + offset - 6);
        } while (i < count);
    }
}

// sub_140b08c20  name: hkbEvaluateExpressionModifier::setInternalStateUser  // src: LE_MAP (?setInternalStateUser@hkbEvaluateExpressionModifier@@UAEXABVhkbContext@@ABVhkReferencedObject@@AAV?$hkPointerMap@FPBVhkbNodeInternalStateInfo@@UhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0x11 of hkbEvaluateExpressionModifier)
// sub_140b08c20: copy 2-byte pairs from a3->0x10 into a1->0x50->0x10 stride-0x18 table; clear a1->0x68
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 hkbEvaluateExpressionModifier::setInternalStateUser_08c20(__int64 unusedSelf /* src: GUESS (low) */, char* context) {
    SKD_FN(140b08c20);
    hkbExpressionDataArray* p = this->expressions;
    __int64 result = (__int64)p;
    __int64 index = 0;
    __int64 size = p->expressionsData.size;
    if (size <= 0) {
        this->internalExpressionsData.size = 0;
    } else {
        __int64 offset = 0;
        do {
            offset += 0x18;
            char* expressionsData = *(char**)&this->expressions->expressionsData.data;
            Struct_140b08c20_v9* savedExpression = (Struct_140b08c20_v9*)&((Struct_140b08c20_unk10_el*)(((Struct_140b08c20_a3*)context)->expressionStates))[index++];
            expressionsData[offset - 7] = (char)savedExpression->unk00;
            result = savedExpression->unk01;
            expressionsData[offset - 6] = (char)result;
        } while (index < size);
        this->internalExpressionsData.size = 0;
    }
    return result;
}

// sub_140b09270  name: hkbEvaluateExpressionModifier::getInternalState  // src: LE_MAP (?getInternalState@hkbEvaluateExpressionModifier@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbEvaluateExpressionModifier)
// Saves what the modifier remembers of each expression.
unsigned short* hkbEvaluateExpressionModifier::getInternalState_09270(char* internalStateOut /* name src: FO4_PDB */) {
    SKD_FN(140b09270);
    auto* state = (hkbEvaluateExpressionModifierInternalState*)internalStateOut;
    AssignStates(state->internalExpressionsData, (const ExpressionStates&)this->internalExpressionsData);
    return nullptr;  // nobody reads it
}

// sub_140b09350  name: hkbEvaluateExpressionModifier::setInternalState  // src: LE_MAP (?setInternalState@hkbEvaluateExpressionModifier@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbEvaluateExpressionModifier)
// Restores what the modifier remembers of each expression.
unsigned short* hkbEvaluateExpressionModifier::setInternalState_09350(char* internalStateIn /* name src: FO4_PDB */) {
    SKD_FN(140b09350);
    const auto* state = (const hkbEvaluateExpressionModifierInternalState*)internalStateIn;
    AssignStates((ExpressionStates&)this->internalExpressionsData, state->internalExpressionsData);
    return nullptr;  // nobody reads it
}

// sub_140b08780  name: hkbEvaluateExpressionModifier::isValid  // src: LE_MAP (?isValid@hkbEvaluateExpressionModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbEvaluateExpressionModifier)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b08780: evaluates Havok expression array and formats error output on failure
bool hkbEvaluateExpressionModifier::isValid_140b08780(void* a2__p) {
    SKD_FN(140b08780);
    Opaque_140b08780_a2* error = (Opaque_140b08780_a2*)a2__p;
    hkbExpressionDataArray* arr = this->expressions;
    if (!arr || !arr->expressionsData.size)
        return true;

    bool ok = true;
    hkStringBuf_140b08780 errBuf;
    errBuf.m_data = errBuf.m_storage;
    errBuf.m_capacityAndFlags = 0x80000080;
    errBuf.m_size = 1;
    errBuf.m_storage[0] = 0;

    union {
        Evaluator eval;
        char eval_room[0x40];
    };  // stackobj: retail rsp0-0x278 next 0x40 room 0x260; sub_140b1f8e0 touches 0x31 through it
    ((void (*)(void* self))hkbCompiledExpressionSet_ctor)(&eval);

    int i = 0;
    if (this->expressions->expressionsData.size > 0) {
        do {
            char buffer[128];
            hkString_sprintf_a5880(buffer, "\n\nEvaluating Expression at index: %d\n", i);

            hkStringBuf_140b08780 itemBuf;
            itemBuf.m_capacityAndFlags = 0x80000080;
            itemBuf.m_data = itemBuf.m_storage;
            itemBuf.m_size = 1;
            itemBuf.m_storage[0] = 0;
            hkStringBuf_add((char*)&itemBuf, buffer);

            long long offset = 0x18LL * i;
            hkStringPtr exprStr;
            ((char* (*)(char* a1, unsigned long long* error))hkStringBuf_ctor_ad430)((char*)&exprStr, (unsigned long long*)(((char*)this->expressions->expressionsData.data) + offset));

            hkbExpressionData* elemBase = (hkbExpressionData*)(*(char**)&this->expressions->expressionsData.data);
            bool res1 = ((bool (*)(long long* a1, char* error, int* a3, int* a4, Struct_140b084a0* a5, void* a6))hkbEvaluateExpressionModifier_parseLHS)(
                &exprStr.m_data,
                (char*)&itemBuf,
                (int*)((char*)&elemBase->assignmentEventIndex + offset),
                (int*)((char*)&elemBase->assignmentVariableIndex + offset),
                0,
                0);
            bool res2 = ((bool (*)(void* self, long long error, void* a3, void* a4, void* a5))hkbCompiledExpressionSet_addExpression)(&eval, exprStr.m_data, 0, 0, &itemBuf);

            if ((res1 & res2) == 0) {
                hkStringBuf_add((char*)&errBuf, itemBuf.m_data);
                ok = false;
            }

            exprStr.m_size = 0;
            if (exprStr.m_capacityAndFlags >= 0) {
                hkDealloc(&hkContainerTempAllocator_s_alloc, (void*)exprStr.m_data, exprStr.m_capacityAndFlags & 0x3FFFFFFF);
            }
            exprStr.m_data = 0;
            exprStr.m_capacityAndFlags = 0x80000000;

            itemBuf.m_size = 0;
            if (itemBuf.m_capacityAndFlags >= 0) {
                hkDealloc(&hkContainerTempAllocator_s_alloc, itemBuf.m_data, itemBuf.m_capacityAndFlags & 0x3FFFFFFF);
            }

            ++i;
        } while (i < this->expressions->expressionsData.size);

        if (!ok) {
            int len = 0x3FF;
            if (errBuf.m_size - 1 < 0x3FF)
                len = errBuf.m_size - 1;
            hkString_memCpy(g_hkbEvaluateExpressionModifier_isValid_data, errBuf.m_data, (char*)(uintptr_t)(unsigned int)len);
            g_hkbEvaluateExpressionModifier_isValid_data[len] = '0';
            hkStringPtr_ctor_a77f0(error, g_hkbEvaluateExpressionModifier_isValid_data, len);
        }
    }

    eval.arr2_size = 0;
    if (eval.arr2_cap >= 0) {
        hkDealloc(&hkContainerHeapAllocator_s_alloc, eval.arr2_data, (eval.arr2_cap & 0x3FFFFFFF) << 2);
    }
    eval.arr2_data = 0;
    eval.arr2_cap = 0x80000000;

    eval.arr1_size = 0;
    if (eval.arr1_cap >= 0) {
        hkDealloc(&hkContainerHeapAllocator_s_alloc, eval.arr1_data, (eval.arr1_cap & 0x3FFFFFFF) << 3);
    }
    eval.arr1_data = 0;
    errBuf.m_size = 0;
    eval.vftable = vtbl_141820b98;
    eval.arr1_cap = 0x80000000;

    if (errBuf.m_capacityAndFlags >= 0) {
        hkDealloc(&hkContainerTempAllocator_s_alloc, errBuf.m_data, errBuf.m_capacityAndFlags & 0x3FFFFFFF);
    }

    return ok;
}
