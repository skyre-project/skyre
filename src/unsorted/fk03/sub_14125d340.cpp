// name: BSPlatform::BSUserContent::IsDownloaded  // src: GUESS (confidence: medium) (true when the flag is set or the file at downloadFilePath exists)
// Checks flag at +0x258 or delegates string check at +0x88 to sub_141292b40.
#include "types/BSPlatform__BSUserContent.h"
#include "global_names.h"  // global names

namespace {
// Struct_14125d340_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14125d340_a1 {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
    unsigned char _pad_90[0x1C8];
    char unk258;  // 258
    unsigned char _pad_259[0x7];
};
static_assert(sizeof(Struct_14125d340_a1) == 0x260, "Struct_14125d340_a1 layout");
}
extern "C" char sub_141292b40(char* Source);
extern "C" char DAT_141b58020[];

extern "C" char sub_14125d340(BSPlatform__BSUserContent* content /* src: GUESS (low) */) {
    if ((char)content->isPriceSet == 1)
        return 1;
    char* s = content->downloadFilePath.data;
    return sub_141292b40(s ? s : str_Empty_19);
}
