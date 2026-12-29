// name: ProcessByKey  // src: GUESS (confidence: low) (calls 140e2dd20 for each run of records with the same first 8 bytes)
// Hands the records on in runs whose key is the same or, if the owner does not ask for that, all at once. Each call gets the result of the
// one before it.
#include <stddef.h>

namespace {
struct Record {  // 30 bytes
    void* key;                          // 00
    char unk08[0x28];                   // 08
};
static_assert(sizeof(Record) == 0x30, "layout");
struct RecordArray {
    Record* items;                      // 00
    size_t size;                        // 08
};
struct Settings {
    char unk00[0x28];                   // 00
    bool isSplitByKey;                  // 28
};
struct Owner {
    char unk00[0x10];                   // 00
    Settings* settings;                 // 10
};
static_assert(offsetof(Settings, isSplitByKey) == 0x28 && offsetof(Owner, settings) == 0x10, "layout");
}  // namespace

extern "C" int GFxFontGlyphPacker_packGlyphRects(Owner* self, RecordArray* records, unsigned first, unsigned end, int previousResult);  // 140e2dd20

extern "C" int sub_140e2dc70(Owner* self, RecordArray* records) {
    int result = 0;
    unsigned first = 0;
    if (self->settings->isSplitByKey) {
        for (unsigned i = 1; i < records->size; ++i) {
            if (records->items[i - 1].key == records->items[i].key)
                continue;
            result = GFxFontGlyphPacker_packGlyphRects(self, records, first, i, result);
            first = i;
        }
    }
    return GFxFontGlyphPacker_packGlyphRects(self, records, first, (unsigned)records->size, result);
}
