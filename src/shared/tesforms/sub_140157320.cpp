// name: ExtraDataList::GetPreviousExtraDataToTypeUnsafe  // src: COMMUNITY (CrashLogger; the code agrees: returns the node preceding the given extra data type)
// Bitmap-gated linked-list search: returns the node preceding the first node whose vfunc[1]() == id, else null.

namespace {
// Struct_140157320_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140157320_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140157320_node) == 0x10, "Struct_140157320_node layout");
}

namespace {
// Struct_140157320_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140157320_self {
    unsigned char _pad_0[0x8];
    void* listHead;                        // 08  src: GUESS (medium)
    void* bitmap;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140157320_self) == 0x18, "Struct_140157320_self layout");
}
extern "C" void* sub_140157320(Struct_140157320_self* self /* src: GUESS (medium) */, unsigned int id /* src: GUESS (medium) */) {
    char* bitmap = (char*)self->bitmap;  // src: GUESS (medium)
    if (!bitmap)
        return 0;
    unsigned int byteIndex = id >> 3;  // src: GUESS (medium)
    if (byteIndex >= 0x17)
        return 0;
    unsigned char mask = 1u << (id & 7);  // src: GUESS (medium)
    if (!(mask & (unsigned char)bitmap[byteIndex]))
        return 0;
    Struct_140157320_node* node = (Struct_140157320_node*)self->listHead;  // src: GUESS (medium)
    char* prev = 0;  // src: GUESS (medium)
    while (node) {
        // vfunc slot 1 returns the node's id
        if ((*(unsigned int (**)(void*))(*(char**)node + 8))(node) == id)
            break;
        prev = (char*)node;
        node = (Struct_140157320_node*)node->next;
    }
    return prev;  // src: GUESS (low)
}
