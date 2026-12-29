// name: DetailsPage::RefreshEventState  // src: GUESS (confidence: low) (the function that calls it names the page; the two offsets it picks between are the only evidence of what they hold)
// sub_1415c55d0: marks the page as needing a refresh, copies one of two values from its source into the page, and sends an event whose id depends on the source's flag.

namespace {
// Struct_1415c55d0_source: the part of the page's data source this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_1415c55d0_source {
    unsigned char _pad_0[0xC8];
    unsigned int unkC8;  // C8  // src: GUESS (confidence: low) (value used when the flag is clear)
    unsigned char _pad_CC[0x4];
    unsigned int unkD0;  // D0  // src: GUESS (confidence: low) (value used when the flag is set)
    unsigned char _pad_D4[0x14];
    unsigned char unkE8;  // E8  // src: GUESS (confidence: medium) (flag: selects the value and the event id)
    unsigned char _pad_E9[0x7];
};
static_assert(sizeof(Struct_1415c55d0_source) == 0xF0, "Struct_1415c55d0_source layout");

// Struct_1415c55d0_page: the part of the details page this function uses (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_1415c55d0_page {
    unsigned char _pad_0[0x68];
    Struct_1415c55d0_source* source;  // 68  // src: GUESS (confidence: medium) (data source of the page)
    unsigned char _pad_70[0x23];
    unsigned char needsRefresh;         // 93  // src: GUESS (confidence: medium) (set to 1 on every call)
    unsigned int currentValue;          // 94  // src: GUESS (confidence: medium) (copied from the source)
};
static_assert(sizeof(Struct_1415c55d0_page) == 0x98, "Struct_1415c55d0_page layout");
}

// sub_1415c1930: sends the event with the given id for the given source; src: GUESS (confidence: low) (see sub_1415c1930 in the callee list)
extern "C" void SendMarketplaceItemEvent(unsigned int eventId /* src: GUESS (high) */, Struct_1415c55d0_source* source /* src: GUESS (low) */);  // 1415c1930

extern "C" void sub_1415c55d0(Struct_1415c55d0_page* page /* src: GUESS (high) */) {
    Struct_1415c55d0_source* source = page->source;
    const bool flagSet = source->unkE8 != 0;

    page->needsRefresh = 1;
    page->currentValue = flagSet ? source->unkD0 : source->unkC8;
    SendMarketplaceItemEvent((flagSet ? 1u : 0u) + 0x26u, source);
}
