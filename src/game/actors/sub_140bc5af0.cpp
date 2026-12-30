#include "types/BSResource__Stream.h"

namespace {
// Struct_140bc5af0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140bc5af0_a0 {
    unsigned char _pad_0[0x18];
    void* next;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
};
}
// name: SortLinkedListByKey  // src: GUESS (confidence: medium) (bottom-up merge sort over next pointer at +0x18, keyed by virtual call on node+0x20 object)
// sub_140bc5af0 -- bottom-up merge sort of a singly linked list (next at +0x18), keyed by a virtual call (+0x18)
// on the object at node+0x20 (0 when null). *a2 is the list head; sorted in place.

namespace {
struct Struct_140bc5af0_runB;
}

// Opaque_140bc5af0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc5af0_ctx;

namespace {
// Struct_140bc5af0_runB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc5af0_runB {
    unsigned char _pad_0[0x18];
    Struct_140bc5af0_runB* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc5af0_runB) == 0x20, "Struct_140bc5af0_runB layout");
}
namespace {
typedef unsigned long long u64;
static inline u64 NodeKey(void** node /* src: GUESS (high) */) {
    void* obj = ((Struct_140bc5af0_a0*)node)->unk20;  // src: GUESS (high) -- object at node+0x20
    if (!obj)
        return 0;
    return ((u64(*)(void*))(*(const BSResource__Stream_vtbl**)obj)->DoGetKey)(obj);  // class: RECORDED (receiver seen in the original game)
}
}

extern "C" void** sub_140bc5af0(Opaque_140bc5af0_ctx* ctx /* src: GUESS (low) */, void*** listHead /* src: GUESS (high) */) {
    void** runA = *listHead;  // src: GUESS (medium) -- current run start
    if (!runA)
        return 0;
    int runWidth = 1;  // src: GUESS (medium) -- nodes per run, doubles each pass
    void** sorted;  // src: GUESS (medium) -- merged output head
    for (;;) {
        int runCount = 0;  // src: GUESS (medium) -- runs seen this pass
        sorted = 0;
        void*** tail = &sorted;  // src: GUESS (medium) -- write slot for next merged node
        if (runA) {
            Struct_140bc5af0_runB* runB;  // src: GUESS (medium) -- start of second run
            do {
                int lenA = 0;  // src: GUESS (medium) -- nodes left in run A
                runB = (Struct_140bc5af0_runB*)runA;
                ++runCount;
                int remainA = runWidth;  // src: GUESS (medium) -- nodes still to take from run A
                int remainB = runWidth;  // src: GUESS (medium) -- nodes still to take from run B
                do {
                    runB = runB->next;
                    ++lenA;
                    --remainB;
                } while (remainB && runB);
                for (;;) {
                    bool takeB;  // src: GUESS (medium) -- true when next node comes from run B
                    if (lenA) {
                        takeB = false;
                        if (remainA && runB) {
                            u64 keyA = NodeKey(runA);  // src: GUESS (medium)
                            u64 keyB = NodeKey((void**)runB);  // src: GUESS (medium)
                            takeB = keyA >= keyB;
                        }
                    } else if (remainA && runB) {
                        takeB = true;
                    } else {
                        break;
                    }
                    if (takeB) {
                        void*** nextSlot = (void***)&runB->next;  // src: GUESS (medium)
                        void** picked = (void**)runB;  // src: GUESS (medium)
                        runB = runB->next;
                        --remainA;
                        *tail = picked;
                        tail = nextSlot;
                    } else {
                        void*** nextSlot = (void***)(runA + 3);  // src: GUESS (medium)
                        void** picked = runA;  // src: GUESS (medium)
                        runA = (void**)((Struct_140bc5af0_a0*)runA)->next;
                        --lenA;
                        *tail = picked;
                        tail = nextSlot;
                    }
                }
                runA = (void**)runB;
            } while (runB);
        }
        runWidth *= 2;
        *tail = 0;
        if (runCount != 1) {
            runA = sorted;
            continue;
        }
        break;
    }
    *listHead = sorted;
    return sorted;  // src: GUESS (low)
}
