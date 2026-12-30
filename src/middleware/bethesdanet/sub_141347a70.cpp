// name: bnet::JobQueueSet::IsEmpty  // src: GUESS (confidence: medium) (returns true if both locked queues at +0x38/+0x40 and +0x78/+0x80 are empty (head==tail))
// sub_141347a70: returns true if both locked queues at +0x38/+0x40 and +0x78/+0x80 are empty (head==tail).

namespace {
// Struct_141347a70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141347a70_a1 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* begin;                        // 38  src: GUESS (medium)
    char* end;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned char otherLock[0x28];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* otherBegin;                        // 78  src: GUESS (low)
    char* otherEnd;                        // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_141347a70_a1) == 0x88, "Struct_141347a70_a1 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

typedef void (*CSFn_141347a70)(void*);

extern "C" bool sub_141347a70(Struct_141347a70_a1* self /* src: GUESS (medium) */) {
    CSFn_141347a70 enter = (CSFn_141347a70)bnet_CriticalSection_Lock;
    CSFn_141347a70 leave = (CSFn_141347a70)bnet_CriticalSection_Unlock;
    bool result = false;
    enter(&self->lock);
    char* unk38 = self->begin;
    char* unk40 = self->end;
    leave(&self->lock);
    if (unk38 == unk40) {
        enter(&self->otherLock);
        char* unk78 = self->otherBegin;
        char* unk80 = self->otherEnd;
        leave(&self->otherLock);
        if (unk78 == unk80)
            return true;
    }
    return result;
}
