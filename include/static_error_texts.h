// static_error_texts.h -- the texts of the Bethesda.net errors: a list of pairs, and the table made from it at the first call.
// Both are static locals of the two functions that give a text for an error.
// (our file, GPL-3.0-or-later)
#pragma once
#include <string.h>
#include "bs_error_text_table.h"
#include "skd.h"

struct ErrorMessage {
    int code;
    const char* text;
    __forceinline ErrorMessage(int errorCode, const char* errorText) : code(errorCode), text(errorText) {}
};

template <char* kSentinel, void (*kDestroy)(void* table)> struct StaticErrorTextTable : ErrorTextTable {
    __forceinline StaticErrorTextTable() {
        memset(this, 0, sizeof(*this));
        *(unsigned long long*)&capacity = 0;
        lastFree = 0;
        sentinel = (ErrorText*)kSentinel;
        entries = nullptr;
    }
    __forceinline ~StaticErrorTextTable() { kDestroy(this); }

    __forceinline const ErrorText* Find(unsigned int code) const {
        unsigned int hash;
        BSCRC32_CRC_4Bytes(&hash, code);
        if (!entries)
            return nullptr;
        const ErrorText* entry = &entries[hash & (capacity - 1)];
        if (!entry->next)
            return nullptr;
        while (entry->code != code) {
            entry = entry->next;
            if (entry == sentinel)
                return nullptr;
        }
        return entry;
    }
};
