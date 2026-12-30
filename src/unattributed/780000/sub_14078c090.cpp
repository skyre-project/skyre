// name: BSTLocklessQueue::PtrMultiProdCons<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5>>,2048,0>::Next  // src: FO4_PDB (order: BSTLocklessQueue::PtrMultiProdCons<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,2048,0>::Next; same size, bytes alike, no other candidate close; FO4 size 188, here 188)
// sub_14078c090 -- lock-free pop from a 2048-slot pointer ring: items at +0, read cursor +0x4000, claim cursor
// +0x4004 (advanced past emptied slots), write cursor +0x4008. Returns the popped pointer or 0 when empty.
#include <intrin.h>

// Opaque_14078c090_popped: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078c090_popped;

namespace {
// Struct_14078c090_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078c090_q {
    unsigned char _pad_0[0x4000];
    int unk4000;                        // 4000
    int unk4004;                        // 4004
    int unk4008;                        // 4008
    unsigned char _pad_400C[0x4];
};
static_assert(sizeof(Struct_14078c090_q) == 0x4010, "Struct_14078c090_q layout");
}
namespace {
// Ring_14078c090: a lock-free ring of 2048 entries; the counters are moved by other threads
struct Ring_14078c090 {
    // takes the oldest entry; returns null when there is none
    void* Pop() {
        long read = readClaim;
        while (read != writeComplete) {
            if (_InterlockedCompareExchange(&readClaim, read + 1, read) == read) {  // claims the slot against other readers
                void* entry = slots[read & 0x7ff];
                slots[read & 0x7ff] = nullptr;
                long complete = readComplete;
                while (!slots[readComplete & 0x7ff] && readComplete != readClaim) {
                    if (_InterlockedCompareExchange(&readComplete, complete + 1, complete) != complete)  // only one thread passes each slot
                        break;
                    complete = readComplete;
                }
                return entry;
            }
            read = readClaim;
        }
        return nullptr;
    }
    void* slots[2048];            // 0000
    volatile long readClaim;      // 4000
    volatile long readComplete;   // 4004
    volatile long writeComplete;  // 4008
    volatile long writeClaim;     // 400C
};
}

// body: MUDCRAB (bscore/LockFreeRing_78bc10.cpp)
extern "C" void* sub_14078c090(Struct_14078c090_q* q) {
    return ((Ring_14078c090*)q)->Pop();
}
