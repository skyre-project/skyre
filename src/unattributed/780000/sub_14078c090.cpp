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
extern "C" void* sub_14078c090(Struct_14078c090_q* q) {
    int readCursor = *(volatile int*)&q->unk4000;  // src: GUESS (medium)
    if (readCursor == *(volatile int*)&q->unk4008) return 0;
    // Claim the slot at readCursor by CAS-advancing the read cursor; retry on contention.
    while (readCursor != _InterlockedCompareExchange((volatile long*)&q->unk4000, readCursor + 1, readCursor)) {
        readCursor = *(volatile int*)&q->unk4000;
        if (readCursor == *(volatile int*)&q->unk4008) return 0;
    }
    unsigned slot = (unsigned)readCursor & 0x7ff;  // src: GUESS (medium)
    Opaque_14078c090_popped* popped = (Opaque_14078c090_popped*)((void**)q)[slot];  // src: GUESS (medium)
    ((void**)q)[slot] = 0;
    int claimCursor = *(volatile int*)&q->unk4004;  // src: GUESS (medium)
    // Advance the claim cursor past slots already emptied by other poppers.
    while (!((void**)q)[(unsigned)*(volatile int*)&q->unk4004 & 0x7ff]) {
        if (*(volatile int*)&q->unk4004 == *(volatile int*)&q->unk4000) break;
        if (claimCursor != _InterlockedCompareExchange((volatile long*)&q->unk4004, claimCursor + 1, claimCursor)) break;
        claimCursor = *(volatile int*)&q->unk4004;
    }
    return popped;  // src: GUESS (low)
}
