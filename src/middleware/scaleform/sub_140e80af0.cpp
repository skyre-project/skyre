// name: GFxPathDataEncoder<GArrayPagedLH_POD>::WriteSInt16fixlen  // src: GUESS (confidence: medium) (writes a signed 16-bit number as two bytes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Writes two bytes (low, then high) of a2 into a paged buffer at the current position; returns second store's page base.
#include "types/Struct_140e7f1b0.h"
extern "C" void GArrayPagedBase_allocatePage_81170(void* buf, unsigned long long pageIdx);  // 140e81170

extern "C" unsigned long long sub_140e80af0(unsigned long long** self, int word /* src: GUESS (medium) */) {
    Struct_140e7f1b0* object = (Struct_140e7f1b0*)*self;
    unsigned long long unk00 = object->size;
    unsigned long long pageIndex = unk00 >> 12;
    if (pageIndex >= object->pageCount) {
        GArrayPagedBase_allocatePage_81170(object, unk00 >> 12);
        unk00 = object->size;
    }
    *(unsigned char*)((unk00 & 0xfff) + ((unsigned long long*)object->pages)[pageIndex]) = word;
    ++object->size;
    Struct_140e7f1b0* secondStream = (Struct_140e7f1b0*)*self;
    int highByte = word >> 8;
    unsigned long long streamSize = secondStream->size;
    unsigned long long secondPage = streamSize >> 12;
    if (secondPage >= secondStream->pageCount) {
        GArrayPagedBase_allocatePage_81170(secondStream, secondStream->size >> 12);
        streamSize = secondStream->size;
    }
    unsigned long long result = ((unsigned long long*)secondStream->pages)[secondPage];
    *(unsigned char*)((streamSize & 0xfff) + result) = highByte;
    ++secondStream->size;
    return result;
}
