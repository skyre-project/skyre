// bs_string_raw.h -- BSString, the game's string with its own heap copy, and the parts of it that retail inlined.
#pragma once
#include <string.h>
#include "game_memory.h"

struct BSStringRaw;
extern "C" bool BSString_Set_0d710(BSStringRaw* string, const char* text, unsigned int capacity);  // 14010d710: BSString::Set

struct BSStringRaw {
    char* data;                 // 00
    unsigned short length;      // 08
    unsigned short capacity;    // 0A
    unsigned int _pad_0C;

    static __forceinline const char* OrEmpty(const char* text) { return text ? text : ""; }

    // BSString(const char*): null is the empty string
    __forceinline void Construct(const char* text) {
        data = nullptr;
        length = 0;
        capacity = 0;
        BSString_Set_0d710(this, OrEmpty(text), 0);
    }

    __forceinline bool EqualsNoCase(const char* text) const {
        return _stricmp(OrEmpty(data), OrEmpty(text)) == 0;
    }

    // ~BSString; the lengths stay as they are
    __forceinline void Free() {
        if (data) {
            game::Free(data);
            data = nullptr;
        }
    }
};
static_assert(sizeof(BSStringRaw) == 0x10, "BSString layout");
