// name: TESRegionObjectList::DestroyNodeList  // src: GUESS (confidence: low) (recursively walks and frees child nodes via sub_1415a743csize 0x10, zeroes list head)
// Recursively tears down a singly linked node list hanging off a1[1], zeroing a1[0] and a1[1] links.

namespace {
struct Struct_140258f80_child;
}

namespace {
// Struct_140258f80_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140258f80_child {
    void* unk00;                        // 00
    Struct_140258f80_child* unk08;      // 08
};
static_assert(sizeof(Struct_140258f80_child) == 0x10, "Struct_140258f80_child layout");
}

namespace {
// Struct_140258f80_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140258f80_list {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140258f80_list) == 0x10, "Struct_140258f80_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_140258f80(Struct_140258f80_list* list /* src: GUESS (medium) */) {
    Struct_140258f80_list* node = (Struct_140258f80_list*)list->unk08;  // src: GUESS (medium)
    void** nextLink = 0;  // src: GUESS (low)
    if (node) {
        do {
            nextLink = &node->unk08;
            node = (Struct_140258f80_list*)node->unk08;
            *nextLink = 0;
            Struct_140258f80_child* child = (Struct_140258f80_child*)list->unk08;  // src: GUESS (medium)
            if (child) {
                sub_140258f80((Struct_140258f80_list*)child);
                nextLink = (void**)((void* (*)(void*, unsigned int))operator_delete_sized)(child, 0x10);
            }
            list->unk08 = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return nextLink;  // src: GUESS (low)
}
