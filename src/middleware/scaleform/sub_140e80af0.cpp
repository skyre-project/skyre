// name: GFxPathDataEncoder<GArrayPagedLH_POD>::WriteSInt16fixlen  // src: GUESS (confidence: medium) (writes a signed 16-bit number as two bytes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Writes two bytes (low, then high) of a2 into a paged buffer at the current position; returns second store's page base.
#include "types/Struct_140e7f1b0.h"
extern "C" void GArrayPagedBase_allocatePage_81170(void* buf, unsigned long long pageIdx);  // 140e81170

extern "C" unsigned long long sub_140e80af0(unsigned long long** self, int word /* src: GUESS (medium) */) {
    Struct_140e7f1b0* object = (Struct_140e7f1b0*)*self;
    unsigned long long unk00 = object->unk00;
    unsigned long long pageIndex = unk00 >> 12;
    if (pageIndex >= object->unk08) {
        GArrayPagedBase_allocatePage_81170(object, unk00 >> 12);
        unk00 = object->unk00;
    }
    *(unsigned char*)((unk00 & 0xfff) + ((unsigned long long*)object->unk18)[pageIndex]) = word;
    ++object->unk00;
    Struct_140e7f1b0* secondStream = (Struct_140e7f1b0*)*self;
    int highByte = word >> 8;
    unsigned long long streamSize = secondStream->unk00;
    unsigned long long secondPage = streamSize >> 12;
    if (secondPage >= secondStream->unk08) {
        GArrayPagedBase_allocatePage_81170(secondStream, secondStream->unk00 >> 12);
        streamSize = secondStream->unk00;
    }
    unsigned long long result = ((unsigned long long*)secondStream->unk18)[secondPage];
    *(unsigned char*)((streamSize & 0xfff) + result) = highByte;
    ++secondStream->unk00;
    return result;
}
