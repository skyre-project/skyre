// name: CopyBoneTransformsToBuffer  // src: GUESS (confidence: low) (loops over a pointer array copying four 16-byte vectors per item into an output buffer)
// sub_140c45260: copies four 16-byte vectors from each element in a pointer array to an output buffer.
#include <intrin.h>

namespace {
// Struct_140c45260_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c45260_item {
    unsigned char _pad_0[0x1C0];
    unsigned char unk1C0[0x20];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk1E0[0x50];         // 1E0  src: SHAPE (embedded object: address only)
    unsigned char unk230[0x10];         // 230  src: SHAPE (embedded object: address only)
    unsigned char unk240[0x8];          // 240  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c45260_item) == 0x248, "Struct_140c45260_item layout");
}

namespace {
struct List {
    int count;
    int pad;
    char** items;
};

struct OutElem {
    __m128 v0;
    __m128 v1;
    __m128 v2;
    __m128 v3;
};
}  // namespace

extern "C" void sub_140c45260(List* itemList /* src: GUESS (medium) */, OutElem* output /* src: GUESS (medium) */) {
    int i = 0;
    if (itemList->count > 0) {
        OutElem* out = output;
        do {
            Struct_140c45260_item* item = (Struct_140c45260_item*)itemList->items[i];
            out->v2 = *(__m128*)item->unk230;
            out->v3 = *(__m128*)item->unk240;
            out->v0 = *(__m128*)item->unk1C0;
            out->v1 = *(__m128*)item->unk1E0;
            ++i;
            ++out;
        } while (i < itemList->count);
    }
}
