// name: BSPlatform::BSUserContent::SetFromMod  // src: GUESS (confidence: medium) (init helper; calls BSUserContent::CopyFromMod, copies flag bytes and a qword from a2 into a1, then tail-calls GetDownloadInfo)
// sub_14125f020: init helper; calls sub_14126ae70, copies flag bytes and a qword from a2 into a1, then tail-calls sub_141292260.

namespace {
// Struct_14125f020_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125f020_p {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x10];          // 88  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x48];          // B0  src: SHAPE (embedded object: address only)
    long long unkF8;                    // F8
    unsigned char _pad_100[0x4];
    char unk104;  // 104
    unsigned char _pad_105[0x7];
    char unk10C;                        // 10C
    char unk10D;                        // 10D
    char unk10E;                        // 10E
    unsigned char _pad_10F[0x29];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14125f020_p) == 0x140, "Struct_14125f020_p layout");
}

namespace {
// Struct_14125f020_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125f020_s {
    unsigned char _pad_0[0x7C1];
    char unk7C1;  // 7C1
    unsigned char _pad_7C2[0x1];
    char unk7C3;  // 7C3
    unsigned char _pad_7C4[0x3];
    char unk7C7;                        // 7C7
    char unk7C8;                        // 7C8
    unsigned char _pad_7C9[0x4F7F];
    long long unk5748;  // 5748
};
static_assert(sizeof(Struct_14125f020_s) == 0x5750, "Struct_14125f020_s layout");
}
extern "C" void sub_14126ae70(void* self, void* other);
extern "C" void GetDownloadInfo_92260(void* a, void* b, void* c, void* d, void* e);  // 141292260

extern "C" void sub_14125f020(void* object /* src: GUESS (low) */, void* source /* src: GUESS (medium) */) {
    Struct_14125f020_p* p = (Struct_14125f020_p*)object;
    Struct_14125f020_s* s = (Struct_14125f020_s*)source;
    sub_14126ae70(object, source);
    p->unk10C = s->unk7C7;
    p->unk10D = s->unk7C1;
    p->unk10E = s->unk7C3;
    p->unk104 = s->unk7C8;
    p->unkF8 = s->unk5748;
    GetDownloadInfo_92260(source, &p->unk88, &p->unk98, &p->unkB0, &p->unk138);
}
