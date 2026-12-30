// name: GFxPathDataEncoder<GArrayPagedLH_POD>::WriteUInt16fixlen  // src: GUESS (confidence: medium) (writes an unsigned 16-bit number as two bytes)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140e7f1b0.h"
extern "C" void GArrayPagedBase_allocatePage_81170(void* s, unsigned long long page);  // 140e81170

extern "C" long long sub_140e80b90(void** self, unsigned int word /* src: GUESS (medium) */) {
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
    unsigned int highByte = word >> 8;
    unsigned long long streamSize = secondStream->size;
    unsigned long long secondPage = streamSize >> 12;
    if (secondPage >= secondStream->pageCount) {
        GArrayPagedBase_allocatePage_81170(secondStream, streamSize >> 12);
        streamSize = secondStream->size;
    }
    long long result = ((long long*)secondStream->pages)[secondPage];
    *(unsigned char*)((streamSize & 0xfff) + result) = highByte;
    ++secondStream->size;
    return result;
}
