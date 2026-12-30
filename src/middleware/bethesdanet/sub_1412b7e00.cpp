// name: BSPlatform::CuratedContentWatcher::Start  // src: GUESS (confidence: low) (caches Xtime_get_ticks() into obj+0x88, then tail-calls bnet::Mods::SearchDefaultContent(obj))
// sub_1412b7e00: caches Xtime_get_ticks() into obj+0x88, then tail-calls sub_1412b8530(obj).

namespace {
// Struct_1412b7e00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b7e00_a1 {
    unsigned char _pad_0[0x88];
    long long startTicks;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b7e00_a1) == 0x90, "Struct_1412b7e00_a1 layout");
}
extern "C" long long crt_Xtime_get_ticks(void);  // 1415a6ede
extern "C" long long bnet_Mods_SearchDefaultContent_b8530(char* self);  // 1412b8530

extern "C" long long sub_1412b7e00(Struct_1412b7e00_a1* self /* src: GUESS (medium) */) {
    self->startTicks = crt_Xtime_get_ticks();
    return bnet_Mods_SearchDefaultContent_b8530((char*)self);
}
