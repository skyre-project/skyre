// name: BGSNote::FreeNodeList  // src: GUESS (confidence: low) (recursively frees 0x10-byte list nodes from a1[1], nulls head a1[0]; called from destructor)
// sub_140395320: recursively frees the linked list hanging off a1[1] (node size 0x10), then clears a1[0].

namespace {
struct Struct_140395320_child;
}

namespace {
// Struct_140395320_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140395320_child {
    void* unk00;                        // 00
    Struct_140395320_child* unk08;      // 08
};
static_assert(sizeof(Struct_140395320_child) == 0x10, "Struct_140395320_child layout");
}

namespace {
// Struct_140395320_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140395320_list {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140395320_list) == 0x10, "Struct_140395320_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_140395320(Struct_140395320_list* list /* src: GUESS (medium) */);

extern "C" void* sub_140395320(Struct_140395320_list* list /* src: GUESS (low) */) {
    Struct_140395320_list* node = (Struct_140395320_list*)list->unk08;  // src: GUESS (medium)
    void** returnSlot = 0;  // src: GUESS (low)
    if (node) {
        do {
            returnSlot = &node->unk08;
            node = (Struct_140395320_list*)node->unk08;
            *returnSlot = 0;
            Struct_140395320_child* child = (Struct_140395320_child*)list->unk08;  // src: GUESS (medium)
            if (child) {
                sub_140395320((Struct_140395320_list*)child);
                // the freed block is the 0x10-byte child node
                returnSlot = (void**)((void* (*)(void*, unsigned int))operator_delete_sized)(child, 0x10);
            }
            list->unk08 = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return returnSlot;  // src: GUESS (low)
}
