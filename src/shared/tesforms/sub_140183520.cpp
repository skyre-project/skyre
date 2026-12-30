// name: BGSKeywordForm::AddUniqueKeywordFromString  // src: GUESS (confidence: low) (converts a string key to uint32, appends to a BSTArray-like at +0x10 only if absent)
// sub_140183520: add unique converted 32-bit key into array at +0x10
#include "types/TESObjectREFR.h"
#include <stdint.h>

namespace {
// Struct_140183520_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140183520_self {
    unsigned char _pad_0[0x10];
    unsigned char handleArray[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140183520_self) == 0x18, "Struct_140183520_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int BSTArray_PushBack_8fc50(void* array, void* value);  // 14018fc50

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Arr32 {
    unsigned int* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

// Returns index of the value at *pv, or 0xFFFFFFFF when absent.
__forceinline unsigned int Find(Arr32* a /* src: GUESS (high) */, const unsigned int* pv /* src: GUESS (high) */) {
    unsigned int idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned int n = a->size;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu)
                break;
            idx = i;
            if (a->data[i] != *pv)
                idx = 0xFFFFFFFFu;
            ++i;
        } while (i < n);
    }
    return idx;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140183520(Struct_140183520_self* self, TESObjectREFR* key /* src: GUESS (low) */) {
    TagScope tag(0x61);  // src: GUESS (low)
    if (key) {
        unsigned int tmp;  // src: GUESS (low)
        Arr32* arr = (Arr32*)&self->handleArray;  // src: GUESS (medium) (array at +0x10 per summary)
        unsigned int* pv = key->GetHandle(&tmp);  // src: GUESS (medium)
        // Insert only when the converted key is not already present.
        if (Find(arr, pv) == 0xFFFFFFFFu) {
            unsigned int tmp2;  // src: GUESS (low)
            unsigned int* addTok = key->GetHandle(&tmp2);  // src: GUESS (medium)
            BSTArray_PushBack_8fc50(arr, addTok);
        }
    }
}
