// name: QueueReferenceRecord  // src: GUESS (confidence: low) (locks owner+0x98, builds a record from ref and args, passes it to sub_1401996e0, returns a flag byte)
// Locks a1+0x98, builds a call record from a2 and a3..a5, calls sub_1401996e0, returns record byte +0x45.
#include "types/TESObjectREFR.h"
#include "skd_ints.h"

namespace {
// Struct_140196620_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140196620_owner {
    unsigned char _pad_0[0x10];
    unsigned char queue[0x88];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140196620_owner) == 0xA0, "Struct_140196620_owner layout");
}
extern "C" char sub_1401996e0(void* queue, void* request);
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

namespace {
struct Blob {
    long long objectRef;  // src: GUESS (medium) copy of ref->data.objectReference
    unsigned handle[2];  // src: GUESS (medium) filled by TESObjectREFR::GetHandle
    long long extraId;  // src: GUESS (low)
    int extraInt;  // src: GUESS (low)
    char flag;  // src: GUESS (low)
    char result;  // src: GUESS (medium) returned as record byte +0x45
};
struct LockGuard {
    void* p;
    explicit LockGuard(void* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" char sub_140196620(Struct_140196620_owner* owner /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (high) */, s64 extraId /* src: GUESS (low) */, int extraInt /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    if (!ref)
        return 0;
    LockGuard guard((char*)&owner->lock);  // src: GUESS (medium) RAII lock at owner+0x98
    Blob rec;  // src: GUESS (medium) call record
    rec.objectRef = (long long)ref->data.objectReference;
    ref->GetHandle(rec.handle);
    rec.extraId = extraId;
    rec.extraInt = extraInt;
    rec.flag = flag;
    rec.result = 0;
    sub_1401996e0(&owner->queue, &rec.objectRef);
    char result = rec.result;  // src: GUESS (medium) record byte +0x45 per header comment
    return result;
}
