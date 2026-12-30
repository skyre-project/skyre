// name: hkbStateMachine::GetStateIndexByName  // src: GUESS (confidence: medium) (walks states array comparing name strings at StateInfo+0x60, returns id at +0x68, falls back to curr)
// Prefers the caller's index when it is valid and matches the key; otherwise scans states by name.
#include "types/hkbStateMachine.h"
#include "skd_ints.h"
#include <stdint.h>

namespace {
// Struct_140c40c10_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c40c10_state {
    unsigned char _pad_0[0x60];
    unsigned long long name;           // 60  src: GUESS (medium)
    int foundIndex;                          // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140c40c10_state) == 0x70, "Struct_140c40c10_state layout");
}

extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine* self, int idx);  // 140af4a30
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char* b);  // 140eb1280
extern "C" bool BSFixedString_NotEqual(const void* self, const char* other);  // 140eb12c0
extern "C" long long BSFixedString_length(void* self);  // 140eb1380

extern "C" int sub_140c40c10(hkbStateMachine* self /* src: GUESS (high) */, int idx /* src: GUESS (medium) */, char* key /* src: GUESS (low) */) {
    int foundIndex = -1;  // src: GUESS (medium) -- state index found by name lookup
    int fallbackIndex = -1;  // src: GUESS (medium) -- returned when no match is found
    int currentIdx;  // src: GUESS (medium)
    int stateIdx;  // src: GUESS (medium)
    s64 byteOffset;  // src: GUESS (medium) -- byte offset into states array
    Struct_140c40c10_state* state;  // src: GUESS (medium) -- StateInfo entry
    if (hkbStateMachine_getStateIndex(self, idx) != -1)
        fallbackIndex = idx;
    if (!(int)BSFixedString_length(key))
        return fallbackIndex;  // src: GUESS (low)
    if (fallbackIndex != -1) {
        currentIdx = hkbStateMachine_getStateIndex(self, idx);
        if (!BSFixedString_NotEqual(key,
                                    (const char*)(*(uintptr_t*)(((char**)self->states.data)[currentIdx] + 0x60) & ~(uintptr_t)1)))
            return fallbackIndex;  // src: GUESS (low)
    }
    stateIdx = 0;
    if (self->states.size <= 0)
        return fallbackIndex;  // src: GUESS (low)
    byteOffset = 0;
    while (foundIndex == -1) {
        state = (Struct_140c40c10_state*)*(char**)((char*)self->states.data + byteOffset);
        if (BSFixedString_EqualsNoCase(key,
                                       (const char*)((uintptr_t)state->name & ~(uintptr_t)1)))
            foundIndex = state->foundIndex;
        ++stateIdx;
        byteOffset += 8;
        if (stateIdx >= self->states.size) {
            if (foundIndex == -1)
                return fallbackIndex;  // src: GUESS (low)
            return foundIndex;  // src: GUESS (low)
        }
    }
    return foundIndex;  // src: GUESS (low)
}
