// bs_string_clear.h -- BSString::Set("") as retail's compiler expanded it where the text is this constant: the string keeps its block, or
// gets one of a single byte if it has none. src: GUESS (confidence: high) (the same steps as the function at 14010d710, for the length 0)
#pragma once
#include "bs_game_free.h"

extern "C" int crt_memcpy_s_5ab80(void* to, size_t room, const void* from, size_t size);  // 14125ab80: memcpy_s

// `copy` is the copy of memcpy_s that the function's source file got.
__forceinline void SetEmptyTextWith(BSString* self, int (*copy)(void* to, size_t room, const void* from, size_t size)) {
    char* oldText = self->text;
    if (self->capacity == 0) {
        self->text = (char*)GameAllocate(1);
        self->capacity = self->text ? 1 : 0;
    }
    if (!self->text)
        return;
    if (self->capacity != 0) {
        if (self->text != DAT_141b58020)
            copy(self->text, self->capacity, DAT_141b58020, 0);
        self->text[0] = 0;
    }
    self->length = 0;
    if (oldText && oldText != self->text)
        GameFree(oldText);
}

__forceinline void SetEmptyText(BSString* self) {
    SetEmptyTextWith(self, crt_memcpy_s_5ab80);
}
