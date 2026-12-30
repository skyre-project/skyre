// name: SearchPage::OnMenuCancel  // src: GUESS (confidence: medium) (clears the std::string at a1+0x68 and posts the "UIMenuCancel" event)
// Clears the UIMenuCancel string field at self+0x68 and posts the UIMenuCancel event.

namespace {
// Struct_141611ae0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141611ae0_self {
    unsigned char _pad_0[0x68];
    unsigned char searchText[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141611ae0_self) == 0x70, "Struct_141611ae0_self layout");
}

namespace {
// Struct_141611ae0_strBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141611ae0_strBuf {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141611ae0_strBuf) == 0x38, "Struct_141611ae0_strBuf layout");
}

// Opaque_141611ae0_r8Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141611ae0_r8Arg;

// Opaque_141611ae0_r9Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141611ae0_r9Arg;
extern "C" void SendMarketplaceEvent(unsigned int code);  // 1415c1c10
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0

extern "C" char sub_141611ae0(Struct_141611ae0_self* self /* src: GUESS (high) */) {
    SendMarketplaceEvent(0x17);
    Struct_141611ae0_strBuf* strBuf = (Struct_141611ae0_strBuf*)&self->searchText;  // src: GUESS (medium) std::string at 0x68, kept as raw bytes (not in header)
    strBuf->unk30 = 0;
    unsigned long long capacity = strBuf->capacity;  // src: GUESS (medium)
    strBuf->length = 0;
    if (capacity >= 0x10)
        strBuf = (Struct_141611ae0_strBuf*)strBuf->next;  // heap buffer used when capacity exceeds small-string size
    *(char*)strBuf = 0;
    Opaque_141611ae0_r8Arg* r8Arg;  // src: GUESS (low) uninitialised register argument
    Opaque_141611ae0_r9Arg* r9Arg;  // src: GUESS (low) uninitialised register argument
    SendMarketplaceEvent_c1cc0(3, "UIMenuCancel", r8Arg, r9Arg);
    return 0;
}
