// name: hkbSharedEventQueue_Enqueue  // src: GUESS (confidence: medium) (under the lock adds an event for a character to the ring buffer, with its id mapped by the event id map; the attachment modifier uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140acaf90_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140acaf90_base_el {
    unsigned char eventHeader[0x10];          // 00  src: GUESS (low)
    long long unk10;                    // 10
};
}

namespace {
// Struct_140acaf90_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acaf90_a2 {
    unsigned char _pad_0[0x8];
    long long payload;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140acaf90_a2) == 0x18, "Struct_140acaf90_a2 layout");
}

namespace {
// Struct_140acaf90_unk80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acaf90_unk80 {
    unsigned char _pad_0[0x18];
    long long symbolIdMap;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140acaf90_unk80) == 0x20, "Struct_140acaf90_unk80 layout");
}

namespace {
// Struct_140acaf90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaf90_a1 {
    unsigned char _pad_0[0x20];
    long long deferredQueue;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acaf90_a1) == 0x28, "Struct_140acaf90_a1 layout");
}

namespace {
// Struct_140acaf90_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaf90_a3 {
    unsigned char _pad_0[0x80];
    char* eventQueue;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acaf90_a3) == 0x88, "Struct_140acaf90_a3 layout");
}

namespace {
// Struct_140acaf90_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaf90_a4 {
    unsigned char _pad_0[0x10];
    char* eventIds;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acaf90_a4) == 0x18, "Struct_140acaf90_a4 layout");
}

namespace {
// Struct_140acaf90_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaf90_v12 {
    unsigned char _pad_0[0x10];
    char* eventIdTable;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char eventIdLookup[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140acaf90_v12) == 0x28, "Struct_140acaf90_v12 layout");
}

namespace {
// Struct_140acaf90_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acaf90_v11 {
    void* entries;                        // 00  src: GUESS (medium)
    int capacity;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int index;                          // 10  src: GUESS (low)
    int count;                          // 14  src: GUESS (medium)
    Struct_140acaf90_v12* symbolIdMap;        // 18  src: GUESS (low)
    char usesIdTable;                         // 20  src: GUESS (medium)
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
    Struct_140acaf90_v8_unk00* entries;   // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
    unsigned char lock[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140acaf90_v8) == 0x18, "Struct_140acaf90_v8 layout");
}

namespace {
// Struct_140acaf90_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acaf90_v9 {
    int eventId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long payload;                    // 08  src: GUESS (low)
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
    if (object->deferredQueue) {
        int unk00 = ((int*)event)[0];
        if (unk00 >= 0)
            unk00 = ((int*)(eventIdMap->eventIds))[unk00];
        long long unk08 = event->payload;
        long long unk10 = event->unk10;
        ((int*)event)[0] = unk00;
        Struct_140acaf90_v8* unk20 = (Struct_140acaf90_v8*)object->deferredQueue;
        EnterCriticalSection((LPCRITICAL_SECTION)&unk20->lock);
        if (unk20->count == (unk20->capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk20, 0x20);
        Struct_140acaf90_v9* queuedEvent = &((Struct_140acaf90_v9*)unk20->entries)[unk20->count];
        if (queuedEvent) {
            queuedEvent->eventId = unk00;
            queuedEvent->payload = unk08;
            queuedEvent->unk10 = unk10;
            queuedEvent->sender = (long long)sender;
        }
        ++unk20->count;
        LeaveCriticalSection((LPCRITICAL_SECTION)&unk20->lock);
    } else {
        if (!((Struct_140acaf90_unk80*)sender->eventQueue)->symbolIdMap) {
            int eventId = ((int*)event)[0];
            if (eventId >= 0)
                eventId = ((int*)(eventIdMap->eventIds))[eventId];
            ((int*)event)[0] = eventId;
        }
        Struct_140acaf90_v11* unk80 = (Struct_140acaf90_v11*)sender->eventQueue;
        long long hi = event->payload;
        long long tail = event->unk10;
        Struct_140acaf90_v12* unk18 = unk80->symbolIdMap;
        int lo = ((int*)event)[0];
        if (unk18) {
            if (unk80->usesIdTable) {
                if (lo >= 0)
                    lo = ((int*)(unk18->eventIdTable))[lo];
            } else if (lo >= 0) {
                lo = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&unk18->eventIdLookup, (long long)lo + 1, -1);
            }
        }
        int unk08 = unk80->capacity;
        Ent16 e;
        e.lo = lo;
        e.pad = 0;
        e.hi = hi;
        if (unk80->count >= unk08) {
            int want = unk08 ? 2 * unk08 : 8;
            hkbEventQueue_Reserve((RingBuf*)unk80, want);
        }
        if (unk80->index == unk80->capacity)
            unk80->index = 0;
        long long idx = unk80->index;
        char* base = (char*)unk80->entries;
        *(Ent16*)&((Struct_140acaf90_base_el*)base)[idx].eventHeader[0] = e;
        ((Struct_140acaf90_base_el*)base)[idx].unk10 = tail;
        ++unk80->index;
        ++unk80->count;
    }
}
