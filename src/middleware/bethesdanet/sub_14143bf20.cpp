// name: bnet::Entitlements::Url::Url  // src: GUESS (confidence: medium) (two-stage init of `this` (base init with flag 0x26, then sub-init with a3); returns this)
// sub_14143bf20: two-stage init of `this` (base init with flag 0x26, then sub-init with a3); returns this.
extern "C" void bnet_Url_Url_WithFlags(void* self, void* text, char flag);  // 1413e59d0
extern "C" void bnet_Entitlements_Url_AppendIds(void* self, void* ids);  // 14143bd60

namespace {
struct InitGuard {
    void* self;
    __forceinline InitGuard(void* s, void* a2) : self(s) { bnet_Url_Url_WithFlags(s, a2, 0x26); }
    __forceinline ~InitGuard() {}
};
}

extern "C" long long* sub_14143bf20(long long* self, long long path /* src: GUESS (medium) */, long long ids /* src: GUESS (medium) */) {
    InitGuard g(self, (void*)path);
    bnet_Entitlements_Url_AppendIds(self, (void*)ids);
    return self;
}
