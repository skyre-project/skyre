// name: GImage::Clear  // src: SCALEFORM_SDK (declared in GImage.h; frees the pixels, clears the fields and the palette)
// sub_140e69b40: conditional vtable+0x60 call on global, reset fields, tail-call sub_140e6baa0(self+0x30, 0)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e69b40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e69b40_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long buffer;           // 20  src: GUESS (low)
    int unk28;                          // 28
    int unk2C;                          // 2C
    unsigned char elements[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e69b40_a1) == 0x38, "Struct_140e69b40_a1 layout");
}
extern "C" void GArrayData_Resize_6baa0(char* self, unsigned long long n);  // 140e6baa0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e69b40(Struct_140e69b40_a1* arrayState /* src: GUESS (low) */) {
    if (arrayState->buffer) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, (void*)(arrayState->buffer));
    }
    arrayState->unk2C = 1;
    arrayState->unk10 = 0;
    arrayState->unk18 = 0;
    arrayState->buffer = 0;
    arrayState->unk28 = 0;
    GArrayData_Resize_6baa0((char*)&arrayState->elements, 0);
}
