// name: AnimationFileManagerSingleton::RemoveReleasedEntries  // src: GUESS (confidence: medium) (scans 16-byte entries, releases those passing a predicate, moves the last element into the hole and )
#include "skd_ints.h"
namespace {
// Struct_140bea760_entry: the fields this code uses; src: SHAPE (class not known)
struct Struct_140bea760_entry {
    unsigned char _pad_0[0x8];
    long long request;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140bea760_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bea760_unk00 {
    unsigned char _pad_0[0x8];
    long long request;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140bea760_unk00_el: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140bea760_unk00_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
}

namespace {
// Struct_140bea760_holeEntry: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140bea760_holeEntry {
    unsigned char _pad_0[0x8];
    long long request;  // 08  src: GUESS (medium)
};
}
// sub_140bea760: scans the 16-byte-element array at a1 (count +0x10); for each entry whose pointer (+8) is non-null and
// passes sub_140be9b10 it releases it (sub_140beb3b0 with *a2), frees the last entry's object (sub_140bebc80), removes the
// slot by moving the last element into it and sifts it down by its dword key (+0). Returns true if anything was removed.

namespace {
// Struct_140bea760_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bea760_entries {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bea760_entries) == 0x18, "Struct_140bea760_entries layout");
}

namespace {
// Struct_140bea760_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bea760_slot {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140bea760_slot) == 0x10, "Struct_140bea760_slot layout");
}
extern "C" bool BSAnimationSetRequest_IsCompleted(void* self);  // 140be9b10
extern "C" void BSTArray_AppendRefcounted(void* arr, void* src);  // 140beb3b0
extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(void* p);  // 140bebc80
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" unsigned char sub_140bea760(Struct_140bea760_entries* entries /* src: GUESS (medium) */, s64* releaseArg /* src: GUESS (low) */) {
    unsigned char removed = 0;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned endIdx;  // src: GUESS (medium)
    long long base, offset, last;  // src: GUESS (medium)
    long long object;  // src: GUESS (medium)
    unsigned newCount, hole, child;  // src: GUESS (medium)
    Struct_140bea760_slot* slot;  // src: GUESS (medium)
    long long savedLo, savedHi;  // src: GUESS (medium)
    s64 savedKey;  // src: GUESS (medium)
    char tmp[24];  // src: GUESS (medium)

    if (!entries->unk10)
        return removed;  // src: GUESS (low)
    do {
        base = entries->unk00;
        offset = 0x10LL * idx;
        object = ((Struct_140bea760_unk00*)((char*)entries->unk00 + offset))->request;
        if (!object || !BSAnimationSetRequest_IsCompleted((char*)object)) {
            endIdx = entries->unk10;
            goto LABEL_27;
        }
        BSTArray_AppendRefcounted((long long*)(*releaseArg), (long long*)(offset + base + 8));
        last = (unsigned)(entries->unk10 - 1);
        if (idx == (unsigned)last) {
            BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((char*)(((Struct_140bea760_unk00_el*)entries->unk00)[last].unk08));
            idx = --entries->unk10;
            removed = 1;
            endIdx = idx;
            goto LABEL_27;
        }
        MemSwapViaTemp((void*)(entries->unk00 + offset), (void*)&((Struct_140bea760_unk00_el*)entries->unk00)[(unsigned)last], tmp, 0x10u);
        BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((char*)(((Struct_140bea760_unk00_el*)entries->unk00)[(unsigned)(entries->unk10 - 1)].unk08));
        newCount = entries->unk10 - 1;
        entries->unk10 = newCount;
        hole = idx;
        if (idx >= (newCount >> 1))
            goto LABEL_25;
        slot = (Struct_140bea760_slot*)(offset + entries->unk00);
        if (slot) {
            savedLo = slot->unk00;
            savedHi = slot->unk08;
            savedKey = savedLo;
        } else {
            savedKey = 0;
            savedLo = 0;
            savedHi = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
            newCount = entries->unk10;
        }
        if (idx >= (newCount >> 1))
            goto LABEL_25;
        do {
            child = 2 * hole + 1;
            if (child < newCount - 1 && *(unsigned*)&((Struct_140bea760_unk00_el*)entries->unk00)[(2 * hole + 1)].unk00 < *(unsigned*)&((Struct_140bea760_unk00_el*)entries->unk00)[(2 * hole + 2)].unk00)
                child = 2 * hole + 2;
            {
                unsigned* childEntry = (unsigned*)&((Struct_140bea760_unk00_el*)entries->unk00)[child];  // src: GUESS (low)
                if (*childEntry < (unsigned)savedKey)
                    break;
                {
                    long long* holeEntry = (long long*)&((Struct_140bea760_unk00_el*)entries->unk00)[hole];
                    if (!holeEntry)
                        goto LABEL_19;
                    if (!childEntry) {
                        holeEntry[0] = 0;
                        ((Struct_140bea760_holeEntry*)holeEntry)->request = 0;
                    LABEL_19:
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        goto LABEL_20;
                    }
                    *(long long*)holeEntry = *(long long*)childEntry;
                    ((Struct_140bea760_entry*)holeEntry)->request = ((Struct_140bea760_entry*)childEntry)->request;
                }
            }
        LABEL_20:
            hole = child;
            newCount = entries->unk10;
        } while (child < (newCount >> 1));
        if (hole != idx) {
            slot = (Struct_140bea760_slot*)&((Struct_140bea760_unk00_el*)entries->unk00)[hole];
            if (!slot) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
                idx = entries->unk10;
                removed = 1;
                endIdx = idx;
                goto LABEL_27;
            }
            slot->unk00 = savedLo;
            slot->unk08 = savedHi;
        }
    LABEL_25:
        idx = entries->unk10;
        removed = 1;
        endIdx = idx;
    LABEL_27:
        ++idx;
    } while (idx < endIdx);
    return removed;  // src: GUESS (low)
}
