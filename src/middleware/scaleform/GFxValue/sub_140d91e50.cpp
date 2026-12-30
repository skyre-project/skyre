// name: GFxValue::GetTypeSlot  // src: GUESS (confidence: low) (the function is named by its address only; it returns a value from a node reached through a1+0x118 and a1+0x110)
// sub_140d91e50: when the object has a node at holder+0x180, checks two flag bits (taken from the node, or from the
// object's other record when there is no node) and returns sub_140e51d30 of the node; otherwise returns -1.

namespace {
// Struct_140d91e50_ref: the fields read through owner+0x110; src: SHAPE (class not known)
struct Struct_140d91e50_ref {
    unsigned char _pad_0[0x70];
    unsigned short unk70;  // 70  flag word, bits shifted by 3 and 5
    unsigned char _pad_72[0x6];
};
static_assert(sizeof(Struct_140d91e50_ref) == 0x78, "Struct_140d91e50_ref layout");

// Struct_140d91e50_node: the fields read through holder+0x180; src: SHAPE (class not known)
struct Struct_140d91e50_node {
    unsigned char _pad_0[0x88];
    unsigned short flags;  // 88  flag word; the low byte is read on its own  src: GUESS (medium)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140d91e50_node) == 0x90, "Struct_140d91e50_node layout");

// Struct_140d91e50_holder: the fields read through owner+0x118; src: SHAPE (class not known)
struct Struct_140d91e50_holder {
    unsigned char _pad_0[0x180];
    Struct_140d91e50_node* unk180;  // 180
};
static_assert(sizeof(Struct_140d91e50_holder) == 0x188, "Struct_140d91e50_holder layout");

// Struct_140d91e50_owner: the object the argument points to, only the fields this function reads; src: SHAPE (class not known)
struct Struct_140d91e50_owner {
    unsigned char _pad_0[0x110];
    Struct_140d91e50_ref* textDef;       // 110  src: GUESS (medium)
    Struct_140d91e50_holder* docView;    // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d91e50_owner) == 0x120, "Struct_140d91e50_owner layout");
}  // namespace

extern "C" unsigned long long GFxTextEditorKit_GetCursorPos(char* a);  // 140e51d30

extern "C" unsigned long long sub_140d91e50(Struct_140d91e50_owner* self /* src: GUESS (medium) */) {
    Struct_140d91e50_node* node = self->docView->unk180;
    unsigned int flags;
    if (node)
        flags = node->flags & 0xFF;
    else
        flags = self->textDef->unk70 >> 3;

    bool usable = (flags & 1) == 0;
    if (!usable) {
        unsigned int flags2 = node ? (unsigned int)(node->flags >> 1) : (unsigned int)(self->textDef->unk70 >> 5);
        usable = (flags2 & 1) != 0;
    }
    if (usable && node)
        return GFxTextEditorKit_GetCursorPos((char*)node);
    return 0xFFFFFFFFFFFFFFFFull;
}
