// name: ResetObjectState  // src: GUESS (confidence: low) (null-checks obj, calls a teardown on it, then memsets a 0x168-byte buffer from a helper; owner class)
// Guarded: calls sub_1411a6e60(a1), then zeroes 0x168 bytes at sub_1411a6db0(2).

// Opaque_141197280_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141197280_buffer;

// Opaque_141197280_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141197280_obj;
extern "C" void sub_1411a6db0(char* a);
extern "C" void sub_1411a6e60(void* a);
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8

extern "C" void sub_141197280(Opaque_141197280_obj* obj /* src: GUESS (medium) */) {
    if (obj) {
        sub_1411a6e60(obj);
        Opaque_141197280_buffer* buffer = (Opaque_141197280_buffer*)(reinterpret_cast<void* (*)(int)>(sub_1411a6db0))(2);  // src: GUESS (low)
        crt_memset(buffer, 0, 0x168u);
    }
}
