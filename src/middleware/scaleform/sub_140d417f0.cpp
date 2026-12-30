// name: GFxInputEventsQueue::AddCharTyped  // src: GUESS (confidence: medium) (adds a typed character event to the ring of 100 input events)
// sub_140d417f0 -- GFx movie root: queue a CHARACTER input event (typed text) in the 100-entry ring of 20-byte
// records at this+0 (head +0x7d0, count +0x7d8; full ring drops the oldest). Record: type 1 (+0), wchar (+4),
// key code word 0 + byte 0 + modifier byte 0x80 (+8 dword 0x80000000), controller index (+0xc), 1 (+0xd).
// The pump (sub_140d4d8f0) hands it to sub_140d4dc80, whose key-code-0 branch delivers it as a char event.
// Returns 5 * slot (retail leaves it in rax).

namespace {
// Struct_140d417f0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d417f0_e {
    unsigned char _pad_0[0x4];
    int wch;                          // 04  src: GUESS (low)
    unsigned int unk08;                 // 08
};
static_assert(sizeof(Struct_140d417f0_e) == 0xC, "Struct_140d417f0_e layout");
}

namespace {
// Struct_140d417f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d417f0_a1 {
    unsigned char _pad_0[0x7D0];
    long long head;                   // 7D0  src: GUESS (medium)
    long long count;                   // 7D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d417f0_a1) == 0x7E0, "Struct_140d417f0_a1 layout");
}
extern "C" long long sub_140d417f0(Struct_140d417f0_a1* eventRing /* src: GUESS (medium) */, int wch, unsigned char ctrl) {
    long long n = eventRing->count;
    if (n == 0x64) {
        ++eventRing->head;
        n = 0x63;
        if (eventRing->head == 0x64)
            eventRing->head = 0;
    }
    unsigned long long head = eventRing->head;
    eventRing->count = n + 1;
    unsigned long long s = head + n;
    unsigned long long slot = s < 0x64 ? s : s - 0x64;
    long long r = 5 * (long long)slot;
    Struct_140d417f0_e* e = (Struct_140d417f0_e*)(&((unsigned int*)eventRing)[r]);
    *(int*)e = 1;
    e->unk08 = 0x80000000u;
    e->wch = wch;
    ((char*)e)[0xc] = ctrl;
    ((char*)e)[0xd] = 1;
    return r;
}
