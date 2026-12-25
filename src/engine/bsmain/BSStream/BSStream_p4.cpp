// BSStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStream.h
#include "types/Struct_140fd2050.h"
#include "types/NiObject.h"
#include "types/BSStream.h"
namespace {
// Struct_140fd2a70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd2a70_node {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140fd2a70_node) == 0x18, "Struct_140fd2a70_node layout");
}
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240

// sub_140fd2a70  name: BSStream::GetObjectReference  // src: FO4_PDB (BSStream::GetObjectReference, grow rv6 G1)
NiObject* BSStream::FindObjectByName(char* name /* src: GUESS (medium) */) {
    SKD_FN(140fd2a70);
    Struct_140fd2050* refMap = this->objectRefMap;  // src: GUESS (medium) (map at BSStream+0x620)
    NiObject* result = 0;  // src: GUESS (high) (returned unchanged on the miss paths)
    if (refMap) {
        if (name) {
            unsigned hash;  // src: GUESS (medium) (hash of the key string)
            BSCRC32_GenerateCRC_e2240(&hash, name, 0);
            // map layout: bucket array at +0x28, bucket count at +0xc, end sentinel at +0x18
            char* buckets = (char*)refMap->unk28;  // src: GUESS (medium) (bucket array)
            if (buckets) {
                Struct_140fd2a70_node* node = (Struct_140fd2a70_node*)(buckets + 0x18ULL * (hash & (refMap->unk0C - 1)));  // src: GUESS (medium) (chain node)
                if (node->unk10) {
                    while ((char*)node->unk08 != name) {
                        node = (Struct_140fd2a70_node*)node->unk10;
                        if ((long long*)node == (long long*)refMap->unk18)
                            return nullptr;
                    }
                    return (NiObject*)(node->unk00);  // src: GUESS (low)
                }
            }
        }
    }
    return result;
}
