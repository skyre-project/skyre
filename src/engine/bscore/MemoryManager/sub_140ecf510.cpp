// name: MemoryManager_ForwardPointerPair  // src: GUESS (confidence: low) (packs two pointer args into a local array, forwards with a string list to sub_140ecfec0)
// sub_140ecf510: packs two pointer args into a local pair array and forwards to sub_140ecfec0.

// Opaque_140ecf510_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecf510_first;

// Opaque_140ecf510_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecf510_second;
// Struct_140ecf510_pair: the two pointers packed on the stack for sub_140ecfec0; src: SHAPE (placeholder)
struct Struct_140ecf510_pair {
    Opaque_140ecf510_first* first;      // 00
    Opaque_140ecf510_second* second;    // 08
};
extern "C" void ParseArchiveList(const char* list, void* pair);  // 140ecfec0

extern "C" void sub_140ecf510(const char* list /* src: GUESS (medium) */, Opaque_140ecf510_first* first /* src: GUESS (low) */, Opaque_140ecf510_second* second /* src: GUESS (low) */) {
    Struct_140ecf510_pair pair;  // src: GUESS (medium)
    pair.first = first;
    pair.second = second;
    ParseArchiveList(list, &pair);
}
