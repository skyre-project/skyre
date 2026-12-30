// name: BSPlatform::BSContentDetails::GetImage120  // src: GUESS (confidence: medium) (zero out-pair at a2; if a3 < a1->count(+0x130), copy-construct element a3 (base +0x120, stride 16) into a2; return a2)
// sub_1412768e0: zero out-pair at a2; if a3 < a1->count(+0x130), copy-construct element a3 (base +0x120, stride 16) into a2; return a2.

namespace {
// Struct_1412768e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412768e0_a1 {
    unsigned char _pad_0[0x120];
    char* entries;  // 120  src: GUESS (medium)
    unsigned char _pad_128[0x8];
    unsigned int entryCount;  // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1412768e0_a1) == 0x138, "Struct_1412768e0_a1 layout");
}
extern "C" void std_shared_ptr_assign_6f510(void* dst, void* src);  // 14126f510

extern "C" void* sub_1412768e0(Struct_1412768e0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */) {
    out[0] = 0;
    out[1] = 0;
    if (index < self->entryCount)
        std_shared_ptr_assign_6f510(out, self->entries + 16ULL * index);
    return out;
}
