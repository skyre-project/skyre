// name: Rec_UninitializedCopyRange  // src: GUESS (confidence: medium) (loops 0x80-byte records calling Rec::Rec into dst; guard tracks progress for rollback during vector )
// Copies 0x80-byte records from [src, end) to dst via sub_140a74320; returns advanced dst.
#include <windows.h>

// Opaque_140a74e40_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a74e40_ctx;
extern "C" void Rec_ctor_74320(void* dst, void* src);  // 140a74320
namespace {
struct Guard {
    char* first;
    char* cur;
    void* ctx;
    ~Guard() {}
};
}
extern "C" char* sub_140a74e40(Opaque_140a74e40_ctx* ctx /* src: GUESS (low) */, char* src /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    Guard guard;  // src: GUESS (medium)
    guard.first = dst;
    guard.cur = dst;
    guard.ctx = ctx;
    // Walk the source range one 0x80-byte record at a time.
    for (; src != end; src += 0x80) {
        Rec_ctor_74320(dst, src);
        dst += 0x80;
        guard.cur = dst;
    }
    return dst;
}
