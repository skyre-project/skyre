// name: QuickSortFormsByFormID  // src: GUESS (confidence: medium) (recursive quicksort on pointer array keyed by dword at +0x14, which matches TESForm::formID)
// Recursive quicksort partition over a pointer array (key dword at +0x14, count at +0x18).
#include "types/TESForm.h"

// Opaque_1403db5b0_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403db5b0_tmp;

// Opaque_1403db5b0_array: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403db5b0_array;

// Opaque_1403db5b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403db5b0_unused;

namespace {
// Struct_1403db5b0_pivotSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403db5b0_pivotSlot {
    void* form;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403db5b0_pivotSlot) == 0x8, "Struct_1403db5b0_pivotSlot layout");
}

namespace {
// Struct_1403db5b0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403db5b0_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403db5b0_list) == 0x20, "Struct_1403db5b0_list layout");
}
extern "C" void sub_1403db5b0(Struct_1403db5b0_list* list /* src: GUESS (low) */, Opaque_1403db5b0_unused* unused /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo < hi) {
        unsigned left = lo;  // src: GUESS (medium)
        unsigned split;  // src: GUESS (medium)
        do {
            Opaque_1403db5b0_array* array = (Opaque_1403db5b0_array*)list->entries;  // src: GUESS (medium)
            unsigned scan = left;  // src: GUESS (medium)
            split = hi;
            unsigned long long offset = 8ULL * left;
            Struct_1403db5b0_pivotSlot* pivotSlot = (Struct_1403db5b0_pivotSlot*)(offset + (unsigned long long)array);  // src: GUESS (medium)
            if (left < hi) {
                for (;;) {
                    array = (Opaque_1403db5b0_array*)list->entries;
                    unsigned pivotKey = ((TESForm*)pivotSlot->form)->formID;  // src: GUESS (medium)
                    char* hiItem;  // src: GUESS (medium)
                    char* loItem;  // src: GUESS (medium)
                    for (;;) {
                        hiItem = ((char**)array)[split];
                        if (((TESForm*)hiItem)->formID <= pivotKey) break;
                        if (scan >= --split) goto LABEL_7;
                    }
                    for (;;) {
                        loItem = ((char**)array)[scan];
                        if (((TESForm*)loItem)->formID > pivotKey) break;
                        if (++scan >= split) goto LABEL_7;
                    }
                    ((char**)array)[scan] = hiItem;
                    ((char**)array)[split] = loItem;
                }
            }
        LABEL_7: {
            Opaque_1403db5b0_tmp* tmp = (Opaque_1403db5b0_tmp*)*(char**)((char*)offset + (unsigned long long)array);  // src: GUESS (medium)
            Struct_1403db5b0_pivotSlot* splitSlot = (Struct_1403db5b0_pivotSlot*)&((char**)array)[split];  // src: GUESS (medium)
            *(char**)((char*)offset + (unsigned long long)array) = (char*)splitSlot->form;
            splitSlot->form = tmp;
        }
            if (split)
                sub_1403db5b0(list, unused, left, split - 1);
            if (split >= list->count - 1)
                break;
            left = split + 1;
        } while (split + 1 < hi);
    }
}
