// BooksRead::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectBOOK;

struct BooksRead__Event {
    TESObjectBOOK* book;                      // 00
    bool skillBook;                           // 08
    uint8_t pad11;                            // 09  std::uint8_t
    unsigned char _pad_A[0x6];
};

static_assert(sizeof(BooksRead__Event) == 0x10, "BooksRead__Event layout");
static_assert(offsetof(BooksRead__Event, book) == 0x00, "BooksRead__Event layout");
static_assert(offsetof(BooksRead__Event, skillBook) == 0x08, "BooksRead__Event layout");
static_assert(offsetof(BooksRead__Event, pad11) == 0x09, "BooksRead__Event layout");
