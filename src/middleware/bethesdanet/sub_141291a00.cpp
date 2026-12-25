// name: BSPlatform::LockedText::Refresh  // src: GUESS (confidence: low) (empties the text under its lock and has it written anew)
// Empties a text with a buffer of its own, then fills it again. Both happen under its lock.
#include <windows.h>
#include "bs_game_types.h"
#include "global_names.h"  // global names

struct LockedText {
    char buffer[0x28];                  // 00
    char* text;                         // 28
    unsigned short length;              // 30
    unsigned short capacity;            // 32  0: the text is not in the buffer yet
    unsigned pad34;                     // 34
    bool isSet;                         // 38
    char pad39[7];                      // 39
    CRITICAL_SECTION lock;              // 40
};
static_assert(offsetof(LockedText, isSet) == 0x38 && offsetof(LockedText, lock) == 0x40, "LockedText layout");
extern "C" void crt_memcpy_s_0c240(char* to, size_t room, const char* text, size_t length);  // 14010c240: strncpy_s
extern "C" void BSBizIntEventHelper_GetPersistentUuid(LockedText* self, char* buffer);  // 1412915e0: writes the text

static __forceinline void MakeEmpty(LockedText* self) {
    if (self->capacity == 0) {
        self->text = self->buffer;
        self->capacity = sizeof(self->buffer);
    }
    if (!self->text)
        return;
    if (self->text != str_Empty_19)
        crt_memcpy_s_0c240(self->text, self->capacity, str_Empty_19, 0);
    self->text[0] = 0;
    self->length = 0;
}

extern "C" void sub_141291a00(LockedText* self) {
    EnterCriticalSection(&self->lock);
    if (self->isSet) {
        EnterCriticalSection(&self->lock);
        self->isSet = false;
        MakeEmpty(self);
        LeaveCriticalSection(&self->lock);
    }
    self->isSet = true;
    BSBizIntEventHelper_GetPersistentUuid(self, self->buffer);
    LeaveCriticalSection(&self->lock);
}
