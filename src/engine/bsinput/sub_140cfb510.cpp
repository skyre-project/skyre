// name: BSInputEventQueue::EnqueueThumbstickEvent  // src: COMMUNITY (CrashLogger; the code agrees: queues type 2 event with thumbstick floats from gamepad)
#include <windows.h>

namespace {
// Struct_140cfb510_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfb510_self_h {
    unsigned char _pad_0[0x2D8];
    unsigned char unk2D8[0x8];  // 2D8
};
}

namespace {
// Struct_140cfb510_self_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140cfb510_self_b {
    unsigned char _pad_0[0x2E0];
    int unk2E0;  // 2E0
    unsigned char _pad_2E4[0x14];
    int unk2F8;  // 2F8
    unsigned char _pad_2FC[0x4];
    float unk300;                       // 300
    float unk304;                       // 304
};
}

namespace {
// Struct_140cfb510_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfb510_self_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140cfb510_newEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cfb510_newEntry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140cfb510_newEntry) == 0x18, "Struct_140cfb510_newEntry layout");
}

namespace {
// Struct_140cfb510_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb510_tail {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140cfb510_tail) == 0x18, "Struct_140cfb510_tail layout");
}

namespace {
// Struct_140cfb510_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfb510_self {
    unsigned char _pad_0[0x10];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x544];
    long long unk558;                   // 558
    long long unk560;                   // 560
};
static_assert(sizeof(Struct_140cfb510_self) == 0x568, "Struct_140cfb510_self layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" long long sub_140cfb510(Struct_140cfb510_self* self /* src: GUESS (medium) */, int arg /* src: GUESS (low) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */) {
    unsigned int entryCount = self->entryCount;  // src: GUESS (medium)
    long long newEntry = entryCount;  // src: GUESS (medium)
    if (entryCount < 2) {
        long long entryOffset = 0x30LL * (long long)entryCount;  // src: GUESS (medium)
        ((Struct_140cfb510_self_b*)((char*)self + entryOffset))->unk300 = x;
        ((Struct_140cfb510_self_b*)((char*)self + entryOffset))->unk304 = y;
        ((Struct_140cfb510_self_b*)((char*)self + entryOffset))->unk2E0 = 2;
        ((Struct_140cfb510_self_b*)((char*)self + entryOffset))->unk2F8 = arg;
        void* fixedStr = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_assign_b11e0((char*)self + entryOffset + 0x2F0, fixedStr);
        newEntry = (unsigned long long)&((Struct_140cfb510_self_el*)((Struct_140cfb510_self_h*)self)->unk2D8)[self->entryCount];
        if (!self->unk558)
            self->unk558 = newEntry;
        Struct_140cfb510_tail* tail = (Struct_140cfb510_tail*)self->unk560;  // src: GUESS (medium)
        if (tail)
            tail->unk10 = newEntry;
        self->unk560 = newEntry;
        ((Struct_140cfb510_newEntry*)newEntry)->unk10 = 0;
        ++*(int*)&self->entryCount;
    }
    return newEntry;  // src: GUESS (low)
}
