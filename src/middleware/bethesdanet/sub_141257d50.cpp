// name: BSPlatform::BSBethesdaPlatform::RequestMessageOfTheDay  // src: GUESS (confidence: medium) (BSPlatform::BSBethesdaPlatform request(this, std::function<void(BNetResult, u64, const char*)> cb) (MessageOfTheDay_Register))
// sub_141257d50 -- BSPlatform::BSBethesdaPlatform request(this, std::function<void(BNetResult, u64, const char*)> cb)
//  (sub_140600210, sub_140600300)
// Bethesda.net stub: retail: if +9 and +0x40 copies cb into a library request (sub_14127b630) and returns its id;
// always destroys cb; returns -1 otherwise. This: retail's disabled path (destroy cb, -1).
namespace {
// A std::function<...> passed by value (MSVC x64: caller-built temporary, passed by address, destroyed by the
// callee): 0x38 bytes of storage, _Impl* at +0x38. Retail: impl->_Delete_this(impl != &storage) (vtable +0x20),
// then the pointer is cleared. The callback is never invoked -- retail's disabled path does not invoke it either.
inline void drop_function(char* fn) {
    char* impl = *(char**)(fn + 0x38);
    if (impl) {
        (*(void (**)(char*, bool))(*(char**)impl + 0x20))(impl, impl != fn);
        *(char**)(fn + 0x38) = 0;
    }
}
}  // namespace

extern "C" long long sub_141257d50(char* self, char* cb) {
    (void)self;
    drop_function(cb);
    return -1;
}
