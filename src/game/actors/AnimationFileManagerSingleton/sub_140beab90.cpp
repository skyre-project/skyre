// name: RemoveHeapEntryByPointer  // src: GUESS (confidence: low) (scans a 16-byte entry array matching +8 pointer, frees it, sifts a min-heap by +0 key)
#include "skd_ints.h"

namespace {
// Struct_140beab90_offset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140beab90_offset {
    unsigned char _pad_0[0x8];
    long long request;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140beab90_data_el: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140beab90_data_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;  // 08
};
}
// Remove every 16-byte heap entry of a1 (count at +0x10) whose pointer (+8) equals *a2, release it, sift down; returns found.

namespace {
// Struct_140beab90_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140beab90_entries {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140beab90_entries) == 0x18, "Struct_140beab90_entries layout");
}

namespace {
// Struct_140beab90_holePtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140beab90_holePtr {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140beab90_holePtr) == 0x10, "Struct_140beab90_holePtr layout");
}

namespace {
struct V128 {
    unsigned long long lo, hi;
};
}

extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(void* p);  // 140bebc80
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned char sub_140beab90(Struct_140beab90_entries* entries /* src: GUESS (medium) */,
                                       s64* key /* src: GUESS (medium) */) {
    unsigned char found;  // src: GUESS (high) return value
    unsigned index;  // src: GUESS (medium) loop index
    unsigned count;  // src: GUESS (medium) element count at +0x10
    long long data;  // src: GUESS (medium) heap base pointer (*entries)
    long long offset;  // src: GUESS (medium) byte offset of index
    unsigned savedCount;  // src: GUESS (low) count snapshot
    unsigned lastIndex;  // src: GUESS (medium) index of last element
    unsigned newCount;  // src: GUESS (medium) count after removal
    unsigned hole;  // src: GUESS (medium) sift-down position
    s64* slot;  // src: GUESS (low) pointer to removed slot
    V128 moved;  // src: GUESS (medium) saved 16-byte entry
    long long movedKey;  // src: GUESS (medium) saved key of moved entry
    unsigned child;  // src: GUESS (medium) chosen child index
    unsigned* childPtr;  // src: GUESS (medium) pointer to child entry
    Struct_140beab90_holePtr* holePtr;  // src: GUESS (medium) pointer to hole entry
    V128* dst;  // src: GUESS (low) store destination
    char tmp[24];  // src: GUESS (low) scratch buffer for the swap

    found = 0;
    index = 0;
    count = entries->unk10;
    if (count) {
        do {
            data = entries->unk00;
            offset = 0x10LL * index;
            savedCount = count;
            if (((Struct_140beab90_offset*)((char*)offset + entries->unk00))->request == *key) {
                lastIndex = count - 1;
                if (index == lastIndex) {
                    BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(((Struct_140beab90_data_el*)data)[lastIndex].unk08);
                    --entries->unk10;
                    goto LABEL_24;
                }
                MemSwapViaTemp((void*)(offset + entries->unk00), (void*)&((Struct_140beab90_data_el*)data)[lastIndex], tmp, 0x10u);
                BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(((Struct_140beab90_data_el*)entries->unk00)[(unsigned)(entries->unk10 - 1)].unk08);
                newCount = entries->unk10 - 1;
                entries->unk10 = newCount;
                hole = index;
                if (index < (newCount >> 1)) {
                    s64* shiftPtr = (s64*)(offset + entries->unk00);
                    slot = shiftPtr;
                    if (slot) {
                        moved = *(V128*)slot;
                        movedKey = *slot;
                    } else {
                        movedKey = 0;
                        // CRT null-pointer guard: set errno to EINVAL and bail
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        newCount = entries->unk10;
                        moved.lo = 0, moved.hi = 0;
                    }
                    if (index < (newCount >> 1)) {
                        // sift the hole down toward the leaves
                        for (;;) {
                            child = 2 * hole + 1;
                            if (child < newCount - 1 &&
                                *(unsigned*)&((Struct_140beab90_data_el*)entries->unk00)[(2 * hole + 1)].unk00 < *(unsigned*)&((Struct_140beab90_data_el*)entries->unk00)[(2 * hole + 2)].unk00) {
                                child = 2 * hole + 2;
                            }
                            childPtr = (unsigned*)&((Struct_140beab90_data_el*)entries->unk00)[child];
                            if (*childPtr < (unsigned)movedKey) {
                            LABEL_20:
                                if (hole != index) {
                                    dst = (V128*)&((Struct_140beab90_data_el*)entries->unk00)[hole];
                                    if (dst) {
                                        *dst = moved;
                                    } else {
                                        *_errno() = 0x16;
                                        _invalid_parameter_noinfo();
                                    }
                                }
                                goto LABEL_24;
                            }
                            holePtr = (Struct_140beab90_holePtr*)&((Struct_140beab90_data_el*)entries->unk00)[hole];
                            if (!holePtr)
                                goto LABEL_18;
                            if (!childPtr)
                                break;
                            *(V128*)holePtr = *(V128*)childPtr;
                        LABEL_19:
                            hole = child;
                            newCount = entries->unk10;
                            if (child >= (newCount >> 1))
                                goto LABEL_20;
                        }
                        holePtr->unk00 = 0;
                        holePtr->unk08 = 0;
                    LABEL_18:
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        goto LABEL_19;
                    }
                }
            LABEL_24:
                index = entries->unk10;
                found = 1;
                savedCount = index;
            }
            ++index;
            count = savedCount;
        } while (index < savedCount);
    }
    return found;  // src: GUESS (low)
}
