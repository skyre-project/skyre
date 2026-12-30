// name: hkbStateMachine::reserveTransitionIntervals  // src: GUESS (confidence: medium) (enlarges the arrays of transition interval flags for the largest transition list, wildcard or per state)
// sub_140af4f70 -- grow two scratch arrays (+0xd0 and +0xc0, each {data,size,cap&0x3fffffff}) to cover the largest
// per-entry count found in the entry array at +0x90, when the new shape `a` has more than b->+8 entries.
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "types/hkbStateMachine.h"
#include "global_names.h"  // global names

namespace {
// Struct_Reserve_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Reserve_a0 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_140af4f70_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af4f70_i {
    unsigned char _pad_0[0x50];
    char* transitions;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140af4f70_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4f70_b {
    unsigned char _pad_0[0x8];
    int transitionIndex;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4f70_b) == 0xC, "Struct_140af4f70_b layout");
}

namespace {
// Struct_140af4f70_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4f70_q {
    unsigned char _pad_0[0x18];
    int transitionCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4f70_q) == 0x1C, "Struct_140af4f70_q layout");
}
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" char DAT_1420bce08[];
static __forceinline void Reserve(char* arr, int n) {
    if ((int)(*(unsigned*)&((Struct_Reserve_a0*)arr)->unk0C & 0x3fffffff) < n) hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, n, 1);
    unsigned c = *(unsigned*)&((Struct_Reserve_a0*)arr)->unk0C & 0x3fffffff;
    if ((int)c < n) {
        int dbl = c * 2;
        int m = (n < dbl) ? dbl : n;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, m, 1);
    }
}
extern "C" void sub_140af4f70(hkbStateMachine* self, hkbStateMachine__TransitionInfoArray* a, Struct_140af4f70_b* b) {
    if (a && a->transitions.size != 0 && a->transitions.size > b->transitionIndex) {
        if (self->wildcardTransitions != nullptr) {
            int n = self->wildcardTransitions->transitions.size;
            Reserve((char*)&self->wildcardTransitionFlags, n);
            self->wildcardTransitionFlags.size = n;
        }
        int mx = 0;
        long long cnt = self->states.size;
        if (0 < cnt) {
            char** arr = (char**)self->states.data;
            for (long long i = 0; i < cnt; ++i) {
                Struct_140af4f70_q* q = (Struct_140af4f70_q*)((Struct_140af4f70_i*)arr[i])->transitions;
                int c = q ? q->transitionCount : 0;
                if (c < mx) c = mx;
                mx = c;
            }
            if (0 < mx) {
                Reserve((char*)&self->transitionFlags, mx);
                self->transitionFlags.size = mx;
            }
        }
    }
}
