// name: BSInputDevice::AddEventRecord  // src: GUESS (confidence: low) (appends 0x38-byte records to a capped slot array, links a list tail, copies a BSFixedString name via)

namespace {
// Struct_140cfb830_recordAddr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb830_recordAddr {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfb830_recordAddr) == 0x18, "Struct_140cfb830_recordAddr layout");
}

namespace {
// Struct_140cfb830_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb830_self {
    unsigned char _pad_0[0x20];
    unsigned int eventCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x484];
    unsigned char events[0x18];         // 4A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char userEvent[0x8];          // 4C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char deviceType[0x8];          // 4C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char primaryCode[0x4];          // 4D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondaryCode[0x4];          // 4D4  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isFlagged[0x4];          // 4D8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char magnitude[0x7C];         // 4DC  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* head;                       // 558  src: GUESS (medium)
    char* tail;                       // 560  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfb830_self) == 0x568, "Struct_140cfb830_self layout");
}

namespace {
struct Struct_140cfb830_prevTail;
}

// Opaque_140cfb830_initSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfb830_initSrc;

namespace {
// Struct_140cfb830_prevTail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb830_prevTail {
    unsigned char _pad_0[0x10];
    Struct_140cfb830_prevTail* recordAddr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140cfb830_prevTail) == 0x18, "Struct_140cfb830_prevTail layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

// Append a 0x38-byte record to slot array at +0x4a8 (count<2), link into list at +0x558/+0x560.
extern "C" long long sub_140cfb830(Struct_140cfb830_self* self /* src: GUESS (high) */, unsigned kind /* src: GUESS (low) */, int primary /* src: GUESS (low) */, int secondary /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    Struct_140cfb830_recordAddr* recordAddr = (Struct_140cfb830_recordAddr*)self->eventCount;  // src: GUESS (low)
    if ((unsigned)(unsigned long long)recordAddr < 2) {
        unsigned long long recordOffset = 0x38ULL * (unsigned long long)recordAddr;  // src: GUESS (medium)
        *(float*)(recordOffset + (char*)&self->magnitude) = value;
        *(unsigned*)(recordOffset + (char*)&self->deviceType) = kind;
        *(int*)(recordOffset + (char*)&self->primaryCode) = primary;
        *(int*)(recordOffset + (char*)&self->secondaryCode) = secondary;
        *(unsigned char*)(recordOffset + (char*)&self->isFlagged) = flag;
        Opaque_140cfb830_initSrc* initSrc = (Opaque_140cfb830_initSrc*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_assign_b11e0(recordOffset + (char*)&self->userEvent, initSrc);
        recordAddr = (Struct_140cfb830_recordAddr*)((unsigned long long)&self->events + 0x38ULL * self->eventCount);
        if (self->head == 0)
            self->head = (char*)recordAddr;
        Struct_140cfb830_prevTail* prevTail = (Struct_140cfb830_prevTail*)self->tail;  // src: GUESS (medium)
        if (prevTail)
            *(char**)&prevTail->recordAddr = (char*)recordAddr;
        self->tail = (char*)recordAddr;
        recordAddr->next = 0;
        ++self->eventCount;
    }
    return (long long)recordAddr;
}
