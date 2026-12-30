// name: BSPlatform_ReleaseMember  // src: GUESS (confidence: low) (destroys/releases member at self+0x28, then tail-jumps to another routine on self; looks like a tear)
// sub_140a6be90: calls sub_140ce7b10(self+0x28), then tail-jumps to sub_14125ad10(self).

namespace {
// Struct_140a6be90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6be90_self {
    unsigned char _pad_0[0x28];
    unsigned char version[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6be90_self) == 0x30, "Struct_140a6be90_self layout");
}
extern "C" void FreeBlockAndNull_Member08(void* member /* src: GUESS (medium) */);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" long long sub_140a6be90(Struct_140a6be90_self* self /* src: GUESS (medium) */) {
    // Release the member at +0x28, then tail-jump into the follow-up routine.
    FreeBlockAndNull_Member08(&self->version);
    return ((long long (*)(char*))&BSPlatform_ContentId_dtor)((char*)self);
}
