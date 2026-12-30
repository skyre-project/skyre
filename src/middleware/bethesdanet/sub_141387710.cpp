// name: bnet::SessionOperation::IsFinished  // src: GUESS (confidence: medium) (returns true when byte +0x1B0 and +0x228 are clear, bnet::TaskList::IsFinished_Locked succeeds, and byte +0x11 is set)
// sub_141387710: returns true when byte +0x1B0 and +0x228 are clear, sub_1412fc140 succeeds, and byte +0x11 is set.

namespace {
// Struct_141387710_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387710_p {
    unsigned char _pad_0[0x11];
    unsigned char unk11;  // 11
    unsigned char _pad_12[0x19E];
    unsigned char unk1B0;  // 1B0
    unsigned char _pad_1B1[0x77];
    unsigned char unk228;  // 228
};
static_assert(sizeof(Struct_141387710_p) == 0x229, "Struct_141387710_p layout");
}
extern "C" bool bnet_TaskList_IsFinished_Locked(void* self);  // 1412fc140

extern "C" bool sub_141387710(void* self /* src: GUESS (medium) */) {
    Struct_141387710_p* p = (Struct_141387710_p*)self;
    if (p->unk1B0) return false;
    if (p->unk228) return false;
    if (!bnet_TaskList_IsFinished_Locked(self)) return false;
    return p->unk11 != 0;
}
