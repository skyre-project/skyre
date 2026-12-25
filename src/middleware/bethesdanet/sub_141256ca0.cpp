// name: BSPlatform::BSBethesdaPlatform::RegisterContentListCallback  // src: GUESS (confidence: medium) (BSPlatform::BSBethesdaPlatform register content-list callback(this, std::function<void(const BSTArray<BSContentId>&)> cb))
// sub_141256ca0 -- BSPlatform::BSBethesdaPlatform register content-list callback(this, std::function<void(const
// BSTArray<BSContentId>&)> cb)  (sub_140600210)
// Bethesda.net stub: retail: if +0x48 is set hands cb to the library (sub_1412b7e80) and returns its result; else
// destroys cb and returns 3. +0x48 is only created by the stubbed BDK init, so this is retail's null path (destroy
// cb, 3).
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

extern "C" unsigned int sub_141256ca0(char* self, char* cb) {
    (void)self;
    drop_function(cb);
    return 3;
}
