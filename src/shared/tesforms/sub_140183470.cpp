// name: TESForm::RemoveKeywordByName  // src: GUESS (confidence: low) (converts string key to a 32-bit id, finds it in the self+0x10 array, erases the match)
// sub_140183470: convert key via sub_1402f60c0, find in array at +0x10 and erase via sub_14017f2e0
#include "types/TESObjectREFR.h"
#include <stdint.h>

namespace {
// Struct_140183470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140183470_self {
    unsigned char _pad_0[0x10];
    unsigned char handleArray[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140183470_self) == 0x18, "Struct_140183470_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long long BSTArrayBase_RemoveRange_7f2e0(void* array, int index, int removeCount);  // 14017f2e0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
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

__forceinline unsigned int Find(Arr32* arr /* src: GUESS (high) */, const unsigned int* keyId /* src: GUESS (medium) */) {
    unsigned int idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned int n = arr->size;  // src: GUESS (high)
    unsigned int i = 0;  // src: GUESS (high)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu)
                break;
            idx = i;
            if (arr->data[i] != *keyId)
                idx = 0xFFFFFFFFu;
            ++i;
        } while (i < n);
    }
    return idx;
}
}

extern "C" void sub_140183470(Struct_140183470_self* self, TESObjectREFR* key /* src: GUESS (medium) */) {
    // Lookup runs under allocation tag 0x61; the scope restores the previous tag on exit.
    TagScope tag(0x61);
    if (key) {
        unsigned int keyStorage;  // src: GUESS (medium)
        unsigned int* keyId = key->GetHandle(&keyStorage);  // src: GUESS (medium)
        Arr32* arr = (Arr32*)&self->handleArray;  // src: GUESS (medium)
        unsigned int idx = Find(arr, keyId);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) {
            BSTArrayBase_RemoveRange_7f2e0(arr, idx, 1);
        }
    }
}
