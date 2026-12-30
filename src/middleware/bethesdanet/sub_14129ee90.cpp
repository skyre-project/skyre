// name: bnet_std::Functional::CopyableCallable::Call_14129ee90  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_14129ee90: builds a 1112-byte scratch buffer, calls sub_14129df50 on it, forwards result to sub_14129c820(this+8, ...)
extern "C" __int64 sub_14129c820(void* self, unsigned __int64* v);
extern "C" unsigned __int64* bnet_CallbackParams_ctor_9df50(void* buf, __int64 other);  // 14129df50

extern "C" __int64 sub_14129ee90(__int64 self /* src: GUESS (medium) */, __int64 other /* src: GUESS (medium) */) {
    char buf[1112];
    unsigned __int64* v = bnet_CallbackParams_ctor_9df50(buf, other);
    return sub_14129c820((void*)(self + 8), v);
}
