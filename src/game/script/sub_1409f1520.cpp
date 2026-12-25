// name: HeapSiftDown  // src: GUESS (confidence: medium) (min-heap sift-down on 16-byte key/value entries, returns final index; no named callers)
// sub_1409f1520: heap sift-down over 16-byte {key,pad,val} entries; returns final index.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_1409f1520_data_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1409f1520_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1409f1520_holeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f1520_holeSlot {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1409f1520_holeSlot) == 0x10, "Struct_1409f1520_holeSlot layout");
}

namespace {
struct Ent {
    unsigned int key;
    unsigned int pad;
    unsigned long long val;
};
struct HeapObj {
    char* data;
    char pad[8];
    unsigned int size;
};
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned int sub_1409f1520(HeapObj* heap /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    Ent hold;
    Ent* entry;  // src: GUESS (medium)
    Ent* childEnt;  // src: GUESS (medium)
    Struct_1409f1520_holeSlot* holeSlot;  // src: GUESS (medium)
    char* slot;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    unsigned int origIndex;  // src: GUESS (medium)
    unsigned int child;  // src: GUESS (medium)
    count = heap->size;
    if (index < (count >> 1)) {
        entry = (Ent*)&((Struct_1409f1520_data_el*)heap->data)[(size_t)index];
        if (entry) {
            hold = *entry;
        } else {
            // null slot: report EINVAL and keep a zeroed hold value
            hold.key = 0;
            hold.pad = 0;
            hold.val = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
            count = heap->size;
        }
        origIndex = index;
        if (index < (count >> 1)) {
            for (;;) {
                child = 2 * index + 1;
                if (child < count - 1 && ((Ent*)heap->data)[child].key > ((Ent*)heap->data)[child + 1].key)
                    child = 2 * index + 2;
                childEnt = (Ent*)&((Struct_1409f1520_data_el*)heap->data)[(size_t)child];
                if (childEnt->key > hold.key)
                    goto L16;
                holeSlot = (Struct_1409f1520_holeSlot*)&((Struct_1409f1520_data_el*)heap->data)[(size_t)index];
                if (!holeSlot)
                    goto L14;
                if (!childEnt) {
                    holeSlot->unk00 = 0;
                    holeSlot->unk08 = 0;
                    goto L14;
                }
                *(Ent*)holeSlot = *childEnt;
                goto L15;
            L14:
                // invalid hole slot: report EINVAL
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            L15:
                count = heap->size;
                index = child;
                if (child >= (count >> 1))
                    goto L16;
            }
        L16:
            // write the held entry into its final position
            if (index != origIndex) {
                slot = (char*)&((Struct_1409f1520_data_el*)heap->data)[(size_t)index];
                if (slot) {
                    *(Ent*)slot = hold;
                } else {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
            }
        }
    }
    return index;  // src: GUESS (low)
}
