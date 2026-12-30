// name: BSResource::TraverseNameTextList<BSResource::CleanFilesFunctor>  // src: LE_MAP (??$TraverseNameTextList@UCleanFilesFunctor@BSResource@@@BSResource@@YAXPBDAAUCleanFilesFunctor@0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Tokenizes a string on commas into a 272-byte buffer and calls vslot 0x40 on each element of *a2.

namespace {
// Struct_140eda5c0_list_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140eda5c0_list::unk00; class not known)
struct Struct_140eda5c0_list_unk00 {
    unsigned char _pad_0[0x20];
    char* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140eda5c0_list_unk00) == 0x30, "Struct_140eda5c0_list_unk00 layout");
}

namespace {
// Struct_140eda5c0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eda5c0_list {
    Struct_140eda5c0_list_unk00* handlers;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140eda5c0_list) == 0x8, "Struct_140eda5c0_list layout");
}
extern "C" void sub_140eda5c0(char* text /* src: GUESS (medium) */, Struct_140eda5c0_list* list /* src: GUESS (medium) */) {
    char buf[272];  // src: GUESS (medium) token accumulator
    char* out = 0;  // src: GUESS (medium) write cursor into buf
    int ch = 0;  // src: GUESS (high) current input character
    int inToken;  // src: GUESS (high) nonzero once a token has started
    unsigned int i;  // src: GUESS (medium) element index
    unsigned int count;  // src: GUESS (medium) element count of *list
    unsigned int j;  // src: GUESS (medium) element index for the trailing pass
    unsigned int count2;  // src: GUESS (medium) element count of *list, trailing pass
    char* elem;  // src: GUESS (medium) current element pointer
    char* elem2;  // src: GUESS (medium) current element pointer, trailing pass
LABEL_2:
    inToken = 0;
    for (;;) {
        // skip leading spaces and tabs
        while (!inToken) {
            ch = *text++;
            if (!ch)
                return;
            if (ch != 9 && ch != 0x20) {
                inToken = 1;
                out = buf;
            }
        }
        if (!ch)
            break;
        if (ch == 0x2C) {
            // comma ends the token: call the slot on every element with it
            i = 0;
            *out = 0;
            count = list->handlers->unk28;
            if (count) {
                do {
                    if (i >= list->handlers->unk28)
                        elem = 0;
                    else
                        elem = list->handlers->unk20 + ((unsigned long long)i << 5);
                    (*(void (**)(char*, char*))(*(char**)elem + 0x40))(elem, buf);
                    ++i;
                } while (i < count);
            }
            goto LABEL_2;
        }
        *out++ = ch;
        ch = *text++;
    }
    // end of string: flush the final token the same way
    j = 0;
    *out = 0;
    count2 = list->handlers->unk28;
    if (count2) {
        do {
            if (j >= list->handlers->unk28)
                elem2 = 0;
            else
                elem2 = list->handlers->unk20 + ((unsigned long long)j << 5);
            (*(void (**)(char*, char*))(*(char**)elem2 + 0x40))(elem2, buf);
            ++j;
        } while (j < count2);
    }
}
