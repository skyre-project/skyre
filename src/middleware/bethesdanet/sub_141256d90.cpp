// name: BSPlatform::BSBethesdaPlatform::SyncContentRecords  // src: GUESS (confidence: low) (BSPlatform::BSBethesdaPlatform request(this, const BSTArray<BSContentId>* a, const BSTArray<BSString>* b, bool f, std::function<void(BNetResult, u64)> cb))
// sub_141256d90 -- BSPlatform::BSBethesdaPlatform request(this, const BSTArray<BSContentId>* a, const
// BSTArray<BSString>* b, bool f, std::function<void(BNetResult, u64)> cb)  (BNETSystem sub_1406096d0)
// Bethesda.net stub: retail: if +9 builds three BSTArrays from a/b and starts a library request (sub_1412b9850),
// returning its id; always destroys cb; returns -1 otherwise. a and b are borrowed (not destroyed). This: retail's
// disabled path (destroy cb, -1).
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

extern "C" long long sub_141256d90(char* self, void* a, void* b, char f, char* cb) {
    (void)self;
    (void)a;
    (void)b;
    (void)f;
    drop_function(cb);
    return -1;
}
