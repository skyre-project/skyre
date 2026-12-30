// name: hkbStateMachine::setInternalStateUser  // src: LE_MAP (?setInternalStateUser@hkbStateMachine@@UAEXABVhkbContext@@ABVhkReferencedObject@@AAV?$hkPointerMap@FPBVhkbNodeInternalStateInfo@@UhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0x11 of hkbStateMachine)
// For each 0x28-byte active-transition record (+0xb0, count +0xb8): finds its transition info (own wildcard set,
// a referenced state machine's, or a state's), clones the info's effect (effect vfunc +0x60 with the behaviour at
// ctx+0x58), gives it a fresh id (sub_140acead0), stores it in the record, registers the template record's +8
// pointer in the map a4 under that id, then sets the effect's to-generator (vfunc +0xf0) and from-generator
// (vfunc +0xe8: the previous record's effect, or the from-state's generator for the first).
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "types/hkbStateMachine.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af3440_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af3440_data_el {
    unsigned char transitionInfo[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140af3440_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af3440_unk10_el {
    unsigned char transitionInfo[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140af3440_context: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140af3440_context {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140af3440_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af3440_unk10 {
    unsigned char _pad_0[0x8];
    unsigned long long internalState;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140af3440_toIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af3440_toIdx {
    unsigned char _pad_0[0x58];
    void* generator;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140af3440_fromIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af3440_fromIdx {
    unsigned char _pad_0[0x58];
    void* generator;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140af3440_wildcardTransitions: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af3440_wildcardTransitions {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140af3440_wildcardTransitions) == 0x18, "Struct_140af3440_wildcardTransitions layout");
}

namespace {
// Struct_140af3440_behavior: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af3440_behavior {
    unsigned char _pad_0[0xB0];
    char* nodeMaps;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140af3440_behavior) == 0xB8, "Struct_140af3440_behavior layout");
}

namespace {
// Struct_140af3440_effect: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af3440_effect {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    unsigned short uniqueId;  // 40  src: GUESS (medium)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_140af3440_effect) == 0x48, "Struct_140af3440_effect layout");
}

namespace {
// Struct_140af3440_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af3440_info {
    unsigned char _pad_0[0x20];
    char* effect;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140af3440_info) == 0x28, "Struct_140af3440_info layout");
}

namespace {
// Struct_140af3440_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af3440_state {
    unsigned char _pad_0[0x50];
    Struct_140af3440_wildcardTransitions* transitions;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af3440_state) == 0x58, "Struct_140af3440_state layout");
}

namespace {
// Struct_140af3440_tmpl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af3440_tmpl {
    unsigned char _pad_0[0x10];
    char* transitionStates;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140af3440_tmpl) == 0x18, "Struct_140af3440_tmpl layout");
}

namespace {
// Struct_140af3440_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af3440_rec {
    void* effect;                        // 00  src: GUESS (low)
    void* internalState;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x6];
    short stateIndex;                        // 16  src: GUESS (low)
    short transitionIndex;                        // 18  src: GUESS (medium)
    short smIndex;                        // 1A  src: GUESS (low)
    int fromStateId;                          // 1C  src: GUESS (medium)
    int toStateId;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140af3440_rec) == 0x28, "Struct_140af3440_rec layout");
}
extern "C" char DAT_1420bce08[];

extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, unsigned long long key, unsigned long long defaultVal);  // 140aa6960
extern "C" unsigned short hkbBehaviorGraph_getUniqueIdForTransitionEffect(char* self);  // 140acead0
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" unsigned long long hkbStateMachine_getStateIndex(hkbStateMachine* self, int a2);  // 140af4a30

struct Opaque_140af3440_map;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140af3440(hkbStateMachine* self, void** context /* name src: FO4_PDB */, Struct_140af3440_tmpl* tmpl, Opaque_140af3440_map* nodeIdToInternalState /* name src: FO4_PDB */) {
    long long i = 0;
    long long count = self->activeTransitions.size;
    Struct_140af3440_behavior* behavior = (Struct_140af3440_behavior*)((Struct_140af3440_context*)(*context))->behaviorGraph;
    if (count <= 0)
        return;
    do {
        long long off = i * 0x28;
        Struct_140af3440_rec* rec = (Struct_140af3440_rec*)((char*)self->activeTransitions.data + off);
        Struct_140af3440_info* info;
        short stateIdx = rec->stateIndex;
        if (stateIdx == -1) {
            short smIdx = rec->smIndex;
            hkbStateMachine* owner;
            if (smIdx == -1)
                owner = self;
            else
                owner = (hkbStateMachine*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(behavior->nodeMaps + 0x50, (unsigned long long)(long long)smIdx, 0);
            long long t = rec->transitionIndex;
            info = (Struct_140af3440_info*)&((Struct_140af3440_data_el*)owner->wildcardTransitions->transitions.data)[t];
        } else {
            Struct_140af3440_state* state = (Struct_140af3440_state*)((char**)self->states.data)[(long long)stateIdx];
            long long t = rec->transitionIndex;
            info = (Struct_140af3440_info*)&((Struct_140af3440_unk10_el*)state->transitions->unk10)[t];
        }
        char* srcEffect = info->effect;
        Struct_140af3440_effect* effect = (Struct_140af3440_effect*)((char* (*)(char*, char*))(*(void***)srcEffect)[0x60 / 8])(srcEffect, ((Struct_140af3440_context*)(*context))->behaviorGraph);
        effect->uniqueId = hkbBehaviorGraph_getUniqueIdForTransitionEffect(((Struct_140af3440_context*)(*context))->behaviorGraph);
        rec->effect = effect;
        unsigned long long val = ((Struct_140af3440_unk10*)((char*)tmpl->transitionStates + off))->internalState;
        if (val) {
            hkMapBase_insert_a6a60(nodeIdToInternalState, hkContainerHeapAllocator_s_alloc, (unsigned long long)(long long)(short)effect->uniqueId, val);
            rec->internalState = 0;
        }
        int toIdx = hkbStateMachine_getStateIndex(self, rec->toStateId);
        ((void (*)(char*, void*))((void**)effect->vtbl)[0xf0 / 8])(
            (char*)effect, ((Struct_140af3440_toIdx*)(((char**)self->states.data)[(long long)toIdx]))->generator);
        void* from;
        if (i == 0) {
            int fromIdx = hkbStateMachine_getStateIndex(self, rec->fromStateId);
            from = ((Struct_140af3440_fromIdx*)(((char**)self->states.data)[(long long)fromIdx]))->generator;
        } else {
            from = *(void**)((char*)self->activeTransitions.data + i * 0x28 - 0x28);
        }
        ((void (*)(char*, void*))((void**)effect->vtbl)[0xe8 / 8])((char*)effect, from);
        behavior = (Struct_140af3440_behavior*)((Struct_140af3440_context*)(*context))->behaviorGraph;  // retail reloads its saved copy (rsp+0x60) of the same value read at entry
        ++i;
    } while (i < count);
}
