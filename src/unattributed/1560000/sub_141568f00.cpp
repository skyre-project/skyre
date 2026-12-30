// name: ProcessItemListOrdering  // src: GUESS (confidence: low) (iterates a pointer array calling sub_141577060, tracks prior vs current float results, returns order)
// sub_141568f00: loops over a1's pointer array, takes running max of sub_141577060 results (init -1000.0f); returns whether last element raised the max.
#include "types/BSLight.h"

// Opaque_141568f00_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141568f00_context;

namespace {
// Struct_141568f00_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141568f00_list {
    void* lights;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int countA;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int countB;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141568f00_list) == 0x20, "Struct_141568f00_list layout");
}
extern "C" float BSLight_ComputeLuminance(BSLight* a1, void* a2, bool a3);  // 141577060

extern "C" bool sub_141568f00(Struct_141568f00_list* list /* src: GUESS (low) */, Opaque_141568f00_context* context /* src: GUESS (low) */, bool raised /* src: GUESS (medium) */) {
    unsigned int countA = list->countA;  // src: GUESS (medium)
    unsigned int countB = list->countB;  // src: GUESS (medium)
    float runningMax = -1000.0f;  // src: GUESS (medium)
    raised = true;
    if (countA < countB)
        countB = countA;
    if (countB) {
        size_t byteOffset = 0;  // src: GUESS (medium)
        size_t remaining = countB;  // src: GUESS (medium)
        do {
            BSLight* item = (BSLight*)*(void**)((char*)list->lights + byteOffset);  // src: GUESS (medium)
            if (item) {
                float result = BSLight_ComputeLuminance(item, context, raised);  // src: GUESS (medium)
                float prevMax = runningMax;  // src: GUESS (medium)
                // raised: previous running max exceeds this result
                raised = prevMax > result;
                runningMax = result;
            }
            byteOffset += 8;
            --remaining;
        } while (remaining);
    }
    return raised;  // src: GUESS (low)
}
