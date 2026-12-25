// name: BuildAbsolutePath  // src: GUESS (confidence: medium) (fills a base path, joins it with Destination using a backslash separator, normalises the result, and)
#include "skd_ints.h"
// sub_140ead360: build "<Source>\<Destination>" into a 0x20A buffer, normalise it, copy to caller buffer.
extern "C" unsigned char GetCurrentWorkingDirectory(char* buf, unsigned int size);  // 140ead8a0
extern "C" unsigned long long NiPath_RemoveDotDots(char* path);  // 140ead600
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long size, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char* dst, unsigned long long size, const char* src);

extern "C" unsigned long long sub_140ead360(char* Destination, size_t SizeInBytes) {
    char sourcePath[272];  // src: GUESS (medium) first path buffer, filled by sub_140ead8a0
    char combined[536];  // src: GUESS (medium) output buffer for the joined path
    u64 resultLen;  // src: GUESS (medium) length of the normalised result
    u64 sourceLen;  // src: GUESS (medium) strlen of sourcePath
    u64 destLen;  // src: GUESS (medium) strlen of Destination
    char lastChar;  // src: GUESS (high) last character of sourcePath, checked for trailing backslash
    if (!GetCurrentWorkingDirectory(sourcePath, 0x104))
        return 0;
    resultLen = 0xFFFFFFFFFFFFFFFFULL;
    sourceLen = 0xFFFFFFFFFFFFFFFFULL;
    do
        ++sourceLen;
    while (sourcePath[sourceLen]);
    lastChar = sourcePath[sourceLen - 1];
    destLen = 0xFFFFFFFFFFFFFFFFULL;
    do
        ++destLen;
    while (Destination[destLen]);
    // Length check includes room for a separator when the source lacks a trailing backslash.
    if (destLen + sourceLen + (lastChar != 0x5C) + 1 <= 0x20A) {
        strcpy_s(combined, 0x20A, sourcePath);
        if (lastChar != 0x5C)
            strcat_s(combined, 0x20A, "\\");
        strcat_s(combined, 0x20A, Destination);
        NiPath_RemoveDotDots(combined);
        do
            ++resultLen;
        while (combined[resultLen]);
    } else {
        combined[0] = 0;
        resultLen = 0;
    }
    if (resultLen >= SizeInBytes) {
        *Destination = 0;
        return 0;
    }
    strcpy_s(Destination, SizeInBytes, combined);
    return resultLen;  // src: GUESS (low)
}
