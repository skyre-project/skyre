// BSStringPool -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/misc/BSStringPool.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct BSStringPool {
    static SKD_METHOD void Iterate(void* visitor__p);   // sub_140eb0d60
    static SKD_METHOD void KillSDM();                   // sub_140eb0ed0
    static SKD_METHOD void CreateEntry(void* out__p, void* src__p, unsigned bucket /* src: GUESS (medium) (hash bucket index) */, int value /* src: GUESS (low) (stored at node+0x10) */, int len /* src: GUESS (medium) (string length) */, unsigned char flag /* src: GUESS (low) (header flag bit) */); // sub_140eb27d0
    static SKD_METHOD unsigned long FindOrInsertEntry(void* outEntry__p, const wchar_t* name /* src: GUESS (high) */, unsigned bucket /* src: GUESS (medium) */, int flags /* src: GUESS (low) */); // sub_140eb2cd0
    static SKD_METHOD void RemoveUnreferencedString(char* stringTable /* src: GUESS (medium) */, void* stringPtr__p); // sub_140f1abe0
    static SKD_METHOD long long* Intern(void* ctx__p, void* pair__p); // sub_1415c0ed0
    static SKD_METHOD void CreateEntry_140eb28a0(long long* out /* src: GUESS (medium) */, void* src__p, int a /* src: GUESS (low) */, unsigned b /* src: GUESS (low) */, unsigned len /* src: GUESS (medium) */, unsigned char f /* src: GUESS (low) */); // sub_140eb28a0
};
