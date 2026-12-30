// name: GFxGlyphRasterCache::UnlockAllGlyphs  // src: GUESS (confidence: medium) (goes over the slots and takes the lock mark off each)
// sub_140e9f7a0 -- walk the intrusive circular list rooted at self+0x48 (first node at self+0x50, next at node+8)
// and clear bit 15 of every node's flags word at +0x40. Returns the root (the loop's end value), as retail.

namespace {
// Struct_140e9f7a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9f7a0_self {
    unsigned char _pad_0[0x48];
    unsigned char sentinel[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* head;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9f7a0_self) == 0x58, "Struct_140e9f7a0_self layout");
}

namespace {
// Struct_140e9f7a0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9f7a0_n {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    unsigned short flags;  // 40  src: GUESS (medium)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_140e9f7a0_n) == 0x48, "Struct_140e9f7a0_n layout");
}
extern "C" char* sub_140e9f7a0(Struct_140e9f7a0_self* self) {
    char* root = (char*)&self->sentinel;
    Struct_140e9f7a0_n* n = (Struct_140e9f7a0_n*)self->head;
    for (; (char*)n != root; n = (Struct_140e9f7a0_n*)n->next)
        n->flags &= 0x7FFF;
    return (char*)n;
}
