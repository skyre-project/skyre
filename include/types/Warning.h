// Warning -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/interface/menus/Warning.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Warning {
    SKD_METHOD void* Construct_1415ed790();             // sub_1415ed790

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char logo[0xB8];                 // 00  UI_image: the logo  src: GUESS (low)
    unsigned char picture[0xB8];              // B8  UI_image  src: GUESS (medium)
    unsigned char background[0xB8];           // 170  UI_image: the background  src: GUESS (low)
    unsigned char messageText[0xE8];          // 228  UI_Text  src: GUESS (medium)
    unsigned long long unk310;                // 310
    unsigned int unk318;                      // 318
    unsigned int awaitedBannerCount;          // 31C  how many banners it waits for  src: GUESS (medium)
    unsigned int loadedBannerCount;           // 320  how many have come  src: GUESS (medium)
    bool isAllLoaded;                         // 324  all have come  src: GUESS (medium)
    unsigned char _pad_325[0x3];
    unsigned char handlers[0x10];             // 328  BSTArray of the event handlers: items and capacity  src: GUESS (medium)
    unsigned int handlerCount;                // 338  and its size  src: GUESS (medium)
};
static_assert(offsetof(Warning, handlerCount) == 0x338, "Warning layout");
