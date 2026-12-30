// name: hkaQuantizedAnimationBuilder::write4  // src: GUESS (confidence: medium) (aligns the output buffer to 4 and writes 4 bytes)
// sub_140c00720: calls sub_140c005d0(a1,4), then tail-returns sub_140c00660(a1,a2,4)
extern "C" void hkaQuantizedAnimationBuilder_align_005d0(void*, unsigned int);  // 140c005d0
extern "C" void* hkaQuantizedAnimationBuilder_appendData_00660(void*, const void*, unsigned int);  // 140c00660

struct Opaque_140c00720_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c00720_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c00720(Opaque_140c00720_a1* arrRef /* src: GUESS (medium) */, const Opaque_140c00720_a2* a2) {
    hkaQuantizedAnimationBuilder_align_005d0(arrRef, 4u);
    return hkaQuantizedAnimationBuilder_appendData_00660(arrRef, a2, 4u);
}
