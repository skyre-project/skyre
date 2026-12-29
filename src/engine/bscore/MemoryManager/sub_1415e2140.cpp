// name: MemoryManager::FindNamedHeapAndSetFlag  // src: GUESS (confidence: low) (looks up an object by name via sub_1415e2970, then clears byte +0xDE when flag is zero)
// sub_1415e2140: call sub_1415e2970(**a2); if result && !a3, clear byte at result+0xDE.

namespace {
// Struct_1415e2140_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e2140_found {
    unsigned char _pad_0[0xDE];
    unsigned char unkDE[0x2];  // DE  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e2140_found) == 0xE0, "Struct_1415e2140_found layout");
}
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970

extern "C" unsigned long long sub_1415e2140(unsigned long long unusedArg /* src: GUESS (low) */, const char*** nameRef /* src: GUESS (low) */, int clearFlag /* src: GUESS (low) */) {
    Struct_1415e2140_found* found = (Struct_1415e2140_found*)FindMarketplaceItem(**nameRef);  // src: GUESS (medium)
    if (found) {
        if (!clearFlag)
            *((char*)found->unkDE) = clearFlag;
    }
    return (unsigned long long)found;  // src: GUESS (low)
}
