// name: BSPlatform::BSBethesdaPlatform::QueryContentId  // src: GUESS (confidence: low) (what the code does; see the comment below)
// sub_141256c10 -- BSPlatform::BSBethesdaPlatform query(this, BSContentId id) -> bool  (sub_140a6d360, sub_1405b1cd0)
// Bethesda.net stub: retail: result 1; if +0x48 is set asks the library (sub_1412b8300); destroys id (sub_14125ad10).
// +0x48 is only created by the stubbed BDK init, so this is retail's null path (destroy id, return 1).
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
namespace {
// BSPlatform::BSContentId passed by value (callee-destroyed): its destructor sub_14125ad10 = BSString dtors on +0x18
// and +0x8 (both game code, sub_14010d6a0), inlined here.
inline void drop_content_id(char* id) {
    FreeBlockAndNull((void**)(id + 0x18));
    FreeBlockAndNull((void**)(id + 0x8));
}
}  // namespace

extern "C" unsigned char sub_141256c10(char* self, char* id) {
    (void)self;
    drop_content_id(id);
    return 1;
}
