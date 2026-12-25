// name: EscortActorPackageData::ClearNodeList  // src: GUESS (confidence: medium) (walks and frees the list at +8 with 0x10-byte frees, zeroes count at +0, called from the destructor)
// Recursive linked-list teardown: frees nodes chained at +8, zeroes count at +0.
#include <windows.h>
struct Opaque_14078b620_lastLink;

namespace {
struct Struct_14078b620_child;
}

namespace {
// Struct_14078b620_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b620_child {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    Struct_14078b620_child* unk08;  // 08
};
static_assert(sizeof(Struct_14078b620_child) == 0x10, "Struct_14078b620_child layout");
}

namespace {
// Struct_14078b620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078b620_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14078b620_self) == 0x10, "Struct_14078b620_self layout");
}

extern "C" void* sub_14078b620(Struct_14078b620_self* self /* src: GUESS (medium) */);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_14078b620(Struct_14078b620_self* self /* src: GUESS (medium) */) {
    Struct_14078b620_child* node = (Struct_14078b620_child*)self->unk08;  // src: GUESS (medium) list head at +8
    Opaque_14078b620_lastLink* lastLink = 0;  // src: GUESS (medium) link slot of the last visited node, returned
    if (node) {
        do {
            lastLink = (Opaque_14078b620_lastLink*)(&node->unk08);
            node = node->unk08;
            *(void**)lastLink = 0;
            Struct_14078b620_child* child = (Struct_14078b620_child*)self->unk08;  // src: GUESS (medium) head re-read after recursion
            if (child) {
                sub_14078b620((Struct_14078b620_self*)child);
                lastLink = (Opaque_14078b620_lastLink*)(((void* (*)(void*, unsigned))operator_delete_sized)(child, 0x10));
            }
            self->unk08 = node;
        } while (node);
        self->unk00 = 0;
    } else {
        self->unk00 = 0;
    }
    return lastLink;  // src: GUESS (low)
}
