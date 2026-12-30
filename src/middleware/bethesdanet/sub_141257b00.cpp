// name: BSPlatform::BSBethesdaPlatform::StartFileRequest_141257b00  // src: GUESS (confidence: medium) (calls slot 2 of the file object a2 with a copy of the callback when the platform is enabled; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141257b00: conditional vtable dispatch on a2 and a3->+0x38, then clear a3->+0x38; returns a2-dispatch result.

namespace {
// Struct_141257b00_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257b00_a3 {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141257b00_a3) == 0x40, "Struct_141257b00_a3 layout");
}
extern "C" long long sub_141257b00(char* self /* src: GUESS (medium) */, char* fileRequest /* src: GUESS (medium) */, Struct_141257b00_a3* object /* src: GUESS (low) */) {
    long long result = -1;
    alignas(8) unsigned char v9_ff[0x40];  // frame_fix: retail frame object v9 (v9,v10), class 25
    typedef char v9_ff_t[56];
    v9_ff_t& buffer = *reinterpret_cast<v9_ff_t*>(v9_ff + 0x0);
    typedef volatile long long v10_ff_t;
    v10_ff_t& copy = *reinterpret_cast<v10_ff_t*>(v9_ff + 0x38);
    try {
        if (self[9] && fileRequest) {
            copy = 0;
            char* obj = object->callbackImpl;
            if (obj)
                copy = (*(long long (**)(void*, void*))(*(char**)obj))(obj, buffer);
            result = (*(long long (**)(void*, void*))(*(char**)fileRequest + 0x10))(fileRequest, buffer);
        }
        char* obj2 = object->callbackImpl;
        if (obj2) {
            (*(void (**)(void*, bool))(*(char**)obj2 + 0x20))(obj2, obj2 != (char*)object);
            object->callbackImpl = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
