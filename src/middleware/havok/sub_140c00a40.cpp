// name: hkaQuantizedAnimationBuilder::writeQuantizedRotations  // src: GUESS (confidence: medium) (packs each 0x20-byte rotation element into 3 16-bit numbers and writes them)

namespace {
// Struct_140c00a40_a2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c00a40_a2_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140c00a40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c00a40_a2 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c00a40_a2) == 0xC, "Struct_140c00a40_a2 layout");
}
extern "C" void hkaQuantizedAnimationBuilder_appendData_00700(char* a, char* b);  // 140c00700
extern "C" void sub_140c00d00(char* a, char* b);

// Iterates a 0x20-stride record array; per record, expands via sub_140c00d00 and emits three sub_140c00700 calls.
extern "C" void* sub_140c00a40(char* builder /* src: GUESS (medium) */, Struct_140c00a40_a2* elements /* src: GUESS (low) */) {
    int i;
    void* result;
    char buf[6];
    for (i = 0; i < elements->count; ++i) {
        sub_140c00d00(buf, (char*)&((Struct_140c00a40_a2_el*)(*(char**)elements))[(long long)i]);
        hkaQuantizedAnimationBuilder_appendData_00700(builder, buf);
        hkaQuantizedAnimationBuilder_appendData_00700(builder, buf + 2);
        result = ((void* (*)(char*, char*))hkaQuantizedAnimationBuilder_appendData_00700)(builder, buf + 4);
    }
    return result;
}
