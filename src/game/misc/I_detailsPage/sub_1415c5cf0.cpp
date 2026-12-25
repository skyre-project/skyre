// name: I_detailsPage::SetFlagAndShowText  // src: GUESS (confidence: low) (no name in the packet; sets a flag on the page and passes its text to the text dispatcher)
// sub_1415c5cf0: sets the page's flag byte at +0x91 to 1, then passes the text held in the page's string object to sub_1415c2530 with value 1.
// Retail ends in a tail jump, so the callee's return value is what the caller receives; this file calls it and returns nothing.

namespace {
// Struct_1415c5cf0_text: a std::string-like object; short text is stored inline, long text on the heap; src: SHAPE (layout of the string the code reads)
struct Struct_1415c5cf0_text {
    union {
        char inlineText[16];            // 00  used while capacity < 0x10
        const char* heapText;           // 00  used when capacity >= 0x10
    };
    unsigned long long unk10;           // 10  size, not read here
    unsigned long long capacity;        // 18
};
static_assert(sizeof(Struct_1415c5cf0_text) == 0x20, "Struct_1415c5cf0_text layout");

// Struct_1415c5cf0_owner: the object the page points to; only the text at +0x40 is used; src: SHAPE (class not known)
struct Struct_1415c5cf0_owner {
    unsigned char _pad_0[0x40];
    Struct_1415c5cf0_text text;  // 40
};
static_assert(sizeof(Struct_1415c5cf0_owner) == 0x60, "Struct_1415c5cf0_owner layout");

// Struct_1415c5cf0_page: the page; +0x68 holds the owner and +0x91 is a flag byte; src: SHAPE (class not known)
struct Struct_1415c5cf0_page {
    unsigned char _pad_0[0x68];
    Struct_1415c5cf0_owner* owner;  // 68
    unsigned char _pad_70[0x21];
    unsigned char flag91;               // 91  set to 1 by this function
    unsigned char _pad_92[0x6];         // 92  tail padding to the pointer alignment
};
static_assert(sizeof(Struct_1415c5cf0_page) == 0x98, "Struct_1415c5cf0_page layout");
}

extern "C" void sub_1415c2530(const char* text /* src: GUESS (high) */, int value /* src: GUESS (low) */);

extern "C" void sub_1415c5cf0(Struct_1415c5cf0_page* page /* src: GUESS (high) */) {
    page->flag91 = 1;

    Struct_1415c5cf0_text* text = &page->owner->text;
    const char* chars = text->capacity >= 0x10 ? text->heapText : text->inlineText;
    sub_1415c2530(chars, 1);
}
