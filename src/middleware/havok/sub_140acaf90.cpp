// name: hkbSharedEventQueue_Enqueue  // src: GUESS (confidence: medium) (under the lock adds an event for a character to the ring buffer, with its id mapped by the event id map; the attachment modifier uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140acaf90_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140acaf90_base_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_140acaf90_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acaf90_a2 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140acaf90_a2) == 0x18, "Struct_140acaf90_a2 layout");
}

namespace {
// Struct_140acaf90_unk80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acaf90_unk80 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140acaf90_unk80) == 0x20, "Struct_140acaf90_unk80 layout");
}

namespace {
// Struct_140acaf90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaf90_a1 {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_140acaf90_a1) == 0x28, "Struct_140acaf90_a1 layout");
}

namespace {
// Struct_140acaf90_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaf90_a3 {
    unsigned char _pad_0[0x80];
    char* unk80;  // 80
};
static_assert(sizeof(Struct_140acaf90_a3) == 0x88, "Struct_140acaf90_a3 layout");
}

namespace {
// Struct_140acaf90_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaf90_a4 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140acaf90_a4) == 0x18, "Struct_140acaf90_a4 layout");
}

namespace {
// Struct_140acaf90_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaf90_v12 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140acaf90_v12) == 0x28, "Struct_140acaf90_v12 layout");
}

namespace {
// Struct_140acaf90_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acaf90_v11 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    int index;                          // 10  src: GUESS (low)
    int unk14;                          // 14
    Struct_140acaf90_v12* unk18;        // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140acaf90_v11) == 0x28, "Struct_140acaf90_v11 layout");
}

namespace {
// Struct_140acaf90_v8_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140acaf90_v8::unk00; class not known)
struct Struct_140acaf90_v8_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140acaf90_v8_unk00) == 0x28, "Struct_140acaf90_v8_unk00 layout");
}

namespace {
// Struct_140acaf90_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acaf90_v8 {
    Struct_140acaf90_v8_unk00* unk00;   // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140acaf90_v8) == 0x18, "Struct_140acaf90_v8 layout");
}

namespace {
// Struct_140acaf90_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acaf90_v9 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long sender;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140acaf90_v9) == 0x20, "Struct_140acaf90_v9 layout");
}

struct ArrData;
struct RingBuf;

namespace {
struct Ent16 {
    int lo;
    int pad;
    long long hi;
};
}

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, long long n, long long m);  // 140aa6960
extern "C" char DAT_1420bce08[];

// Locked/unlocked ring-buffer append of a 24-byte record (idx remap, two qwords).
extern "C" void sub_140acaf90(Struct_140acaf90_a1* object /* src: GUESS (low) */, Struct_140acaf90_a2* event /* src: GUESS (high) */, Struct_140acaf90_a3* sender /* src: GUESS (medium) */, Struct_140acaf90_a4* eventIdMap /* src: GUESS (medium) */) {
    if (object->unk20) {
        int unk00 = ((int*)event)[0];
        if (unk00 >= 0)
            unk00 = ((int*)(eventIdMap->unk10))[unk00];
        long long unk08 = event->unk08;
        long long unk10 = event->unk10;
        ((int*)event)[0] = unk00;
        Struct_140acaf90_v8* unk20 = (Struct_140acaf90_v8*)object->unk20;
        EnterCriticalSection((LPCRITICAL_SECTION)&unk20->unk10);
        if (unk20->unk08 == (unk20->unk0C & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk20, 0x20);
        Struct_140acaf90_v9* queuedEvent = &((Struct_140acaf90_v9*)unk20->unk00)[unk20->unk08];
        if (queuedEvent) {
            queuedEvent->unk00 = unk00;
            queuedEvent->unk08 = unk08;
            queuedEvent->unk10 = unk10;
            queuedEvent->sender = (long long)sender;
        }
        ++unk20->unk08;
        LeaveCriticalSection((LPCRITICAL_SECTION)&unk20->unk10);
    } else {
        if (!((Struct_140acaf90_unk80*)sender->unk80)->unk18) {
            int eventId = ((int*)event)[0];
            if (eventId >= 0)
                eventId = ((int*)(eventIdMap->unk10))[eventId];
            ((int*)event)[0] = eventId;
        }
        Struct_140acaf90_v11* unk80 = (Struct_140acaf90_v11*)sender->unk80;
        long long hi = event->unk08;
        long long tail = event->unk10;
        Struct_140acaf90_v12* unk18 = unk80->unk18;
        int lo = ((int*)event)[0];
        if (unk18) {
            if (unk80->unk20) {
                if (lo >= 0)
                    lo = ((int*)(unk18->unk10))[lo];
            } else if (lo >= 0) {
                lo = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&unk18->unk20, (long long)lo + 1, -1);
            }
        }
        int unk08 = unk80->unk08;
        Ent16 e;
        e.lo = lo;
        e.pad = 0;
        e.hi = hi;
        if (unk80->unk14 >= unk08) {
            int want = unk08 ? 2 * unk08 : 8;
            hkbEventQueue_Reserve((RingBuf*)unk80, want);
        }
        if (unk80->index == unk80->unk08)
            unk80->index = 0;
        long long idx = unk80->index;
        char* base = (char*)unk80->unk00;
        *(Ent16*)&((Struct_140acaf90_base_el*)base)[idx].unk00[0] = e;
        ((Struct_140acaf90_base_el*)base)[idx].unk10 = tail;
        ++unk80->index;
        ++unk80->unk14;
    }
}
