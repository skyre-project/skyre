// name: FormatTime  // src: GUESS (confidence: medium) (strftime with "%I:%M %p %A, %B %d, %Y")
// Writes a time (in steps of 100 nanoseconds since 1970) as a text for the player, in local time.
#include <string.h>
#include <time.h>
#include "bs_game_free.h"
#include "crt_bounded_copy.h"

constexpr long long kStepsPerSecond = 10'000'000;
constexpr unsigned kMaxLength = 0xFFFF;

extern "C" int crt_memcpy_s_b7c70(void* to, size_t room, const void* from, size_t size);  // 1412b7c70: memcpy_s

static __forceinline unsigned short ToLength(unsigned value) {
    return value <= kMaxLength ? value : kMaxLength;
}

static __forceinline void CopyText(char* to, size_t room, const char* from, size_t size) {
    if (to > from && to <= from + size)
        crt::MoveBytes(to, room, from, size);
    else if (to != from)
        crt_memcpy_s_b7c70(to, room, from, size);
}

// BSString::Set
static __forceinline void SetText(BSString* self, const char* text) {
    unsigned length = strlen(text);
    unsigned room = length + 1;
    char* oldText = self->text;
    if (room > self->capacity) {
        self->text = (char*)GameAllocate(room);
        self->capacity = ToLength(self->text ? room : 0);
        if (room > self->capacity)
            room = self->capacity;
    }
    if (!self->text)
        return;
    unsigned kept = room <= length ? room - 1 : length;
    if (self->capacity != 0) {
        CopyText(self->text, self->capacity, text, kept);
        self->text[kept] = 0;
        self->length = ToLength(kept);
    } else {
        self->length = 0;
    }
    if (oldText && oldText != self->text)
        GameFree(oldText);
}

extern "C" void sub_1412b4880(const long long* time, BSString* text) {
    __time64_t seconds = *time / kStepsPerSecond;
    const tm* local = _localtime64(&seconds);
    char buffer[128];
    if (strftime(buffer, sizeof(buffer), "%I:%M %p %A, %B %d, %Y", local) != 0)
        SetText(text, buffer);
}
