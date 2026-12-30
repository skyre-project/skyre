// name: hkbStateMachine::Activate  // src: COMMONLIB (vtable slot 0x4: void Activate(const hkbContext& a_context) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af2340: hkbStateMachine first-activation setup. Sizes the per-transition/per-state scratch arrays at +0xD0 /
// +0xC0, validates every state's transition list (reporting "no event set" and "fixed time transition" errors),
// picks the start state (sub_140af8d30), enters it (sub_140af7e60/sub_140af8b20) and marks the machine active.
#include "types/hkError.h"
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "types/hkbStateMachine.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_sizeTo_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_sizeTo_a0 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
}

namespace {
// Struct_report_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_report_a1 {
    unsigned char _pad_0[0x60];
    unsigned long long unk60;  // 60
};
}

namespace {
// Struct_report_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_report_a2 {
    unsigned char _pad_0[0x34];
    int unk34;  // 34
};
}

namespace {
// Struct_140af2340_index: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af2340_index {
    unsigned char _pad_0[0x50];
    char* transitions;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140af2340_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af2340_unk50 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140af2340_unk50) == 0x18, "Struct_140af2340_unk50 layout");
}

namespace {
// Struct_140af2340_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2340_ent {
    int triggerEnterEventId;                          // 00  src: GUESS (medium)
    int triggerExitEventId;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int initiateEnterEventId;                          // 10  src: GUESS (medium)
    int initiateExitEventId;                          // 14  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    int eventId;                          // 30  src: GUESS (medium)
    unsigned char toStateId[0xE];           // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short transitionFlags;               // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af2340_ent) == 0x44, "Struct_140af2340_ent layout");
}

namespace {
// Struct_140af2340_st: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2340_st {
    unsigned char _pad_0[0x50];
    Struct_140af2340_unk50* transitions;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af2340_st) == 0x58, "Struct_140af2340_st layout");
}

namespace {
// Struct_140af2340_tr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af2340_tr {
    unsigned char _pad_0[0x18];
    int transitionCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af2340_tr) == 0x1C, "Struct_140af2340_tr layout");
}
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40
extern "C" int hkbStateMachine_getStartStateId(char* a1, void* ctx, long long unused);  // 140af8d30
extern "C" void hkbStateMachine_setStateInternal(char* self, unsigned int stateId, unsigned long long keepPrev, void** ctx, bool recurse);  // 140af7e60
extern "C" void* DAT_14325a898;
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1420bce00[];

namespace {
// hkStringBuf-style local string: {data, size, capacityAndFlags, inline[128]} -- one stack object
struct StrBuf {
    char* data;
    int size;
    int capFlags;
    char buf[0x80];
};

// hkArray::reserve + setSize for 1-byte elements, exactly as retail does it (reserve once, then re-check doubling)
__forceinline void sizeTo(char* arr, int want, bool recheck) {
    if ((((Struct_sizeTo_a0*)arr)->unk0C & 0x3FFFFFFF) < want)
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, want, 1);
    int cap = ((Struct_sizeTo_a0*)arr)->unk0C & 0x3FFFFFFF;
    if (cap < want) {
        int dbl = 2 * cap;
        int w = want;
        if (w < dbl)
            w = dbl;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, w, 1);
    }
    ((Struct_sizeTo_a0*)arr)->unk08 = want;
}

__forceinline void report(char* a1, char* state, char* ent, const char* fmt, int line) {
    StrBuf s;
    s.capFlags = 0x80000080;
    s.data = s.buf;
    s.size = 1;
    s.buf[0] = 0;
    const char* n1 = (const char*)((unsigned long long)((hkbStateMachine*)a1)->name._data & ~1ULL);
    const char* n2 = (const char*)(((Struct_report_a1*)state)->unk60 & ~1ULL);
    hkStringBuf_printf((char*)&s, fmt, n1, n2, ((Struct_report_a2*)ent)->unk34);
    void* eh = hkSingleton_hkError_s_instance;
    ((hkError*)eh)->message(1, 0xA781B89Fu, s.data, "StateMachine\\hkbStateMachine.cpp", line);  // FIX badescape: doubled backslashes; the corrected string is in the retail exe
    s.size = 0;
    if (s.capFlags >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(s.data, (unsigned int)(s.capFlags & 0x3fffffff));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140af2340(hkbStateMachine* self, long long* isReturnToPreviousState, long long /*unused: retail never reads r8*/) {
    hkbStateMachine* const self_ = self;
    if (*(char*)&self_->isActive)
        return;
    hkbStateMachine__TransitionInfoArray* wildcardTransitions = self_->wildcardTransitions;
    if (wildcardTransitions) {
        int size = wildcardTransitions->transitions.size;
        sizeTo((char*)&self->wildcardTransitionFlags, size, true);
    }
    long long reloadedSize = self_->states.size;
    int maxTransitions = 0;
    long long index = 0;
    if (reloadedSize > 0) {
        for (; index < reloadedSize; ++index) {
            Struct_140af2340_tr* tr = (Struct_140af2340_tr*)((Struct_140af2340_index*)(((char**)self_->states.data)[index]))->transitions;
            int unk18 = 0;
            if (tr)
                unk18 = tr->transitionCount;
            long long remaining = unk18;
            if (!(maxTransitions > unk18))
                maxTransitions = unk18;
            if (unk18 > 0) {
                long long offset = 0;
                do {
                    Struct_140af2340_st* st = (Struct_140af2340_st*)((char**)self_->states.data)[index];
                    char* ents = st->transitions->unk10;
                    Struct_140af2340_ent* ent = (Struct_140af2340_ent*)(ents + offset);
                    if (ent->eventId == -1) {
                        report((char*)self, (char*)st, (char*)ent, "%s: Transition from state %s to state id %d has no event set.", 0x53D);
                    } else {
                        unsigned short fl = ent->transitionFlags;
                        if (((fl & 1) && ent->triggerEnterEventId == -1 && ent->triggerExitEventId == -1) ||
                            ((fl & 2) && ent->initiateEnterEventId == -1 && ent->initiateExitEventId == -1)) {
                            report((char*)self, (char*)st, (char*)ent,
                                   "%s: Transition from state %s to state id %d has a fixed time transition, not supported by "
                                   "Bethesda Game Studios.",
                                   0x543);
                        }
                    }
                    offset += 0x48;
                } while (--remaining);
            }
        }
        if (maxTransitions > 0)
            sizeTo((char*)&self->transitionFlags, maxTransitions, true);
    }
    unsigned int stateId = hkbStateMachine_getStartStateId((char*)self, isReturnToPreviousState, 0);
    hkbStateMachine_setStateInternal((char*)self, stateId, 1, (void**)isReturnToPreviousState, false);
    self_->setSyncVariable(isReturnToPreviousState, stateId);
    *(char*)&self_->isActive = 1;
    *(char*)&self_->echoNextUpdate = 0;
}
