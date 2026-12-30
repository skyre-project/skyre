// name: ModelLoadQueue::CheckForConflict  // src: GUESS (confidence: low) (iterates a queued-entry map, matches target cell and name via _stricmp, sets a collision flag on the)
// sub_1401996e0 -- scan the queued-model map (queue+0x20) for an entry that would collide with
// the request described by request. Honors the "characters only" flag at +0x1c and sets request+0x1d
// on the first collision. Returns 1 while none is found. Releases each resolved ref.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include "mem_tag_ref_assign_new_base.h"
#include <string.h>
struct TESBoundObject;
struct TESModel;
struct TESObjectREFR;

namespace {
// Struct_1401996e0_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401996e0_cursor {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401996e0_cursor) == 0x18, "Struct_1401996e0_cursor layout");
}

namespace {
// Struct_1401996e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401996e0_entry {
    unsigned char _pad_0[0x8];
    long long queued;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401996e0_entry) == 0x10, "Struct_1401996e0_entry layout");
}

namespace {
// Struct_1401996e0_refToRelease: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401996e0_refToRelease {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401996e0_refToRelease) == 0x2C, "Struct_1401996e0_refToRelease layout");
}

namespace {
// Struct_1401996e0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401996e0_request {
    unsigned char _pad_0[0x1C];
    char actorsOnly;                         // 1C  src: GUESS (low)
    unsigned char foundMatch;                // 1D  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401996e0_request) == 0x1E, "Struct_1401996e0_request layout");
}

// Opaque_1401996e0_s1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401996e0_s1;

// Opaque_1401996e0_s2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401996e0_s2;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" TESModel* GetModelForBoundObject(TESBoundObject*, TESObjectREFR*);  // 14019ce40

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_1401996e0(clib::BSTScatterTableBody* queue /* src: GUESS (medium) */, Struct_1401996e0_request* request /* src: GUESS (medium) */) {
    char noCollision = 1;  // src: GUESS (medium)
    int* entries = (int*)queue->entries;  // src: GUESS (medium)
    int* entriesEnd = 0;  // src: GUESS (medium)
    int* cursor = 0;  // src: GUESS (medium)
    if (entries != 0) {
        entriesEnd = entries + (unsigned long long)queue->capacity * 6;
        cursor = entries;
        char previousFound = 0;
        do {
            if (entriesEnd <= cursor) break;
            char foundEntry = 1;
            if (((Struct_1401996e0_cursor*)cursor)->next == 0) {
                cursor = cursor + 6;
                foundEntry = previousFound;
            }
            previousFound = foundEntry;
            if (foundEntry != 0) break;
        } while (true);
    }

    for (;;) {
        int* entry = cursor;  // src: GUESS (medium)
        if (entry == entriesEnd || noCollision != 1)
            return noCollision;  // src: GUESS (low)

        char pendingNoCollision = 1;  // src: GUESS (low)
        unsigned handle[2];  // src: GUESS (low)
        handle[0] = *entry;
        if ((int)((*(unsigned*)(((Struct_1401996e0_entry*)entry)->queued + 0x10) >> 0x10) & 0xff) <= (int)((long long*)request)[3] &&
            (int)((long long*)request)[1] != (int)handle[0]) {
            TESObjectREFR* resolvedRef = 0;  // src: GUESS (medium) [retyped resolvedRef -> TESObjectREFR: GUESS (confidence: low), read off the code]
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &resolvedRef);
            Struct_1401996e0_refToRelease* refToRelease = (Struct_1401996e0_refToRelease*)resolvedRef;  // src: GUESS (medium)
            if (resolvedRef != 0 && (char)resolvedRef->IsDead(0) == 0) {
                bool nameCompare = true;  // src: GUESS (low)
                if (request->actorsOnly != 0) {
                    if ((char)resolvedRef->formType != '>')
                        nameCompare = false;
                }
                if (nameCompare) {
                    if ((long long)resolvedRef->data.objectReference == *(long long*)request) {
                        pendingNoCollision = 0;
                        request->foundMatch = 1;
                    } else {
                        long long* boundTarget = (long long*)GetModelForBoundObject(resolvedRef->data.objectReference, resolvedRef);  // src: GUESS (low)
                        if (boundTarget != 0 &&
                            (*(long long (**)(long long*))(*boundTarget + 0x20))(boundTarget) != 0 &&
                            (pendingNoCollision = 1,
                             (*(long long (**)(long long))(*(long long*)((long long*)request)[2] + 0x20))(((long long*)request)[2]) != 0)) {
                            Opaque_1401996e0_s2* requestName = (Opaque_1401996e0_s2*)(*(long long (**)(long long))(*(long long*)((long long*)request)[2] + 0x20))(((long long*)request)[2]);  // src: GUESS (low)
                            Opaque_1401996e0_s1* boundName = (Opaque_1401996e0_s1*)(*(long long (**)(long long*))(*boundTarget + 0x20))(boundTarget);  // src: GUESS (low)
                            if (_stricmp((char*)boundName, (char*)requestName) == 0) {
                                pendingNoCollision = 0;
                                request->foundMatch = 1;
                            }
                        }
                    }
                }
            }
            if (refToRelease != 0) {
                long prevRefCount = _InterlockedExchangeAdd((long*)&refToRelease->refCount, -1);  // src: GUESS (medium)
                if (((prevRefCount - 1) & 0x3ff) == 0) {
                    long long releaseBase = (long long)refToRelease + 0x20;  // src: GUESS (low)
                    ((NiRefObject*)releaseBase)->DeleteThis();
                }
            }
        }

        do {
            cursor = entry + 6;
            noCollision = pendingNoCollision;
            if (entriesEnd <= cursor) break;
            long long* nextEntryFlag = (long long*)(entry + 10);  // src: GUESS (low)
            entry = cursor;
            if (*nextEntryFlag != 0) break;
        } while (true);
    }
}
