// name: hkbStateMachine::doGlobalTransition  // src: GUESS (confidence: medium) (makes the prospective transition and its nested ones for a global transition; hkbBehaviorGraph::doGlobalTransition calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140c40020.h"
#include "types/hkbStateMachine.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_node_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_node_base {
    unsigned char _pad_0[0xA0];
    char* unkA0;  // A0
};
}

namespace {
// Struct_node_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_node_e {
    unsigned char _pad_0[0x50];
    char* unk50;  // 50
};
}

namespace {
// Struct_node_xa0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_node_xa0 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_node_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_node_x50 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_node_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_node_a1 {
    unsigned char _pad_0[0xB0];
    char* unkB0;  // B0
};
}

namespace {
// Struct_node_x10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_node_x10_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_node_x10_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_node_x10_el_b {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_140af4a70_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af4a70_a3 {
    unsigned char _pad_0[0x6];
    unsigned char transitionIndex[0x6];           // 06  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int toStateId;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4a70_a3) == 0x10, "Struct_140af4a70_a3 layout");
}

namespace {
// Struct_140af4a70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af4a70_unk00 {
    unsigned char _pad_0[0x58];
    char* wildcardTransitions;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4a70_unk00) == 0x60, "Struct_140af4a70_unk00 layout");
}

namespace {
// Struct_140af4a70_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af4a70_n {
    unsigned char _pad_0[0x40];
    short priority;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4a70_n) == 0x42, "Struct_140af4a70_n layout");
}

namespace {
// Struct_140af4a70_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af4a70_data {
    unsigned char _pad_0[0x4];
    short unk04;  // 04
};
static_assert(sizeof(Struct_140af4a70_data) == 0x6, "Struct_140af4a70_data layout");
}

namespace {
// Struct_140af4a70_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4a70_v11 {
    unsigned char _pad_0[0x40];
    short priority;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4a70_v11) == 0x42, "Struct_140af4a70_v11 layout");
}

namespace {
// Struct_140af4a70_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4a70_v16 {
    unsigned char _pad_0[0x40];
    short priority;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4a70_v16) == 0x42, "Struct_140af4a70_v16 layout");
}
extern "C" void hkbStateMachine_collectTransitionsInList(hkbStateMachine* self, void* otherMachine, short sel, int eventId, int toStateId, char ignoreEvents, char ignoreToState, char requireFlag, void* context, void* out);  // 140af56f0
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* table, unsigned long long key, unsigned long long defaultVal);  // 140aa6960
extern "C" void hkbStateMachine_beginTransition(hkbStateMachine* self, Struct_140c40020* ctx, void* ref, char flag);  // 140af71c0
extern "C" char DAT_1420bce08[];

namespace {
struct Arr {
    Struct_140af4a70_data* data;
    int size;
    int cap;
};  // 6-byte elements (three shorts)

inline void freeArr(Arr& a) {
    if (a.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a.data, 6u * (unsigned)(a.cap & 0x3fffffff));
}

// resolve a (short a, short b, short c) reference to a 0x48-byte record
inline char* node(char* a1, char* v10, const short* e) {
    if (e[0] == -1) {
        char* base;
        if (e[2] == -1)
            base = a1;
        else
            base = (char*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(((Struct_node_a1*)v10)->unkB0 + 0x50, (long long)e[2], 0);
        return (char*)&((Struct_node_x10_el*)(((Struct_node_xa0*)(((Struct_node_base*)base)->unkA0))->unk10))[e[1]];
    }
    return (char*)&((Struct_node_x10_el_b*)(((Struct_node_x50*)(((Struct_node_e*)(*(char**)((char*)((hkbStateMachine*)a1)->states.data + 8LL * e[0])))->unk50))->unk10))[e[1]];
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140af4a70(hkbStateMachine* self, Struct_140c40020* context, Struct_140af4a70_a3* object /* src: GUESS (low) */) {
    Arr array = {nullptr, 0, (int)0x80000000};
    hkbStateMachine_collectTransitionsInList(self, nullptr, self->sCurrentStateIndexAndEntered >> 1, -1, object->toStateId, 1, 0, 0, context, &array);
    Arr wildcardArr = {nullptr, 0, (int)0x80000000};
    hkbStateMachine_collectTransitionsInList(self, nullptr, -1, -1, object->toStateId, 1, 0, 1, context, &wildcardArr);
    char* wildcardTransitions = ((Struct_140af4a70_unk00*)context->character)->wildcardTransitions;
    Struct_140af4a70_v11* localTransition = nullptr;
    if (array.size)
        localTransition = (Struct_140af4a70_v11*)node((char*)self, wildcardTransitions, (const short*)array.data);
    Struct_140af4a70_v16* wildcardTransition = nullptr;
    if (wildcardArr.size)
        wildcardTransition = (Struct_140af4a70_v16*)node((char*)self, wildcardTransitions, (const short*)wildcardArr.data);
    if (!wildcardTransition || (localTransition && wildcardTransition->priority <= localTransition->priority)) {
        if (localTransition) {
            Struct_140af4a70_n* n = (Struct_140af4a70_n*)node((char*)self, wildcardTransitions, (short*)object);
            if (localTransition->priority > n->priority) {
                *(int*)object->transitionIndex = *(int*)array.data;
                ((short*)object)[5] = array.data->unk04;
            }
        }
    } else {
        Struct_140af4a70_n* n = (Struct_140af4a70_n*)node((char*)self, wildcardTransitions, (short*)object);
        if (wildcardTransition->priority > n->priority) {
            *(int*)object->transitionIndex = *(int*)wildcardArr.data;
            ((short*)object)[5] = wildcardArr.data->unk04;
        }
    }
    hkbStateMachine_beginTransition(self, context, object, 0);
    wildcardArr.size = 0;
    freeArr(wildcardArr);
    wildcardArr.data = nullptr;
    array.size = 0;
    wildcardArr.cap = 0x80000000;
    freeArr(array);
}
