// name: GFxTextHighlighter::FreeHighlighter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.762, 1 matched callees agree; declared bool GFxTextHighlighter::FreeHighlighter(unsigned int))
// sub_140e76d50: binary-search and remove a 64-byte entry matching key a2 at +0x28
#include "types/BSScaleformLoadedMovieRecord.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_BSScaleformLoadedMovieRecord_handle_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BSScaleformLoadedMovieRecord_handle_el {
    unsigned char unk00[0x28];          // 00
    int unk28;                          // 28
    unsigned char _pad_2C[0x14];        // 2C
};
}

namespace {
// Struct_140e76d50_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e76d50_elem {
    unsigned char _pad_0[0x28];
    int key;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    unsigned char nextEntry[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e76d50_elem) == 0x48, "Struct_140e76d50_elem layout");
}

namespace {
// Struct_140e76d50_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e76d50_entries {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned char _pad_10[0x20];
    unsigned short unk30;  // 30
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_140e76d50_entries) == 0x38, "Struct_140e76d50_entries layout");
}

// ArrayDataBase::Resize (known name, comment only)
extern "C" void GArrayData_Resize_77ac0(long long* array, unsigned long long newCount);  // 140e77ac0

extern "C" bool sub_140e76d50(BSScaleformLoadedMovieRecord* entries /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    unsigned long long entryCount = (unsigned long long)entries->data;  // src: GUESS (medium)
    unsigned long long low = 0;  // src: GUESS (medium)
    long long remaining = entryCount;  // src: GUESS (low)

    if (remaining > 0) {
        char* base = (char*)entries->handle;  // src: GUESS (medium)
        do {
            long long half = remaining >> 1;  // src: GUESS (low)
            unsigned long long mid = low + half;  // src: GUESS (low)
            if (((Struct_BSScaleformLoadedMovieRecord_handle_el*)base)[mid].unk28 - key >= 0) {
                remaining = half;
            } else {
                low = mid + 1;
                remaining += -1 - half;
            }
        } while (remaining > 0);
    }

    if (low >= entryCount) {
        return false;
    }

    Struct_140e76d50_elem* elem = (Struct_140e76d50_elem*)&((Struct_BSScaleformLoadedMovieRecord_handle_el*)entries->handle)[low];  // src: GUESS (medium)
    if (elem->key != key) {
        return false;
    }

    // Last entry: clear the array via the helper instead of memmove.
    if (entryCount == 1) {
        GArrayData_Resize_77ac0((long long*)entries, 0);
        entries->flags = 0;
        return true;
    }

    memmove(elem, &elem->nextEntry, ((entryCount - low) << 6) - 0x40);
    --*(long long*)&entries->data;
    entries->flags = 0;
    return true;
}
