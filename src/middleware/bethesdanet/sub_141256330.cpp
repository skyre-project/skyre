// name: BSPlatform::BSBethesdaPlatform::RequestContentName  // src: GUESS (confidence: low) (BSPlatform::BSBethesdaPlatform request(this, BSContentId id, std::function<void(BNetResult, u64, BSContentId)> cb))
// sub_141256330 -- BSPlatform::BSBethesdaPlatform request(this, BSContentId id, std::function<void(BNetResult, u64,
// BSContentId)> cb)  (sub_140604800, sub_140a6b590)
// Bethesda.net stub: retail: if +9 and +0x40 starts a library request for id (sub_14127c840) and returns its id; then
// destroys id (sub_14125ad10) and cb; returns -1 otherwise. This: retail's disabled path (destroy id, destroy cb,
// -1).
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
namespace {
// BSPlatform::BSContentId passed by value (callee-destroyed): its destructor sub_14125ad10 = BSString dtors on +0x18
// and +0x8 (both game code, sub_14010d6a0), inlined here.
inline void drop_content_id(char* id) {
    FreeBlockAndNull((void**)(id + 0x18));
    FreeBlockAndNull((void**)(id + 0x8));
}
}  // namespace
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

extern "C" long long sub_141256330(char* self, char* id, char* cb) {
    (void)self;
    drop_content_id(id);
    drop_function(cb);
    return -1;
}
