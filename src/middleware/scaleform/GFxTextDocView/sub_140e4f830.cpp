// name: GFxTextDocView::ImageSubstitutor::RemoveImageDesc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.643; declared void GFxTextDocView::ImageSubstitutor::RemoveImageDesc(GFxTextImageDesc *))
// sub_140e4f830: find record with key at +0x28 (0x38-byte stride) and erase it from the array at a1[0], count in a1[1].
#include "types/GFxTextImageDesc.h"
#include "types/Struct_140d90780.h"

namespace {
// Struct_140e4f830_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e4f830_data {
    unsigned char _pad_0[0x28];
    long long imageDesc;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned char unk38[0x8];  // 38
};
}
extern "C" void BSTArray_Resize_4f9e0(Struct_140d90780* array, unsigned long long newCount);  // 140e4f9e0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" void sub_140e4f830(Struct_140d90780* records /* src: GUESS (medium) */, GFxTextImageDesc* key /* src: GUESS (medium) */) {
    unsigned long long count = records->imageDescCount;  // src: GUESS (high)
    unsigned long long index = 0;  // src: GUESS (medium)
    if (count) {
        unsigned long long offset = 0;  // src: GUESS (medium)
        do {
            long long data = records->imageDescs;  // src: GUESS (medium)
            long long recordKey = ((Struct_140e4f830_data*)((char*)data + offset))->imageDesc;  // src: GUESS (medium)
            if (recordKey == (long long)key) {
                long long size = records->imageDescCount;  // src: GUESS (medium)
                if (size == 1) {
                    // last record: resize array to empty (BSTArray::Resize)
                    BSTArray_Resize_4f9e0(records, 0);
                } else {
                    // release the record's owned object before shifting the tail down
                    if (recordKey) {
                        GRefCountNTSImpl_Release((void*)recordKey);
                        size = records->imageDescCount;
                        data = records->imageDescs;
                    }
                    crt_memmove((char*)data + offset, (char*)&((Struct_140e4f830_data*)((char*)data + offset))->unk38[0],
                                0x38 * (size - (long long)index) - 0x38);
                    --records->imageDescCount;
                }
            } else {
                ++index;
                offset += 0x38;
            }
        } while (index < count);
    }
}
