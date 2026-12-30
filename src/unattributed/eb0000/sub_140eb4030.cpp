// name: ClearNodeChain  // src: GUESS (confidence: low) (recursively unlinks listHead[1] nodes, frees each as 0x10-byte block, zeroes head)
// Recursive linked-list teardown: unlinks nodes at listHead[1], frees each via sub_1415a743c(…,0x10), zeroes *listHead.

namespace {
// Struct_140eb4030_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb4030_child {
    unsigned long long unk00;           // 00
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb4030_child) == 0x10, "Struct_140eb4030_child layout");
}

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
typedef void (*FreeFn16)(void*, unsigned int);

extern "C" unsigned long long* sub_140eb4030(Struct_140eb4030_child* listHead /* src: GUESS (medium) */) {
    unsigned long long* link;  // src: GUESS (low)
    try {
        Struct_140eb4030_child* node = (Struct_140eb4030_child*)listHead->next;  // src: GUESS (medium)
        if (node) {
            do {
                link = &node->next;
                node = (Struct_140eb4030_child*)node->next;
                *link = 0;
                Struct_140eb4030_child* child = (Struct_140eb4030_child*)listHead->next;  // src: GUESS (medium)
                if (child) {
                    sub_140eb4030((Struct_140eb4030_child*)listHead->next);
                    ((FreeFn16)operator_delete_sized)(child, 0x10);
                }
                listHead->next = (unsigned long long)node;
            } while (node);
            listHead->unk00 = 0;
        } else {
            listHead->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
    return link;  // src: GUESS (low)
}
