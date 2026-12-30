// name: GFxPathDataEncoder<GArrayPagedLH_POD<unsigned char,12,256,261> >::WriteUInt32fixlen  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.615))
// locals: src: GUESS (confidence: medium) (named from their use)
// Writes a little-endian uint32 as four bytes into a paged byte stream (grows pages via sub_140e81170).
#include "types/Struct_140e7f1b0.h"
#include <windows.h>
#include <stdint.h>

extern "C" void GArrayPagedBase_allocatePage_81170(void* obj, unsigned long long page);  // 140e81170

extern "C" long long sub_140e80ed0(void** self, unsigned int number /* src: GUESS (medium) */) {
    Struct_140e7f1b0* firstStream = (Struct_140e7f1b0*)*self;
    unsigned long long unk00 = firstStream->size;
    unsigned long long firstPage = unk00 >> 0xC;
    if (firstPage >= firstStream->pageCount) {
        GArrayPagedBase_allocatePage_81170(*self, firstStream->size >> 0xC);
        unk00 = firstStream->size;
    }
    *(unsigned char*)((unk00 & 0xFFF) + ((unsigned long long*)firstStream->pages)[firstPage]) = number;
    ++firstStream->size;

    Struct_140e7f1b0* secondStream = (Struct_140e7f1b0*)*self;
    unsigned long long secondSize = secondStream->size;
    unsigned long long secondPage = secondSize >> 0xC;
    if (secondPage >= secondStream->pageCount) {
        GArrayPagedBase_allocatePage_81170(*self, secondStream->size >> 0xC);
        secondSize = secondStream->size;
    }
    *(unsigned char*)((secondSize & 0xFFF) + ((unsigned long long*)secondStream->pages)[secondPage]) = (number >> 8) & 0xFF;
    ++secondStream->size;

    Struct_140e7f1b0* thirdStream = (Struct_140e7f1b0*)*self;
    unsigned int upperHalf = (number >> 16) & 0xFFFF;
    unsigned long long thirdSize = thirdStream->size;
    unsigned long long thirdPage = thirdSize >> 0xC;
    if (thirdPage >= thirdStream->pageCount) {
        GArrayPagedBase_allocatePage_81170(*self, thirdStream->size >> 0xC);
        thirdSize = thirdStream->size;
    }
    unsigned int highByte = number >> 24;
    *(unsigned char*)((thirdSize & 0xFFF) + ((unsigned long long*)thirdStream->pages)[thirdPage]) = upperHalf;
    ++thirdStream->size;

    Struct_140e7f1b0* fourthStream = (Struct_140e7f1b0*)*self;
    unsigned long long fourthSize = fourthStream->size;
    unsigned long long fourthPage = fourthSize >> 0xC;
    if (fourthPage >= fourthStream->pageCount) {
        GArrayPagedBase_allocatePage_81170(*self, fourthStream->size >> 0xC);
        fourthSize = fourthStream->size;
    }
    unsigned long long result = ((unsigned long long*)fourthStream->pages)[fourthPage];
    *(unsigned char*)((fourthSize & 0xFFF) + result) = highByte;
    ++fourthStream->size;
    return result;
}
