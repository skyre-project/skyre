// BSStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStream.h
#include "types/Struct_140fd2050.h"
#include "types/NiObject.h"
#include "types/BSStream.h"
namespace {
// Struct_140fd2a70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd2a70_node {
    long long niObject;                    // 00  src: GUESS (medium)
    long long key;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd2a70_node) == 0x18, "Struct_140fd2a70_node layout");
}
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240

// sub_140fd2a70  name: BSStream::GetObjectReference  // src: FO4_PDB (BSStream::GetObjectReference, grow rv6 G1)
// body: MUDCRAB (bssystem/BSStream_fd2a70.cpp)
NiObject* BSStream::FindObjectByName(char* name /* src: GUESS (medium) */) {
    SKD_FN(140fd2a70);
    Struct_140fd2050* refMap = this->objectRefMap;  // src: GUESS (medium) (map at BSStream+0x620)
    NiObject* result /* src: GUESS (high) (returned unchanged on the miss paths) */ = nullptr;
    if (refMap && name) {
        unsigned hash;  // src: GUESS (medium) (hash of the key string)
        BSCRC32_GenerateCRC_e2240(&hash, name, 0);
        char* buckets = (char*)refMap->buckets;  // src: GUESS (medium) (bucket array)
        if (buckets) {
            Struct_140fd2a70_node* node = (Struct_140fd2a70_node*)(buckets + 0x18ULL * (hash & (refMap->bucketCount - 1)));  // src: GUESS (medium) (chain node)
            if (node->next) {
                bool found = false;
                do {
                    if ((char*)node->key == name) {
                        result = (NiObject*)node->niObject;
                        found = true;
                    } else {
                        node = (Struct_140fd2a70_node*)node->next;
                    }
                } while (!found && (long long*)node != (long long*)refMap->unk18);
            }
        }
    }
    return result;
}
