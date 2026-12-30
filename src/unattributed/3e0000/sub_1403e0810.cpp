// name: BSTScatterTable::EraseAndAdvanceIterator  // src: GUESS (confidence: medium) (unlinks current node from bucket chain, decrements count at +0x10, then advances to next occupied sl)
// Table iterator advance: unlink/compact current node and skip to next occupied slot; writes {cur,end} into out.
#include "types/_nested.h"

namespace {
// Struct_1403e0810_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e0810_node {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e0810_node) == 0x10, "Struct_1403e0810_node layout");
}

namespace {
// Struct_1403e0810_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e0810_next {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e0810_next) == 0x10, "Struct_1403e0810_next layout");
}

namespace {
// Struct_1403e0810_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e0810_it {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e0810_it) == 0x10, "Struct_1403e0810_it layout");
}

namespace {
// Struct_1403e0810_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e0810_prev {
    unsigned char _pad_0[0x8];
    char* sentinel;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e0810_prev) == 0x10, "Struct_1403e0810_prev layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" unsigned int** sub_1403e0810(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned int** out /* src: GUESS (medium) */, unsigned int** range /* src: GUESS (medium) */) {
    Struct_1403e0810_node* node;  // src: GUESS (medium)
    Struct_1403e0810_next* next;  // src: GUESS (medium)
    Struct_1403e0810_prev* prev;  // src: GUESS (medium)
    Struct_1403e0810_it* it;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    char found;  // src: GUESS (medium)

    node = (Struct_1403e0810_node*)*range;
    if (!node)
        goto LABEL_18;
    next = (Struct_1403e0810_next*)*(unsigned int**)&node->next;
    if (next) {
        if ((unsigned int*)next == (unsigned int*)table->sentinel) {
            BSCRC32_CRC_4Bytes(&hash, *(unsigned int*)node);
            unsigned long long idx = (unsigned long long)(table->capacity - 1) & (unsigned long long)hash;  // src: GUESS (low)
            prev = (Struct_1403e0810_prev*)((char*)table->entries + (idx << 4));
            if ((unsigned int*)prev != (unsigned int*)node) {
                it = (Struct_1403e0810_it*)prev->sentinel;
                while ((unsigned int*)it != (unsigned int*)node) {
                    prev = (Struct_1403e0810_prev*)it;
                    it = (Struct_1403e0810_it*)it->next;
                }
                *(void**)&prev->sentinel = table->sentinel;
            }
            next = (Struct_1403e0810_next*)node;
            ++node;
            goto LABEL_11;
        } else {
            ((unsigned int*)node)[0] = ((unsigned int*)next)[0];
            ((unsigned int*)node)[1] = ((unsigned int*)next)[1];
            *(unsigned long long*)&node->next = next->next;
            if ((unsigned int*)next >= (unsigned int*)node)
                goto LABEL_11;
            ++node;
            goto LABEL_11;
        }
    }
    goto LABEL_12;

LABEL_11:
    *(void**)&next->next = 0;
    ++table->free;

LABEL_12:
    found = 0;
    do {
        if ((unsigned int*)node >= range[1])
            break;
        if (node->next)
            found = 1;
        else
            ++node;
    } while (!found);

LABEL_18:
    out[1] = range[1];
    *out = (unsigned int*)node;
    return out;
}
