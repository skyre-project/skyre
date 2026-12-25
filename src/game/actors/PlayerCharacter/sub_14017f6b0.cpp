// name: BSSimpleList_Clear  // src: GUESS (confidence: medium) (walks a singly linked list from list[1] via node+8, calls optional callback or frees nodes, zeroes l)
// sub_14017f6b0 -- destroy a singly linked list whose head node is list[1] (next at node+8): for
// each node either hand it to the callback cb(node, arg) or, with no callback, recursively
// destroy its own sublist and free the 0x10-byte node; finally clear list[0].
#include "types/TESObjectREFR.h"

// Opaque_14017f6b0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f6b0_arg;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
typedef void (*Callback)(long long, void*);
}

extern "C" void sub_14017f6b0(TESObjectREFR* list /* src: GUESS (medium) */, Callback cb /* src: GUESS (medium) */, Opaque_14017f6b0_arg* arg /* src: GUESS (low) */);

namespace {
__forceinline void Rec(long long node /* src: GUESS (medium) */) noexcept { sub_14017f6b0((TESObjectREFR*)node, 0, 0); }
}

extern "C" void sub_14017f6b0(TESObjectREFR* list /* src: GUESS (medium) */, Callback cb /* src: GUESS (medium) */, Opaque_14017f6b0_arg* arg /* src: GUESS (low) */) {
    long long node = (long long)list->sourceFiles.array;  // src: GUESS (medium)
    if (node == 0) {
        ((long long*)list)[0] = 0;
        return;
    }
    do {
        long long* link = (long long*)(node + 8);  // src: GUESS (high)
        node = *link;
        *link = 0;
        if (cb) {
            cb((long long)list->sourceFiles.array, arg);
        } else {
            long long current = (long long)list->sourceFiles.array;  // src: GUESS (low)
            if (current) {
                Rec(current);
                operator_delete_sized((void*)current, 0x10);
            }
        }
        *(long long*)&list->sourceFiles.array = node;
    } while (node != 0);
    ((long long*)list)[0] = 0;
}
