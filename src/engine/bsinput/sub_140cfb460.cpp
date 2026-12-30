// name: BSInputEventQueue::EnqueueMouseMoveEvent  // src: COMMUNITY (CrashLogger; the code agrees: queues type 1 event with x, y from mouse device)
// sub_140cfb460: if count==0, init record at this+0 (flag, two ints, sub-object ctor), link it into list at +0x558/+0x560, ++count.
#include "types/Struct_140cfb640.h"
#include "types/Struct_140cfb460.h"

namespace {
// Struct_140cfb460_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfb460_self_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140cfb460_unk2A8_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfb460_unk2A8_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140cfb460_newRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb460_newRec {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfb460_newRec) == 0x18, "Struct_140cfb460_newRec layout");
}

// Opaque_140cfb460_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfb460_subObj;

namespace {
// Struct_140cfb460_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb460_rec {
    unsigned char _pad_0[0x2B0];
    int unk2B0;  // 2B0
    unsigned char _pad_2B4[0xC];
    unsigned char userEvent[0x10];         // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int valueA;                         // 2D0  src: GUESS (low)
    int valueB;                         // 2D4  src: GUESS (low)
};
static_assert(sizeof(Struct_140cfb460_rec) == 0x2D8, "Struct_140cfb460_rec layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" __int64 sub_140cfb460(Struct_140cfb460* self /* src: GUESS (high) */, int valueA /* src: GUESS (low) */, int valueB /* src: GUESS (low) */) {
    unsigned count = self->mouseMoveEventCount;  // src: GUESS (medium)
    Struct_140cfb460_newRec* newRec = (Struct_140cfb460_newRec*)count;  // src: GUESS (medium) // holds the record address on the insert path
    if (count == 0) {
        Struct_140cfb460_rec* rec = (Struct_140cfb460_rec*)&((Struct_140cfb460_self_el*)self)[(__int64)count];  // src: GUESS (medium)
        rec->unk2B0 = 1;
        rec->valueA = valueA;
        rec->valueB = valueB;
        Opaque_140cfb460_subObj* subObj = (Opaque_140cfb460_subObj*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_assign_b11e0(&rec->userEvent, subObj);
        newRec = (Struct_140cfb460_newRec*)&((Struct_140cfb460_unk2A8_el*)(&self->unk2A8))[(__int64)self->mouseMoveEventCount];
        // append to the singly linked list: set head if empty, else link old tail to new record
        if ((void*)self->eventHead == 0)
            *(char**)&self->eventHead = (char*)newRec;
        Struct_140cfb640* tail = self->eventTail;  // src: GUESS (medium)
        if (tail)
            *(long long*)&tail->unk10 = (__int64)newRec;
        *(__int64*)&self->eventTail = (__int64)newRec;
        newRec->next = 0;
        ++*(int*)&self->mouseMoveEventCount;
    }
    return (__int64)newRec;  // src: GUESS (low)
}
