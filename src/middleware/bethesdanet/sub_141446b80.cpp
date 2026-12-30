// name: bnet::WinHttpDownloadRequest::GetSlotValue  // src: GUESS (confidence: low) (returns the 0x8000-encoded slot value for index a2 from the object at this+0x40 (vfunc +0x50 count/value))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141446b80: returns the 0x8000-encoded slot value for index a2 from the object at this+0x40 (vfunc +0x50 count/value).

namespace {
// Struct_141446b80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141446b80_a1 {
    unsigned char _pad_0[0x40];
    char* source;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141446b80_a1) == 0x48, "Struct_141446b80_a1 layout");
}
extern "C" unsigned int sub_141446b80(Struct_141446b80_a1* self /* src: GUESS (medium) */, unsigned long long chunk /* src: GUESS (low) */) {
    char* unk40 = self->source;
    unsigned long long r = (*(unsigned long long (**)(void*))(*(char**)unk40 + 0x50))(unk40);
    unsigned long long rbx = (r & 0x7fff) != 0 ? 1ull : 0ull;
    r = (*(unsigned long long (**)(void*))(*(char**)unk40 + 0x50))(unk40);
    unsigned long long slotCount = rbx + (r >> 15);
    if (chunk >= slotCount)
        return 0;
    if (chunk != slotCount - 1)
        return 0x8000;
    char* o = self->source;
    unsigned int eax = (*(unsigned long long (**)(void*))(*(char**)o + 0x50))(o) & 0x7fff;
    if (!eax)
        return 0x8000;
    return eax;
}
