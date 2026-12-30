// name: ParseArchiveList  // src: GUESS (confidence: medium) (splits comma-separated input, trims blanks/tabs, and calls the archive loader per item)
// sub_140ecfec0 -- split a comma-separated list (leading blanks/tabs skipped per item) and, for each item,
// call sub_140ecf2e0(item, pair[0], pair[1]) (load archive). Items are copied into a 0x110-byte stack buffer.

namespace {
// Struct_140ecfec0_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecfec0_pair {
    void* userData;                        // 00  src: GUESS (low)
    void* callback;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecfec0_pair) == 0x10, "Struct_140ecfec0_pair layout");
}
extern "C" void BSResource_RegisterArchive(const char* path, void* p2, void* cb);  // 140ecf2e0

// body: MUDCRAB (unmapped/support/FreeFunction_ecfec0.cpp)
extern "C" void sub_140ecfec0(const char* list /* src: GUESS (high) comma-separated input */,
                              Struct_140ecfec0_pair* pair /* src: GUESS (medium) two-element callback/archive pair */) {
    char itemBuf[272];  // src: GUESS (high) 0x110-byte per-item copy buffer
    char* cursor = nullptr;  // src: GUESS (high) write position inside itemBuf
    int ch = 0;  // src: GUESS (high) current input character
    int state = 0;  // src: GUESS (high) 0 = skipping leading blanks, 1 = copying an item
    for (;;) {
        switch (state) {
        case 0:
            ch = *list++;
            if (!ch)
                return;
            if (ch != '\t' && ch != ' ') {
                state = 1;
                cursor = itemBuf;
            }
            break;
        case 1:
            if (!ch) {
                *cursor = 0;
                BSResource_RegisterArchive(itemBuf, pair->userData, pair->callback);
                return;
            }
            if (ch != ',') {
                *cursor++ = (char)ch;
                ch = *list++;
            } else {
                *cursor = 0;
                BSResource_RegisterArchive(itemBuf, pair->userData, pair->callback);
                state = 0;
            }
            break;
        }
    }
}
