// name: CopyAssign1C  // src: GUESS (confidence: low) (plain 0x1C-byte struct copy with no class context; only a caller hint from Renderer::Begin)
// sub_141015400 -- copy-assign of a 0x1C-byte POD (16 bytes + qword + dword).
namespace {
#pragma pack(push, 4)
struct Pod1C {
    unsigned long long a[2];            // +0x00 (copied as one 16-byte move)
    unsigned long long b;               // +0x10
    unsigned int c;                     // +0x18
};
#pragma pack(pop)
}
extern "C" void sub_141015400(Pod1C* dst, const Pod1C* src) {
    *dst = *src;
}
