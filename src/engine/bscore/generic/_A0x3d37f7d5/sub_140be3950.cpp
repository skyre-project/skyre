// name: `anonymous namespace'::CompileExpressionFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the same class and base has the same number of slots (7) and this function there)
// sub_140be3950: iterate a3's entries, call sub_140b2d810 on each sub-object and append (ptr,ptr,word) records to a5's scrap array; then optional final call; returns true.
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "types/_A0x3d37f7d5__CompileExpressionFunctor.h"
#include "types/hkbStateMachine.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140be3950_recs: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140be3950_recs {
    void* sink;                        // 00  src: GUESS (low)
    void* context;                        // 08  src: GUESS (low)
    short flags;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140be3950_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be3950_subObj {
    unsigned char _pad_0[0x10];
    unsigned char conditions[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140be3950_subObj) == 0x18, "Struct_140be3950_subObj layout");
}

// Opaque_140be3950_auxPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be3950_auxPtr;

// Opaque_140be3950_sinkPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be3950_sinkPtr;

namespace {
// Struct_140be3950_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be3950_entry {
    unsigned char _pad_0[0xA];
    short flagWord;  // 0A  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140be3950_entry) == 0x10, "Struct_140be3950_entry layout");
}

namespace {
// Struct_140be3950_visitor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be3950_visitor {
    unsigned char _pad_0[0x8];
    void* auxPtr;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140be3950_visitor) == 0x10, "Struct_140be3950_visitor layout");
}

namespace {
// Struct_140be3950_scrapOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be3950_scrapOwner {
    unsigned char _pad_0[0x8];
    void* records;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be3950_scrapOwner) == 0x20, "Struct_140be3950_scrapOwner layout");
}

namespace {
// Struct_140be3950_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be3950_state {
    unsigned char _pad_0[0x50];
    void* transitions;                        // 50  src: GUESS (low) (field of hkbStateMachine__StateInfo)
    void* sinkPtr;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140be3950_state) == 0x60, "Struct_140be3950_state layout");
}

struct IAllocatorFunctor;

extern "C" void* vtbl_1417efb40;
extern "C" void* vtbl_1417e1408;

extern "C" void hkbBehaviorLinkingUtils_compileExpressionConditions(void* self, const void* p);  // 140b2d810
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct AllocF {
    void** vt;
    void* ctx;
};
}

extern "C" char sub_140be3950(_A0x3d37f7d5__CompileExpressionFunctor* unusedArg /* src: GUESS (low) */, Struct_140be3950_visitor* visitor /* src: GUESS (low) */, hkbStateMachine* stateMachine /* src: GUESS (medium) */, Struct_140be3950_entry* entry /* src: GUESS (low) */, Struct_140be3950_scrapOwner* scrapOwner /* src: GUESS (medium) */) {
    (void)((void*)unusedArg);
    AllocF f;
    long long count = stateMachine->states.size;  // src: GUESS (high) (loop bound over states)
    Opaque_140be3950_auxPtr* auxPtr = (Opaque_140be3950_auxPtr*)visitor->auxPtr;  // src: GUESS (low) (stored in each record)
    f.vt = &vtbl_1417efb40;
    f.ctx = scrapOwner;
    BSTArrayBase_SetAllocSize(&scrapOwner->count, &f, scrapOwner->capacity, count, 0x18);
    s64 loopCount = count;  // src: GUESS (high) (copy of loop bound)
    char* wildcardSub = 0;  // src: GUESS (medium) (final sub-object to visit)
    if ((int)count > 0) {
        s64 index = 0;  // src: GUESS (high) (loop counter)
        do {
            Struct_140be3950_state* state = (Struct_140be3950_state*)((char**)stateMachine->states.data)[index];  // src: GUESS (medium) (StateInfo entry)
            Opaque_140be3950_sinkPtr* sinkPtr = (Opaque_140be3950_sinkPtr*)state->sinkPtr;  // src: GUESS (low) (record first pointer)
            Struct_140be3950_subObj* subObj = (Struct_140be3950_subObj*)state->transitions;  // src: GUESS (medium) (sub-object to visit)
            if (subObj)
                hkbBehaviorLinkingUtils_compileExpressionConditions(visitor, &subObj->conditions);
            if (sinkPtr) {
                short flagWord = entry->flagWord;  // src: GUESS (low) (record word)
                f.vt = &vtbl_1417efb40;
                f.ctx = scrapOwner;
                unsigned slot = BSTArrayBase_AddUninitialized(&scrapOwner->count, &f,  // src: GUESS (low)
                                                              scrapOwner->capacity, 0x18);  // src: GUESS (medium) (reserved record slot)
                f.vt = &vtbl_1417e1408;
                if (slot != 0xFFFFFFFFu) {
                    u64 recIndex = 3ULL * slot;  // src: GUESS (medium) (24-byte record offset)
                    char* recs = (char*)scrapOwner->records;  // src: GUESS (medium) (record array base)
                    ((Struct_140be3950_recs*)(&((unsigned long long*)recs)[recIndex]))->sink = sinkPtr;
                    ((Struct_140be3950_recs*)(&((unsigned long long*)recs)[recIndex]))->context = auxPtr;
                    ((Struct_140be3950_recs*)(&((unsigned long long*)recs)[recIndex]))->flags = flagWord;
                }
            }
            ++index;
        } while (index < loopCount);
        wildcardSub = 0;
    }
    hkbStateMachine__TransitionInfoArray* wildcardRaw = stateMachine->wildcardTransitions;  // src: GUESS (medium) (wildcard transitions holder)
    if (wildcardRaw)
        wildcardSub = (char*)&wildcardRaw->transitions;
    if (wildcardSub)
        hkbBehaviorLinkingUtils_compileExpressionConditions(visitor, wildcardSub);
    return 1;
}
