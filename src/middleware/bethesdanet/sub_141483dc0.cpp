// name: BethesdaNetSession::HasPendingWork  // src: GUESS (confidence: low) (no names in the packet; a flag test on a Bethesda.net session-like object)
// sub_141483dc0: returns true when the byte at +0x18 is set and at least one of the flags at +0x10 or +0x11 is set.

namespace {
// Struct_141483dc0_session: the flags this function reads; src: SHAPE (a view, class not known)
struct Struct_141483dc0_session {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10  // src: GUESS (confidence: low) (first of the two alternative flags)
    unsigned char unk11;                // 11  // src: GUESS (confidence: low) (second of the two alternative flags)
    unsigned char _pad_12[0x6];
    unsigned char unk18;  // 18  // src: GUESS (confidence: low) (flag that must also be set)
};
static_assert(sizeof(Struct_141483dc0_session) == 0x19, "Struct_141483dc0_session layout");
}

extern "C" bool sub_141483dc0(Struct_141483dc0_session* session /* src: GUESS (high) */) {
    const bool eitherFlag = session->unk10 != 0 || session->unk11 != 0;
    return eitherFlag && session->unk18 != 0;
}
