// memcpy_s and memmove_s of the Microsoft C runtime (ucrt, corecrt_memcpy_s.h). Both are inline there, so every
// library in the game carries its own copies; each copy's file is a call of one of these.
// src: GUESS (confidence: high) (argument checks, errno values and clearing of the target as the runtime documents them)
#pragma once
#include <errno.h>
#include <stddef.h>

extern "C" void* crt_memcpy(void* to, const void* from, size_t size);  // 1415a97ec: memcpy
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove
extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace crt {

// Records the error and reports the call as invalid.
static __forceinline int InvalidCall(int error) {
    *_errno() = error;
    _invalid_parameter_noinfo();
    return error;
}

// Copies `size` bytes, if the target has room for them. If not, or without a source, the target is cleared.
static __forceinline int CopyBytes(void* to, size_t room, const void* from, size_t size) {
    if (size == 0) return 0;
    if (!to) return InvalidCall(EINVAL);
    if (from && room >= size) {
        crt_memcpy(to, from, size);
        return 0;
    }
    crt_memset(to, 0, room);
    if (!from) return InvalidCall(EINVAL);
    if (room < size) return InvalidCall(ERANGE);
    return EINVAL;
}

// Copies `size` bytes between areas that may overlap. On an error the target stays as it is.
static __forceinline int MoveBytes(void* to, size_t room, const void* from, size_t size) {
    if (size == 0) return 0;
    if (!to || !from) return InvalidCall(EINVAL);
    if (room < size) return InvalidCall(ERANGE);
    crt_memmove(to, from, size);
    return 0;
}

}  // namespace crt
