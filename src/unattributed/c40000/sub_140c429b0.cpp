// name: WriteThreeLevelArrayToStream  // src: GUESS (confidence: low) (writes a 4-byte tag, then count-prefixed nested arrays via a stream write callback, accumulating tot)
// sub_140c429b0: serialize nested 3-level array structure through stream callback at a2+0x18
#include <stdint.h>
#include "global_names.h"  // global names
#include "ni_stream_binary.h"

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

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140c429b0(Root* root /* src: GUESS (medium) */, NiBinaryStream* stream) {
    NiStreamSaveBinary(*stream, *(unsigned*)g_WriteThreeLevelArrayToStream_data);
    uint32_t count2 = 0;
    uint32_t count1 = root->count;
    uint32_t count3 = 0;
    NiStreamSaveBinary(*stream, count1);

    uint32_t idx1 = 0;
    for (uint32_t i = 0; idx1 < count1; i = idx1) {
        Level1* groupItem = &root->items[idx1];
        count2 = groupItem->count;
        NiStreamSaveBinary(*stream, *(unsigned*)groupItem);
        NiStreamSaveBinary(*stream, count2);

        for (uint32_t j = 0; j < count2; ++j) {
            Level2* innerItem = &root->items[idx1].items[j];
            count3 = innerItem->count;
            NiStreamSaveBinary(*stream, *(unsigned*)&root->items[idx1].items[j]);
            NiStreamSaveBinary(*stream, count3);

            for (uint32_t k = 0; k < count3; ++k) {
                NiStreamSaveBinary(*stream, *(unsigned*)&root->items[idx1].items[j].items[k].a);
                NiStreamSaveBinary(*stream, *(unsigned*)&root->items[idx1].items[j].items[k].b);
            }
        }
        idx1 = i + 1;
    }
    return idx1;
}
