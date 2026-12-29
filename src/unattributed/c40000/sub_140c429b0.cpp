// name: WriteThreeLevelArrayToStream  // src: GUESS (confidence: low) (writes a 4-byte tag, then count-prefixed nested arrays via a stream write callback, accumulating tot)
// sub_140c429b0: serialize nested 3-level array structure through stream callback at a2+0x18
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420c7988[];

namespace {
struct InnerItem {
    uint32_t a;
    uint32_t b;
};

struct Level2 {
    uint64_t pad0;
    InnerItem* items;
    uint64_t pad10;
    uint32_t count;
    uint32_t pad1c;
};

struct Level1 {
    uint64_t pad0;
    Level2* items;
    uint64_t pad10;
    uint32_t count;
    uint32_t pad1c;
};

struct Root {
    uint64_t pad0;
    Level1* items;
    uint64_t pad10;
    uint32_t count;
    uint32_t pad1c;
};

typedef int(__fastcall* WriteFn)(void* stream, const void* buf, uint32_t elemSize, uint32_t* outSize, uint32_t count);

struct Stream {
    uint64_t pad0;
    uint32_t totalBytes;
    uint32_t pad0c;
    uint64_t pad10;
    WriteFn write;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140c429b0(Root* root /* src: GUESS (medium) */, Stream* stream /* src: GUESS (medium) */) {
    uint32_t i = 4;
    int headerBytes = stream->write(stream, g_WriteThreeLevelArrayToStream_data, 4, &i, 1);
    uint32_t count2 = 0;
    stream->totalBytes += headerBytes;

    uint32_t count1 = root->count;
    uint32_t count3 = 0;
    i = 4;
    stream->totalBytes += stream->write(stream, &count1, 4, &i, 1);

    uint32_t idx1 = 0;
    for (i = 0; idx1 < count1; i = idx1) {
        uint32_t sz = 4;
        Level1* groupItem = &root->items[idx1];
        count2 = groupItem->count;
        int groupBytes = stream->write(stream, groupItem, 4, &sz, 1);
        sz = 4;
        stream->totalBytes += groupBytes;
        stream->totalBytes += stream->write(stream, &count2, 4, &sz, 1);

        for (uint32_t j = 0; j < count2; ++j) {
            sz = 4;
            Level2* innerItem = &root->items[idx1].items[j];
            count3 = innerItem->count;
            int innerBytes = stream->write(stream, &root->items[idx1].items[j], 4, &sz, 1);
            sz = 4;
            stream->totalBytes += innerBytes;
            stream->totalBytes += stream->write(stream, &count3, 4, &sz, 1);

            for (uint32_t k = 0; k < count3; ++k) {
                sz = 4;
                int leafBytes = stream->write(stream, &root->items[idx1].items[j].items[k].a, 4, &sz, 1);
                sz = 4;
                stream->totalBytes += leafBytes;
                stream->totalBytes += stream->write(stream, &root->items[idx1].items[j].items[k].b, 4, &sz, 1);
            }
        }
        idx1 = i + 1;
    }
    return idx1;
}
