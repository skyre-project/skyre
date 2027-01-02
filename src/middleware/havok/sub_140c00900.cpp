// name: hkaQuantizedAnimationBuilder::appendElements  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; hkaQuantizedAnimationBuilder::appendElements: aligns the output to 2 bytes and appends the elements of an array as 16 bit numbers; initialize appends the track lists with it)
#include "types/_nested.h"

namespace {
// Struct_140c00900_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c00900_base_el {
    unsigned char _pad_0[0xA];
    unsigned char unk0A[0x2];  // 0A
};
}

extern "C" unsigned long long hkaQuantizedAnimationBuilder_align_005d0(void* a, int n);  // 140c005d0
extern "C" void hkaQuantizedAnimationBuilder_appendData_00700(void* a, char* b);  // 140c00700

// Iterates a 12-byte-record array (data at a2+0, count at a2+8) calling sub_140c00700 per record.
struct Opaque_140c00900_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned long long sub_140c00900(Opaque_140c00900_a1* builder /* src: GUESS (medium) */, clib::hkArray* elements /* src: GUESS (low) */) {
    unsigned long long result = hkaQuantizedAnimationBuilder_align_005d0(builder, 2);
    int i;
    for (i = 0; i < elements->size; ++i) {
        char* base = (char*)elements->data;
        long long idx = i;
        hkaQuantizedAnimationBuilder_appendData_00700(builder, (char*)&((Struct_140c00900_base_el*)base)[idx].unk0A[0]);
    }
    return result;
}
