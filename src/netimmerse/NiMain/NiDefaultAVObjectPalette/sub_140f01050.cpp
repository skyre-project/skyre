// name: NiDefaultAVObjectPalette::RemoveAVObject  // src: GUESS (confidence: low) (hash-map find-and-erase on self)
// Hash-map find-and-erase: looks up *key, writes its value to *outValue, unlinks/frees the node, bumps the count.
#include "types/NiDefaultAVObjectPalette.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

struct BSStringPool__Entry;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct MapNode {
    unsigned long long key;
    unsigned long long val;
    MapNode* next;
};
}

extern "C" bool sub_140f01050(NiDefaultAVObjectPalette* self, u64* key /* src: GUESS (medium) */, u64* outValue /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    bool found = false;  // src: GUESS (high)
    MapNode* head = (MapNode*)self->paletteMap.sentinel;
    if (!head)
        return found;  // src: GUESS (low)
    u64 idx = (unsigned long long)(unsigned)((int)(*(uint32_t*)&self->unk0C) - 1) & (unsigned long long)hash;
    MapNode* node = head + idx;  // src: GUESS (medium)
    if (node->next) {
        MapNode* prev = nullptr;  // src: GUESS (medium)
        while (node->key != *key) {
            prev = node;
            node = node->next;
            if (node == *(MapNode**)&self->paletteMap.pad08)
                return found;  // src: GUESS (low)
        }
        found = true;
        *outValue = node->val;
        MapNode* nextNode = node->next;  // src: GUESS (medium)
        MapNode* endNode = *(MapNode**)&self->paletteMap.pad08;  // src: GUESS (medium)
        if (nextNode == endNode) {
            if (prev)
                prev->next = endNode;
            node->next = nullptr;
            BSFixedString_Release(node);
        } else {
            node->next = nullptr;
            BSFixedString_Release(node);
            if (nextNode) {
                __m128i t = _mm_loadu_si128((__m128i*)nextNode);
                _mm_storeu_si128((__m128i*)node, t);
                node->next = nextNode->next;
            } else {
                node->key = 0;
                node->val = 0;
                node->next = nullptr;
                *_errno() = 0x16;  // 0x16 = EINVAL, CRT invalid-parameter path
                _invalid_parameter_noinfo();
            }
            nextNode->next = nullptr;
        }
        ++*(int*)&self->paletteMap.pad00;
    }
    return found;  // src: GUESS (low)
}
