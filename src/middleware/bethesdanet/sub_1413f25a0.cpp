// name: bnet::Mods::BundleInfo::BundleInfo_Copy  // src: GUESS (confidence: low) (member-wise copy of a sub-object block (dst=a1, src=a2), returns dst)
// sub_1413f25a0: member-wise copy of a sub-object block (dst=a1, src=a2), returns dst.

namespace {
// Struct_1413f25a0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f25a0_d {
    unsigned char _pad_0[0x59A8];
    unsigned char unk59A8[0x5A8];       // 59A8  src: SHAPE (embedded object: address only)
    unsigned char unk5F50[0x4400];      // 5F50  src: SHAPE (embedded object: address only)
    unsigned char unkA350[0x920];       // A350  src: SHAPE (embedded object: address only)
    unsigned long long unkAC70;         // AC70
};
static_assert(sizeof(Struct_1413f25a0_d) == 0xAC78, "Struct_1413f25a0_d layout");
}

namespace {
// Struct_1413f25a0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f25a0_s {
    unsigned char _pad_0[0x59A8];
    unsigned char unk59A8[0x5A8];       // 59A8  src: SHAPE (embedded object: address only)
    unsigned char unk5F50[0x4400];      // 5F50  src: SHAPE (embedded object: address only)
    unsigned char unkA350[0x920];       // A350  src: SHAPE (embedded object: address only)
    unsigned long long unkAC70;         // AC70
};
static_assert(sizeof(Struct_1413f25a0_s) == 0xAC78, "Struct_1413f25a0_s layout");
}
extern "C" void move_constructor_fa590(void* self, void*);  // 1413fa590
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(void* dst, void* src);  // 1413fb480
extern "C" void bnet_FixedVector_0x5A8_FixedVector_Move(void* dst, void* src);  // 1413fa0f0
extern "C" void bnet_FixedVector_FixedVector_Move_fa1e0(void* dst, void* src);  // 1413fa1e0

extern "C" void* sub_1413f25a0(Struct_1413f25a0_d* d, void* other /* src: GUESS (medium) */) {
    Struct_1413f25a0_s* s = (Struct_1413f25a0_s*)other;
    move_constructor_fa590(d, other);
    bnet_Mods_MediaInfo_MediaInfo_Move(&d->unk59A8, &s->unk59A8);
    bnet_FixedVector_0x5A8_FixedVector_Move(&d->unk5F50, &s->unk5F50);
    bnet_FixedVector_FixedVector_Move_fa1e0(&d->unkA350, &s->unkA350);
    d->unkAC70 = s->unkAC70;
    return d;
}
