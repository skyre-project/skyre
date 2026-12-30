// name: Array2D<unsigned int>::operator=  // src: GUESS (confidence: medium) (takes width and height of the other array, resizes and copies the elements; FaceGen uses it)
// sub_14043df90: copy-assign a 2D array object (data ptr +0, w +0x18, h +0x1c), returns this
#include "types/Struct_14043b4d0.h"

// Opaque_14043dd90_newData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043dd90_newData;

namespace {
// Struct_14043df90_srcObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043df90_srcObj {
    void* elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int width;                 // 18  src: GUESS (low)
    unsigned int height;                 // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14043df90_srcObj) == 0x20, "Struct_14043df90_srcObj layout");
}
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" char* ResizeUInt32Vector(void*, unsigned long long, void*);  // 14043dd90

extern "C" Struct_14043b4d0* sub_14043df90(Struct_14043b4d0* self /* src: GUESS (high) */, Struct_14043df90_srcObj* source /* src: GUESS (medium) */) {
    Struct_14043df90_srcObj* srcObj = source;  // src: GUESS (medium)
    if ((char*)self != (char*)srcObj) {
        unsigned int width = srcObj->width;  // src: GUESS (medium)
        self->rowCount = width;
        unsigned int height = srcObj->height;  // src: GUESS (medium)
        self->columnCount = height;
        // resize the element buffer to width * height before copying
        ResizeUInt32Vector(self, height * width, self);  // src: GUESS (low)
        Opaque_14043dd90_newData* dstData = (Opaque_14043dd90_newData*)self->valuesBegin;  // src: GUESS (medium)
        void* srcData = srcObj->elements;  // src: GUESS (medium)
        // byte count = rows * cols * 4 (32-bit elements)
        unsigned long long byteCount = (unsigned long long)(self->columnCount * self->rowCount) << 2;  // src: GUESS (medium)
        crt_memcpy(dstData, srcData, byteCount);
    }
    return self;  // src: GUESS (low)
}
