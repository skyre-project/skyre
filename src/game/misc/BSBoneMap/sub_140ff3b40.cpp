// name: BSTScatterTable::RemoveKey  // src: GUESS (confidence: medium) (CRC32 hashes key, masks bucket index, unlinks matching chain node, decrements count at +0x28)
// Hash table erase-by-key (unlink node from bucket chain, ++count at +0x28); returns 1 if removed.
#include "types/BSBoneMap.h"
#include <intrin.h>
#include "skd_ints.h"

struct BSStringPool__Entry;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

typedef unsigned long long Q;

extern "C" long long sub_140ff3b40(BSBoneMap* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium) CRC32 of the key, from sub_140ce25f0
    Q* buckets;  // src: GUESS (medium) table+0x40 bucket array
    Q* node;  // src: GUESS (medium) bucket entry being compared
    Q* prev;  // src: GUESS (medium) node before the match in the chain
    Q** link;  // src: GUESS (medium) pointer to the chain link of node
    Q* next;  // src: GUESS (medium) successor of the matched node
    Q* end;  // src: GUESS (medium) table+0x30 chain terminator
    unsigned char removed;  // src: GUESS (high) return value, 1 when a node was unlinked

    BSCRC32_CRC_8Bytes(&hash, *key);
    buckets = (Q*)self->boneNames.entries;
    removed = 0;
    if (!buckets)
        return 0;
    Q idx = (Q)(self->boneNames.capacity - 1u) & (Q)hash;  // src: GUESS (medium) bucket index
    node = buckets + 3 * idx;
    if (node[2]) {
        prev = nullptr;
        for (;;) {
            link = (Q**)(node + 2);
            if (*node == *key)
                break;
            prev = node;
            node = *link;
            if (*link == (Q*)self->boneNames.sentinel)
                return removed;
        }
        next = *link;
        removed = 1;
        end = (Q*)self->boneNames.sentinel;
        if (*link == end) {
            if (prev)
                prev[2] = (Q)end;
            *link = 0;
            // sub_140eb1100 = BSFixedString::Release (called on the unlinked node)
            BSFixedString_Release(node);
        } else {
            *link = 0;
            BSFixedString_Release(node);
            if (next) {
                _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)next));
                node[2] = next[2];
            } else {
                node[0] = 0;
                node[1] = 0;
                node[2] = 0;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            next[2] = 0;
        }
        ++self->boneNames.free;
    }
    return removed;
}
