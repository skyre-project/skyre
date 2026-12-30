// name: ContainerEntries_CheckAnyUnflagged  // src: GUESS (confidence: low) (walks 16-byte entries at self+0xB0 with count at +0x94, refcounts each object, returns 1 if any lack)
// Walks the 16-byte entries at self+0xB0 (count at +0x94), acquires/releases each non-null refcounted object, returns combined flag.
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_1402d6b80_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d6b80_obj {
    unsigned char _pad_0[0x10];
    unsigned int flags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d6b80_obj) == 0x14, "Struct_1402d6b80_obj layout");
}

namespace {
// Struct_1402d6b80_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d6b80_entries {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1402d6b80_entries) == 0x10, "Struct_1402d6b80_entries layout");
}

namespace {
// Struct_1402d6b80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d6b80_self {
    unsigned char _pad_0[0x94];
    unsigned int capacity;  // 94  src: GUESS (medium)
    unsigned char _pad_98[0x18];
    long long entries;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d6b80_self) == 0xB8, "Struct_1402d6b80_self layout");
}

namespace {
struct EhGuard {
    char* o;
    __forceinline ~EhGuard() {}
};
}

extern "C" unsigned char sub_1402d6b80(Struct_1402d6b80_self* self) {
    EhGuard g{(char*)self};
    unsigned char result = 0;  // src: GUESS (medium) returned flag
    unsigned char prevResult = 0;  // src: GUESS (medium) carries last result across entries
    long long* entry = 0;  // src: GUESS (medium) current 16-byte entry cursor
    unsigned long long entriesEnd = 0;  // src: GUESS (medium) end address of entry array
    long long* rangeEnd = 0;  // src: GUESS (medium) loop bound for entry cursor
    Struct_1402d6b80_entries* entries = (Struct_1402d6b80_entries*)self->entries;
    if (entries) {
        entriesEnd = (unsigned long long)entries + 0x10ULL * self->capacity;
        unsigned char found = 0;  // src: GUESS (low) set when a non-null entry is seen
        entry = (long long*)entries;
        do {
            if ((unsigned long long)entry >= entriesEnd) break;
            if (entry[1])
                found = 1;
            else
                entry += 2;
        } while (!found);
        rangeEnd = (long long*)entriesEnd;
    } else {
        rangeEnd = 0;
    }
    int keepGoing = 1;  // src: GUESS (medium) cleared once result is set
    while (entry != rangeEnd) {
        if (!keepGoing) break;
        Struct_1402d6b80_obj* obj = (Struct_1402d6b80_obj*)*entry;  // src: GUESS (medium) refcounted object in this entry
        if (obj) {
            _InterlockedIncrement((volatile long*)((long long)obj + 0x28));
            result = prevResult;
            if ((obj->flags & 0x20) == 0) result = 1;
            prevResult = result;
        }
        keepGoing = (result == 0);
        if (obj) {
            NiRefObject* refCountPtr = (NiRefObject*)((long long)obj + 0x20);  // src: GUESS (medium) refcount base
            if ((_InterlockedDecrement((volatile long*)&refCountPtr->_refCount) & 0x3FF) == 0)
                refCountPtr->DeleteThis();
            result = prevResult;
        }
        do {
            entry += 2;
        } while ((unsigned long long)entry < entriesEnd && !entry[1]);
    }
    return result;
}
