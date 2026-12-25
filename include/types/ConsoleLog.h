// ConsoleLog -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ConsoleLog.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct ConsoleLog {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1];
    char lastMessage[1024];                   // 01
    uint8_t pad401;                           // 401  std::uint8_t
    uint16_t pad402;                          // 402  std::uint16_t
    uint32_t pad404;                          // 404  std::uint32_t
    clib::BSString buffer;                    // 408  BSString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float PrintLine(void* b, ...);           // sub_14090f1b0
    SKD_METHOD int Print(const char* fmt /* src: GUESS (high) */, char* ap /* src: GUESS (medium) */); // sub_14090f1e0
};

static_assert(sizeof(ConsoleLog) == 0x418, "ConsoleLog layout");
static_assert(offsetof(ConsoleLog, lastMessage) == 0x01, "ConsoleLog layout");
static_assert(offsetof(ConsoleLog, pad401) == 0x401, "ConsoleLog layout");
static_assert(offsetof(ConsoleLog, pad402) == 0x402, "ConsoleLog layout");
static_assert(offsetof(ConsoleLog, pad404) == 0x404, "ConsoleLog layout");
static_assert(offsetof(ConsoleLog, buffer) == 0x408, "ConsoleLog layout");
