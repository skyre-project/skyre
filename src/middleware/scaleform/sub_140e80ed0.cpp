// name: GFxPathDataEncoder<GArrayPagedLH_POD<unsigned char,12,256,261> >::WriteUInt32fixlen  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.615))
// locals: src: GUESS (confidence: medium) (named from their use)
// Writes a little-endian uint32 as four bytes into a paged byte stream (grows pages via sub_140e81170).
#include "types/Struct_140e7f1b0.h"
#include <windows.h>
#include <stdint.h>

extern "C" void GArrayPagedBase_allocatePage_81170(void* obj, unsigned long long page);  // 140e81170

extern "C" long long sub_140e80ed0(void** self, unsigned int number /* src: GUESS (medium) */) {
    Struct_140e7f1b0* firstStream = (Struct_140e7f1b0*)*self;
    unsigned long long unk00 = firstStream->unk00;
    unsigned long long firstPage = unk00 >> 0xC;
    if (firstPage >= firstStream->unk08) {
        GArrayPagedBase_allocatePage_81170(*self, firstStream->unk00 >> 0xC);
        unk00 = firstStream->unk00;
    }
    *(unsigned char*)((unk00 & 0xFFF) + ((unsigned long long*)firstStream->unk18)[firstPage]) = number;
    ++firstStream->unk00;

    Struct_140e7f1b0* secondStream = (Struct_140e7f1b0*)*self;
    unsigned long long secondSize = secondStream->unk00;
    unsigned long long secondPage = secondSize >> 0xC;
    if (secondPage >= secondStream->unk08) {
        GArrayPagedBase_allocatePage_81170(*self, secondStream->unk00 >> 0xC);
        secondSize = secondStream->unk00;
    }
    *(unsigned char*)((secondSize & 0xFFF) + ((unsigned long long*)secondStream->unk18)[secondPage]) = (number >> 8) & 0xFF;
    ++secondStream->unk00;

    Struct_140e7f1b0* thirdStream = (Struct_140e7f1b0*)*self;
    unsigned int upperHalf = (number >> 16) & 0xFFFF;
    unsigned long long thirdSize = thirdStream->unk00;
    unsigned long long thirdPage = thirdSize >> 0xC;
    if (thirdPage >= thirdStream->unk08) {
        GArrayPagedBase_allocatePage_81170(*self, thirdStream->unk00 >> 0xC);
        thirdSize = thirdStream->unk00;
    }
    unsigned int highByte = number >> 24;
    *(unsigned char*)((thirdSize & 0xFFF) + ((unsigned long long*)thirdStream->unk18)[thirdPage]) = upperHalf;
    ++thirdStream->unk00;

    Struct_140e7f1b0* fourthStream = (Struct_140e7f1b0*)*self;
    unsigned long long fourthSize = fourthStream->unk00;
    unsigned long long fourthPage = fourthSize >> 0xC;
    if (fourthPage >= fourthStream->unk08) {
        GArrayPagedBase_allocatePage_81170(*self, fourthStream->unk00 >> 0xC);
        fourthSize = fourthStream->unk00;
    }
    unsigned long long result = ((unsigned long long*)fourthStream->unk18)[fourthPage];
    *(unsigned char*)((fourthSize & 0xFFF) + result) = highByte;
    ++fourthStream->unk00;
    return result;
}
