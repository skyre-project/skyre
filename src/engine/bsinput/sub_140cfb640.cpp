// name: BSInputEventQueue::EnqueueKinectEvent  // src: COMMUNITY (CrashLogger; the code agrees: queues event with two strings from speech recognition)
// sub_140cfb640: append a 0x30-byte record (two sub-inits) to list at this+0x358 when count==0; returns record ptr or count
#include "types/Struct_140cfb640.h"
#include "skd_ints.h"
#include "types/Struct_140cfb460.h"

namespace {
// Struct_140cfb640_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb640_record {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfb640_record) == 0x18, "Struct_140cfb640_record layout");
}

// Opaque_140cfb640_initA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfb640_initA;

// Opaque_140cfb640_initB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfb640_initB;
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0: BSFixedString::operator=

extern "C" unsigned long long sub_140cfb640(Struct_140cfb460* self, Opaque_140cfb640_initA* initA /* src: GUESS (low) */, Opaque_140cfb640_initB* initB /* src: GUESS (low) */) {
    unsigned int count = self->kinectEventCount;  // src: GUESS (medium)
    if (count == 0) {
        u64 recordOff = 0x30ULL * count;  // src: GUESS (medium)
        BSFixedString_assign_b11e0((char*)&self->unk370 + recordOff, initA);
        BSFixedString_assign_b11e0((char*)&self->unk380 + recordOff, initB);
        count = self->kinectEventCount;
        Struct_140cfb640_record* record = (Struct_140cfb640_record*)((char*)&self->unk358 + 0x30ULL * count);  // src: GUESS (medium)
        if (!self->eventHead)
            *(char**)&self->eventHead = (char*)record;
        Struct_140cfb640* tail = self->eventTail;  // src: GUESS (medium)
        if (tail)
            *(char**)&tail->unk10 = (char*)record;
        *(char**)&self->eventTail = (char*)record;
        record->next = 0;
        ++self->kinectEventCount;
        return (unsigned long long)record;
    }
    return count;  // src: GUESS (low)
}
