// name: TESObjectREFR::CheckSubobjectWithTag  // src: GUESS (confidence: low) (sets TLS word +0x768 to 0x6b, calls callee on self+0x98 with key, restores)
// sub_140290f20: sets TLS tag word +0x768 to 0x6b around sub_1402951b0(self+0x98, &a2), then restores it.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140290f20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140290f20_self {
    unsigned char _pad_0[0x98];
    unsigned char lookupMap[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140290f20_self) == 0xA0, "Struct_140290f20_self layout");
}

extern "C" bool BSTHashMap_Erase_951b0(void* self, void* key);  // 1402951b0
extern "C" unsigned DAT_14369a278;

namespace {
__forceinline unsigned* tagSlot() {
    char** tlsp = (char**)__readgsqword(0x58);
    char* tls = tlsp[g_tls_index];
    return (unsigned*)(tls + 0x768);
}

struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned v) : slot(tagSlot()), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" bool sub_140290f20(Struct_140290f20_self* self, int keyValue /* src: GUESS (low) */) {
    int key = keyValue;  // copy so the callee gets a writable int*
    TagScope g(0x6B);
    return BSTHashMap_Erase_951b0(&self->lookupMap, &key);
}
