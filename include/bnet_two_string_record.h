// bnet_two_string_record.h -- a 0x58-byte record of the online client that ends in two engine strings, for the functions of
// std::vector that destroy it. src: SHAPE (no class identity)
#pragma once
#include "msvc_std.h"
#include "types/_nested.h"

extern "C" void FreeBlockAndNull(clib::BSString* self);  // 14010d6a0: ~BSString

struct TwoStringRecord {
    char unk00[0x38];         // 00
    clib::BSString text38;    // 38
    clib::BSString text48;    // 48
};
static_assert(sizeof(TwoStringRecord) == 0x58, "TwoStringRecord layout");

__forceinline void DestroyRecords(msvc::Vector<TwoStringRecord>* vector) {
    for (TwoStringRecord* record = vector->first; record != vector->last; ++record) {
        FreeBlockAndNull(&record->text48);
        FreeBlockAndNull(&record->text38);
    }
}
