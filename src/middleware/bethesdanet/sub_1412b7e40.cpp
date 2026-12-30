// name: BSPlatform::CuratedContentWatcher::Update  // src: GUESS (confidence: low) (if (obj->+8 == -1 && obj->+0x28 == 0 && obj->+0x88 < Xtime_get_ticks()) bnet::Mods::SearchDefaultContent(obj))
// sub_1412b7e40: if (obj->+8 == -1 && obj->+0x28 == 0 && obj->+0x88 < Xtime_get_ticks()) sub_1412b8530(obj)

namespace {
// Struct_1412b7e40_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b7e40_p {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x18];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x5C];
    long long unk88;  // 88
};
static_assert(sizeof(Struct_1412b7e40_p) == 0x90, "Struct_1412b7e40_p layout");
}
extern "C" long long crt_Xtime_get_ticks(void);  // 1415a6ede
extern "C" void bnet_Mods_SearchDefaultContent_b8530(void* p);  // 1412b8530

extern "C" void sub_1412b7e40(void* self /* src: GUESS (medium) */) {
    Struct_1412b7e40_p* p = (Struct_1412b7e40_p*)self;
    if (p->unk08 == -1LL && p->unk28 == 0) {
        long long t = crt_Xtime_get_ticks();
        if (p->unk88 < t) {
            bnet_Mods_SearchDefaultContent_b8530(self);
        }
    }
}
