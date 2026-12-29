// name: bnet::Mods::ContentListItem::ContentListItem_Move  // src: GUESS (confidence: medium) (call bnet::Mods::ContentInfo::ContentInfo_Move, then move three qwords at +0x5750..+0x5760 from a2 into a1 (clearing a2), return a1)
// sub_1413f2ba0: call sub_1413fadc0, then move three qwords at +0x5750..+0x5760 from a2 into a1 (clearing a2), return a1

namespace {
// Struct_1413f2ba0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2ba0_a1 {
    unsigned char _pad_0[0x5750];
    unsigned long long unk5750;  // 5750
};
static_assert(sizeof(Struct_1413f2ba0_a1) == 0x5758, "Struct_1413f2ba0_a1 layout");
}

namespace {
// Struct_1413f2ba0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2ba0_a2 {
    unsigned char _pad_0[0x5750];
    unsigned long long unk5750;  // 5750
};
static_assert(sizeof(Struct_1413f2ba0_a2) == 0x5758, "Struct_1413f2ba0_a2 layout");
}
extern "C" void bnet_Mods_ContentInfo_ContentInfo_Move(void*, void*);  // 1413fadc0

extern "C" void* sub_1413f2ba0(Struct_1413f2ba0_a1* self, Struct_1413f2ba0_a2* src /* src: GUESS (medium) */) {
    bnet_Mods_ContentInfo_ContentInfo_Move(self, src);
    unsigned long long* d = &self->unk5750;
    unsigned long long* s = &src->unk5750;
    d[0] = 0;
    d[1] = 0;
    d[2] = 0;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    s[0] = 0;
    s[1] = 0;
    s[2] = 0;
    return self;
}
