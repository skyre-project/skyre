// name: hkbStateMachine::setStateInternal  // src: LE_MAP (?setStateInternal@hkbStateMachine@@AAEXH_NABVhkbContext@@0@Z, matched by unique string "Ttchildenterevents")
// sub_140af7e60 -- hkbStateMachine: switch to state `stateId`.
#include "types/hkbStateMachine.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_walkChildren_ctx: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_walkChildren_ctx {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
    unsigned char _pad_60[0x20];
    char* unk80;  // 80
};
}

namespace {
// Struct_walkChildren_target: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_walkChildren_target {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned char unk20;                // 20
};
}

namespace {
// Struct_void_r: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_void_r {
    unsigned char _pad_0[0xB8];
    void* unkB8;  // B8
};
}

namespace {
// Struct_140af7e60_idx: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af7e60_idx {
    unsigned char _pad_0[0x50];
    char* transitions;  // 50  src: GUESS (medium)
};
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" int hkbStateMachine_getStateIndex(char* self, unsigned int stateId, unsigned long long a3);  // 140af4a30
extern "C" void hkbStateMachine_reserveTransitionIntervals(char* self, char* a, char* b);  // 140af4f70
extern "C" void hkbStateMachine_initTransitionIntervals(void* p1, char* transitionInfoArray, unsigned char** outClasses);  // 140af83e0
extern "C" void hkbStateMachine_sendCurrentStateOnExit(char* self, void* arContext);  // 140af9570
extern "C" char* hkbStateMachine_getNestedStateMachineInfo(void* a, void* b, int idx);  // 140af8bc0
extern "C" void* hkbBehaviorGraph_getNodeClone_ce3b0(char* self, char* o);  // 140ace3b0
extern "C" void hkbStateMachine_sendCurrentStateOnEnter(char* self, void* a);  // 140af9520

namespace {
struct MonStream {
    void* pad0;
    const char** cur;
    void* pad10;
    const char** end;
};

__forceinline void monitor(const char* name) {
    MonStream* s = (MonStream*)TlsGetValue(hkMonitorStream_m_instance);
    const char** p = s->cur;
    if (p < s->end) {
        p[0] = name;
        *(unsigned*)(p + 1) = __rdtsc();
        s->cur = p + 2;
    }
}

template <void (*Fire)(char*, void*)>
__forceinline void walkChildren(char* sm, void** ctx) {
    char* target = (char*)ctx[3];
    char* graph = ((Struct_walkChildren_ctx*)(*ctx))->unk58;
    if (!target) target = ((Struct_walkChildren_ctx*)(*ctx))->unk80;
    bool savedFlag = true;
    void* saved = 0;
    if (target) {
        savedFlag = ((Struct_walkChildren_target*)target)->unk20 != 0;
        saved = ((Struct_walkChildren_target*)target)->unk18;
    }
    char* cur = sm;
    unsigned char* active = (unsigned char*)(sm + 0x88);
    while (*active) {
        void** r = (void**)hkbStateMachine_getNestedStateMachineInfo(cur, graph, *(unsigned short*)&((hkbStateMachine*)cur)->sCurrentStateIndexAndEntered >> 1);
        if (!r) break;
        char* node = (char*)r[0];
        if (r[1] && target) {
            ((Struct_walkChildren_target*)target)->unk18 = ((Struct_void_r*)r[1])->unkB8;
            ((Struct_walkChildren_target*)target)->unk20 = 1;
        }
        if (!node) break;
        cur = (char*)hkbBehaviorGraph_getNodeClone_ce3b0(graph, node);
        active = (unsigned char*)&((hkbStateMachine*)cur)->isActive;
        if (!*active) break;
        Fire(cur, ctx);
    }
    if (target) {
        ((Struct_walkChildren_target*)target)->unk18 = saved;
        ((Struct_walkChildren_target*)target)->unk20 = savedFlag;
    }
}
}  // namespace

extern "C" void sub_140af7e60(hkbStateMachine* self, unsigned int stateId, unsigned long long isReturnToPreviousState /* name src: FO4_PDB */, void** context /* name src: FO4_PDB */, bool isGlobalTransition /* name src: FO4_PDB */) {
    long long idx = hkbStateMachine_getStateIndex((char*)self, stateId, isReturnToPreviousState);
    hkbStateMachine_reserveTransitionIntervals((char*)self, ((Struct_140af7e60_idx*)((((char**)self->states.data))[idx]))->transitions, (char*)&self->transitionFlags);
    hkbStateMachine_initTransitionIntervals(self, ((Struct_140af7e60_idx*)((((char**)self->states.data))[idx]))->transitions, (unsigned char**)&self->transitionFlags);
    if (self->wildcardTransitions) hkbStateMachine_initTransitionIntervals(self, (char*)self->wildcardTransitions, (unsigned char**)&self->wildcardTransitionFlags);
    if (self->isActive) {
        self->sendCurrentStateOnExit(context);
        if (isGlobalTransition) {
            monitor("Ttchildexitevents");
            walkChildren<hkbStateMachine_sendCurrentStateOnExit>((char*)self, context);
            monitor(str_Et);
        }
    }
    if ((unsigned char)isReturnToPreviousState)
        self->previousStateID = stateId;
    else
        self->previousStateID = (unsigned int)self->currentStateID;
    self->setCurrentStateID(stateId, 0);
    *(unsigned int*)&self->timeInState = 0;
    self->sendCurrentStateOnEnter(context);
    if (isGlobalTransition) {
        monitor("Ttchildenterevents");
        walkChildren<hkbStateMachine_sendCurrentStateOnEnter>((char*)self, context);
        monitor(str_Et);
    }
}
