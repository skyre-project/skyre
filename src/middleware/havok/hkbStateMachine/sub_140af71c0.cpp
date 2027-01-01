// name: hkbStateMachine::beginTransition  // src: HAVOK_SDK (declared in hkbStateMachine.h; makes the transition effect for the transition and starts it, or changes the state at once)
// sub_140af71c0 -- hkbStateMachine: begin a transition described by `ref` (from-state/transition/state-machine
// triple + to-state).
#include "types/hkbContext.h"
#include "types/Struct_140af4600.h"
#include "types/hkbStateMachine.h"
#include "global_names.h"  // global names

namespace {
// Struct_lookup_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_lookup_owner {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
}

namespace {
// Struct_lookup_state: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_lookup_state {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
}

namespace {
// Struct_stateGen_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_stateGen_idx {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
}

namespace {
// Struct_140af71c0_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af71c0_ret {
    unsigned char _pad_0[0x42];
    unsigned char flags;  // 42  src: GUESS (medium)
};
}

namespace {
struct Struct_140af71c0_graph;
}
namespace {
// Struct_140af71c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af71c0_unk00 {
    unsigned char _pad_0[0x58];
    Struct_140af71c0_graph* behaviorGraph;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af71c0_unk00) == 0x60, "Struct_140af71c0_unk00 layout");
}

namespace {
// Struct_140af71c0_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af71c0_clone {
    unsigned char _pad_0[0x40];
    unsigned short uniqueId;  // 40  src: GUESS (medium)
    unsigned char _pad_42[0xBA];
    int startStateId;  // FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af71c0_clone) == 0x100, "Struct_140af71c0_clone layout");
}

namespace {
// Struct_140af71c0_graph: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkbBehaviorGraph, field names from there)
struct Struct_140af71c0_graph {
    unsigned char _pad_0[0xB0];
    char* globalTransitionData;  // B0
};
static_assert(sizeof(Struct_140af71c0_graph) == 0xB8, "Struct_140af71c0_graph layout");
}

