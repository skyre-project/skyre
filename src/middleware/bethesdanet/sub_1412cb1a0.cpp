// name: bnet_std::Functional::CopyableCallable::Call_1412cb1a0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412cb1a0: cloned from sub_1412cb220 (same instruction shape; address references re-pointed by shapeclone.py)
// Wraps a local-buffer object: runs sub_1412c83a0/sub_1412b4840/sub_1412c6490, then calls the stored callback at +0x10 with +0x8 and clears +0x8.
extern "C" void* bnet_CallbackParams_ctor_c83a0(void* buf, void* other);  // 1412c83a0
extern "C" int BSPlatform_GetBNetResultFromError(void* a);  // 1412b4840
extern "C" void BSPlatform_BSAsyncRequest_Finish_c6490(void* a, void* b, int c, void* d);  // 1412c6490

extern "C" void* sub_1412cb1a0(void* unusedArg /* src: GUESS (low) */, void* other /* src: GUESS (medium) */) {
    (void)unusedArg;
    char buf[0x460];
    void* result = 0;
    try {
        void** callbackParams = (void**)bnet_CallbackParams_ctor_c83a0(buf, other);
        int status = BSPlatform_GetBNetResultFromError(callbackParams[3]);
        BSPlatform_BSAsyncRequest_Finish_c6490(callbackParams[0], callbackParams[3], status, &callbackParams[4]);
        void* (*fn)(void*) = (void* (*)(void*))callbackParams[2];
        if (fn)
            result = fn(callbackParams[1]);
        callbackParams[1] = 0;
    } catch (...) {
        throw;
    }
    return result;
}
