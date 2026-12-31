// name: BSPlatform::BSUserContent::SetFromMod  // src: GUESS (confidence: medium) (init helper; calls BSUserContent::CopyFromMod, copies flag bytes and a qword from a2 into a1, then tail-calls GetDownloadInfo)
// sub_14125f020: init helper; calls sub_14126ae70, copies flag bytes and a qword from a2 into a1, then tail-calls sub_141292260.
#include "bnet_mods.h"

using bnet::Mods::ContentBase;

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

extern "C" void sub_14126ae70(void* self, void* other);
extern "C" void GetDownloadInfo_92260(void* a, void* b, void* c, void* d, void* e);  // 141292260

extern "C" void sub_14125f020(void* object /* src: GUESS (low) */, void* source /* src: GUESS (medium) */) {
    Struct_14125f020_p* p = (Struct_14125f020_p*)object;
    ContentBase* s = (ContentBase*)source;
    sub_14126ae70(object, source);
    p->unk10C = s->flags.isLiked;
    p->unk10D = s->flags.isBeta;
    p->unk10E = s->flags.isMaintenance;
    p->unk104 = s->flags.isSubscribed;
    p->unkF8 = s->legacyContentId;
    GetDownloadInfo_92260(source, &p->unk88, &p->unk98, &p->unkB0, &p->unk138);
}
