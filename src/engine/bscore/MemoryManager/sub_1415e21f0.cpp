// name: MemoryManager_LookupAndSetFlag  // src: GUESS (confidence: low) (looks up by name via sub_1415e2970, then sets a flag at +0xde on the found object)
// sub_1415e21f0: look up via sub_1415e2970(**a2); if found set flag at +0xde (a3 ? word 0 : byte 1); return result. (src: GUESS (low))

namespace {
// Struct_1415e21f0_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e21f0_found {
    unsigned char _pad_0[0xDE];
    unsigned short unkDE;  // DE
};
static_assert(sizeof(Struct_1415e21f0_found) == 0xE0, "Struct_1415e21f0_found layout");
}

namespace {
// Struct_1415e21f0_nameRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e21f0_nameRef {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e21f0_nameRef) == 0x8, "Struct_1415e21f0_nameRef layout");
}

// Opaque_1415e21f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e21f0_ctx;
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970

extern "C" unsigned long long sub_1415e21f0(Opaque_1415e21f0_ctx* ctx /* src: GUESS (low) */, Struct_1415e21f0_nameRef* nameRef /* src: GUESS (medium) */, int clearWord /* src: GUESS (medium) */) {
    Struct_1415e21f0_found* found = (Struct_1415e21f0_found*)FindMarketplaceItem(*(const char***)nameRef->name);  // src: GUESS (medium)
    if (found) {
        // flag at +0xde: word cleared when clearWord is set, otherwise byte set to 1
        if (clearWord)
            found->unkDE = 0;
        else
            *(unsigned char*)&found->unkDE = 1;
    }
    return (unsigned long long)found;  // src: GUESS (low)
}
