// name: Struct_14147dd00_thunk  // src: SHAPE (a thunk that enters the object at a base offset of 0x18; no class identity)
// sub_14148215c: adjusts the first argument back by 0x18 to reach the enclosing object, then tail-calls sub_141482bf0 with the same second argument.

// Opaque_14147dd00_self: the object the callee works on; the code only passes it on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_14147dd00_self;

extern "C" void* bnet_Task_delete_82bf0(Opaque_14147dd00_self* self, char flags);  // 141482bf0

extern "C" void* sub_14148215c(char* sub /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged in rdx) */) {
    return bnet_Task_delete_82bf0((Opaque_14147dd00_self*)(sub - 0x18), flags);
}
