// name: BSFileStream::GetRemainingSize  // src: GUESS (confidence: medium) (seeks to end whence 2, restores saved offset, returns end minus offset)
// sub_141195c40: returns (vcall0x70(this,0,2) - sub->[0x70]) after vcall0x70(this,sub->[0x70],0); 0 if sub null or sub->[0x6c]!=0

namespace {
struct Struct_141195c40_self;
// Struct_141195c40_vt: only slot 0x0E (offset 0x70) is used: seek(offset, whence); src: SHAPE (class not known)
struct Struct_141195c40_vt {
    void* _pad_0[14];
    int (*vf0E)(Struct_141195c40_self* self, unsigned offset, unsigned whence);  // 70
};
}

namespace {
// Struct_141195c40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141195c40_self {
    const Struct_141195c40_vt* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* file;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141195c40_self) == 0x18, "Struct_141195c40_self layout");
}

namespace {
// Struct_141195c40_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141195c40_sub {
    unsigned char _pad_0[0x6C];
    int errorCode;                          // 6C  src: GUESS (medium)
    unsigned int position;                 // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_141195c40_sub) == 0x78, "Struct_141195c40_sub layout");
}
extern "C" int sub_141195c40(Struct_141195c40_self* self /* src: GUESS (medium) */) {
    Struct_141195c40_sub* sub = (Struct_141195c40_sub*)self->file;  // src: GUESS (medium)
    if (!sub || sub->errorCode)
        return 0;
    unsigned saved = sub->position;  // src: GUESS (low) saved value restored by second vcall
    int end = self->unk00->vf0E(self, 0, 2);  // src: GUESS (medium) vcall returns position
    self->unk00->vf0E(self, saved, 0);
    return end - (int)saved;
}
