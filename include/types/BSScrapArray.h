// BSScrapArray -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/tesforms/BSScrapArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSDynamicPersistenceManager;  // classhdr: method type
struct BSScrapArray {
    SKD_METHOD char* Construct_140205860(const BGSDynamicPersistenceManager* src /* src: GUESS (medium) */); // sub_140205860
    SKD_METHOD void* Construct_140527820(unsigned int count, bool flag); // sub_140527820
    __declspec(noinline) char* Construct_1408e3260(unsigned int count /* src: GUESS (medium) */); // sub_1408e3260
    SKD_METHOD void* Construct_140bc3680(unsigned reserveA /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */); // sub_140bc3680
    SKD_METHOD char* Construct_1411c4740(unsigned int capacity /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_1411c4740
    __declspec(noinline) char* Construct_1412436f0(unsigned int count /* src: GUESS (medium) */); // sub_1412436f0
    SKD_METHOD void Destruct_14079a080();               // sub_14079a080

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    char* entries;                            // 08  src: GUESS (medium)
    unsigned int capacity;                    // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char entryCount[0x8];            // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(offsetof(BSScrapArray, entryCount) == 0x18, "BSScrapArray layout");