namespace {
// Struct_140af71c0_sm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af71c0_sm {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x6C];          // 90  src: SHAPE (embedded object: address only)
    int startId;                          // FC  src: GUESS (low)
};
static_assert(sizeof(Struct_140af71c0_sm) == 0x100, "Struct_140af71c0_sm layout");
}
namespace {
struct Ref {
    short fromState, transition, smId;
    short fromState2, transition2, smId2;
    int toStateId;
};
struct Transition {
    unsigned char pad[0x20];
    void** effect;
    unsigned char pad2[0x14];
    int toStateId;
    unsigned char pad3[2];
    unsigned short flags;
    unsigned char pad4[4];
};
struct TransArray {
    unsigned char pad[0x10];
    Transition* data;
};
struct Active {
    void** transition;
    unsigned long long q8;
    short r0, r1, r2, r3, r4, r5;
    int fromStateId;
    int toStateId;
    unsigned char flag;
    unsigned char pad[3];
};
}
extern "C" char* hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void*, long long, void*);  // 140aa6960
extern "C" char* hkbBehaviorGraph_getNodeClone_ce3b0(void*, void*);  // 140ace3b0
extern "C" void* hkbBehaviorGraph_getOrCreateNodeClone(void*, void*);  // 140ace3f0
extern "C" int hkbStateMachine_getStateIndex(void*, int, void*);  // 140af4a30
extern "C" void* hkbStateMachine_getNestedStateMachineTemplate(void*, void*, int);  // 140af8b90
extern "C" void hkbStateMachine_endTransition(hkbStateMachine*, int, hkbContext*);  // 140af7730
extern "C" unsigned short hkbBehaviorGraph_getUniqueIdForTransitionEffect(void*);  // 140acead0
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" void sub_140af37a0(void*);
extern "C" void hkbStateMachine_setStateInternal(void*, int, unsigned long long, void*, bool);  // 140af7e60
extern "C" char DAT_1420bce08[];
namespace {
__forceinline int findState(void* sm, int id) {
    return ((int (*)(void*, int))hkbStateMachine_getStateIndex)(sm, id);
}
__forceinline Transition* lookup(char* sm, char* graph, short state, short idx, short smId) {
    TransArray* arr;
    if (state == -1) {
        char* owner = smId == -1 ? sm : hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(((Struct_140af71c0_graph*)graph)->globalTransitionData + 0x50, smId, 0);
        arr = *(TransArray**)&((Struct_lookup_owner*)owner)->unkA0;
    } else {
        arr = *(TransArray**)&((Struct_lookup_state*)(((char**)((hkbStateMachine*)sm)->states.data)[state]))->unk50;
    }
    return &arr->data[idx];
}
__forceinline char* stateGen(char* sm, int idx) { return ((Struct_stateGen_idx*)(((char**)((hkbStateMachine*)sm)->states.data)[idx]))->unk58; }
}
extern "C" void sub_140af71c0(hkbStateMachine* self, hkbContext* ctx, Ref* ref, bool flag) {
    Struct_140af71c0_graph* graph = ((Struct_140af71c0_unk00*)ctx->character)->behaviorGraph;
    if (lookup((char*)self, (char*)graph, ref->fromState, ref->transition, ref->smId)->flags & 0x2000) {
        Struct_140af71c0_sm* sm;
        int startId;
        if (ref->smId == -1) {
            sm = (Struct_140af71c0_sm*)self;
            startId = findState(self, ref->toStateId);
        } else {
            sm = (Struct_140af71c0_sm*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(graph->globalTransitionData + 0x50, ref->smId, 0));
            startId = sm->startId;
        }
        void* n = hkbStateMachine_getNestedStateMachineTemplate(sm, graph, startId);
        if (n) {
            Struct_140af71c0_clone* clone = (Struct_140af71c0_clone*)hkbBehaviorGraph_getOrCreateNodeClone(graph, n);
            clone->startStateId =
                findState(clone, lookup((char*)self, (char*)graph, ref->fromState, ref->transition, ref->smId)->toStateId);
        }
    }
    self->setSyncVariable((long long*)ctx, ref->toStateId);
    int toState;
    bool viaTransition;
    if (!lookup((char*)self, (char*)graph, ref->fromState2, ref->transition2, ref->smId2)->effect) {
        hkbStateMachine_endTransition(self, self->activeTransitions.size - 1, ctx);
        toState = ref->toStateId;
        viaTransition = false;
    } else {
        if (self->activeTransitions.size == self->maxSimultaneousTransitions) hkbStateMachine_endTransition(self, 0, ctx);
        void** eff = lookup((char*)self, (char*)graph, ref->fromState2, ref->transition2, ref->smId2)->effect;
        Struct_140af71c0_clone* clone = (Struct_140af71c0_clone*)(*(void** (**)(void*, void*))((char*)*eff + 0x60))(eff, graph);
        clone->uniqueId = hkbBehaviorGraph_getUniqueIdForTransitionEffect(graph);
        struct Arr {
            Active* data;
            int size;
            int capAndFlags;
        }* arr = (Arr*)&self->activeTransitions;
        int old = arr->size;
        int n = old + 1;
        int cap = arr->capAndFlags & 0x3fffffff;
        if (cap < n) {
            cap *= 2;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, n < cap ? cap : n, 0x28);
        }
        int extra = arr->size - n - 1;
        if (extra >= 0) {
            Active* p = arr->data + n + extra;
            do {
                sub_140af37a0(p);
                --p;
            } while (--extra >= 0);
        }
        Active* p = arr->data + arr->size;
        for (long long k = n - arr->size; k > 0; --k, ++p) {
            if (p) {
                p->q8 = 0;
                p->r0 = -2;
                p->r1 = -1;
                p->r2 = -1;
                p->r3 = -2;
                p->r4 = -1;
                p->r5 = -1;
            }
        }
        arr->size = n;
        Active* e = &arr->data[old];
        e->fromStateId = self->currentStateID;
        *(int*)&e->r0 = *(int*)&ref->fromState;
        e->r2 = ref->smId;
        *(int*)&e->r3 = *(int*)&ref->fromState2;
        e->r5 = ref->smId2;
        e->transition = (void**)clone;
        e->flag = flag;
        e->toStateId = ref->toStateId;
        (*(void (**)(void*, void*))((char*)*(void**)clone + 0xf0))(clone, stateGen((char*)self, findState(self, e->toStateId)));
        void* from = old == 0 ? stateGen((char*)self, findState(self, e->fromStateId)) : (void*)arr->data[old - 1].transition;
        (*(void (**)(void*, void*))((char*)*(void**)clone + 0xe8))(clone, from);
        if (((Struct_140af71c0_ret*)(lookup((char*)self, (char*)graph, ref->fromState, ref->transition, ref->smId)))->flags & 0x10)
            goto done;
        toState = e->toStateId;
        viaTransition = true;
    }
    hkbStateMachine_setStateInternal(self, toState, flag, ctx, viaTransition);
done:
    *(unsigned char*)&self->stateOrTransitionChanged = 1;
    Struct_140af4600* g = (Struct_140af4600*)((Struct_140af71c0_unk00*)ctx->character)->behaviorGraph;
    g->hasStateChanged = (g->hasStateChanged != 0) | 1;
    (*(uint8_t*)&ctx->eventTriggeredTransition) = 1;
    self->delayedTransitions.size = 0;
}
