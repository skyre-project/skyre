// name: ScalarDeletingDestructorThunk  // src: GUESS (confidence: medium) (adjusts this by -0xB0, calls cleanup, frees conditionally with size 0x110 on bit 0)
// sub_140a749b0: adjust this by -0xB0, run cleanup sub_140a74880, conditionally free (size 0x110), return adjusted this.
extern "C" void std_basic_ifstream_char_dtor(void* p);  // 140a74880
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140a749b0(char* self /* src: GUESS (medium) */, char freeAfter /* src: GUESS (low) */) {
    char* base = self - 0xB0;  // src: GUESS (medium) (base of the enclosing object)
    std_basic_ifstream_char_dtor(base);  // src: GUESS (low)
    if ((freeAfter & 1) != 0)
        operator_delete_sized(base, 0x110);  // 0x110 is the object size
    return base;  // src: GUESS (low)
}
