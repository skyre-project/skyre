// name: ParseArchiveList  // src: GUESS (confidence: medium) (splits comma-separated input, trims blanks/tabs, and calls the archive loader per item)
// sub_140ecfec0 -- split a comma-separated list (leading blanks/tabs skipped per item) and, for each item,
// call sub_140ecf2e0(item, pair[0], pair[1]) (load archive). Items are copied into a 0x110-byte stack buffer.

namespace {
// Struct_140ecfec0_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecfec0_pair {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140ecfec0_pair) == 0x10, "Struct_140ecfec0_pair layout");
}
extern "C" void BSResource_RegisterArchive(const char* path, void* p2, void* cb);  // 140ecf2e0

extern "C" void sub_140ecfec0(const char* list /* src: GUESS (high) comma-separated input */,
                              Struct_140ecfec0_pair* pair /* src: GUESS (medium) two-element callback/archive pair */) {
    char itemBuf[272];  // src: GUESS (high) 0x110-byte per-item copy buffer
    char* cursor = nullptr;  // src: GUESS (high) write position inside itemBuf
    int ch = 0;  // src: GUESS (high) current input character
    int state;  // src: GUESS (high) 0 = skipping leading blanks, 1 = copying an item
restart:
    state = 0;
    for (;;) {
        while (!state) {
            ch = *list++;
            if (!ch) return;
            if (ch != 9 && ch != 0x20) {
                state = 1;
                cursor = itemBuf;
            }
        }
        if (!ch) break;
        if (ch == 0x2C) {
            // Comma ends the current item: terminate, load it, then start the next one.
            *cursor = 0;
            BSResource_RegisterArchive(itemBuf, pair->unk00, pair->unk08);
            goto restart;
        }
        *cursor++ = (char)ch;
        ch = *list++;
    }
    // End of input: flush the final item.
    *cursor = 0;
    BSResource_RegisterArchive(itemBuf, pair->unk00, pair->unk08);
}
