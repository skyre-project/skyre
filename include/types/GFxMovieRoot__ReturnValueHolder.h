// GFxMovieRoot::ReturnValueHolder -- keeps alive the texts that calls into a movie have returned to the game.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GFxMovieRoot__ReturnValueHolder {
    char* CharBuffer;               // 00  // src: SCALEFORM_SDK
    uint32_t CharBufferSize;        // 08  // src: SCALEFORM_SDK
    unsigned char _pad_C[0x4];
    uint64_t StringArray;           // 10  // src: SCALEFORM_SDK (GArray of GASString)
    uint64_t StringArray_Size;      // 18  // src: SCALEFORM_SDK
    uint64_t StringArray_Capacity;  // 20  // src: SCALEFORM_SDK
    void* pEmptyString;             // 28  // src: GUESS (confidence: medium) (GASStringNode: what the array fills new places with)
    uint32_t StringArrayPos;        // 30  // src: SCALEFORM_SDK
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(GFxMovieRoot__ReturnValueHolder) == 0x38 && offsetof(GFxMovieRoot__ReturnValueHolder, StringArray) == 0x10 &&
                  offsetof(GFxMovieRoot__ReturnValueHolder, StringArrayPos) == 0x30,
              "GFxMovieRoot::ReturnValueHolder layout");
