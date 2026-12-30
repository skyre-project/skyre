// name: BSString::Format  // src: GUESS (confidence: medium) (variadic printf-style formatting into a refcounted string buffer with header at -0x10/-0x18, growth )
// Variadic string Format method with copy-on-write and buffer growth
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_14156c4a0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSString (confidence: medium), field names from there)
struct Struct_14156c4a0_self {
    void* text;  // 00
};
static_assert(sizeof(Struct_14156c4a0_self) == 0x8, "Struct_14156c4a0_self layout");
}

namespace {
// Struct_14156c4a0_header: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156c4a0_header {
    unsigned long long allocBytes;           // 00  src: GUESS (low)
    unsigned long long refCount;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_14156c4a0_header) == 0x18, "Struct_14156c4a0_header layout");
}

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void* NiString_AllocateAndCopyHandle(void* p);  // 14156e570
extern "C" int crt_vsnprintf_s_6f900(char* Buffer, size_t BufferCount, size_t MaxCount, const char* Format, void* ArgList);  // 14156f900
extern "C" __declspec(dllimport) int __stdio_common_vsnprintf_s(
    uint64_t Options,
    char* Buffer,
    size_t BufferCount,
    size_t MaxCount,
    const char* Format,
    void* Locale,
    va_list ArgList);

namespace {
struct StrGuard {
    char* p;
    __forceinline StrGuard(char* s) : p(s) {
        if (p)
            _InterlockedIncrement64((volatile long long*)(p - 0x10));
    }
    __forceinline ~StrGuard() {
        if (p) {
            _InterlockedDecrement64((volatile long long*)(p - 0x10));
            if (*reinterpret_cast<long long*>(p - 0x10) == 0)
                crt_NiFree(p - 0x18);
        }
    }
};
}  // namespace

extern "C" void sub_14156c4a0(Struct_14156c4a0_self* self, const char* fmt, ...) {
    StrGuard oldGuard((char*)self->text);  // src: GUESS (medium) keeps the old string alive during the swap

    char* oldBuf = (char*)self->text;  // src: GUESS (high) previous string data pointer
    self->text = NiString_AllocateAndCopyHandle(oldBuf);  // BSString_Clone
    if (oldBuf) {
        _InterlockedDecrement64((volatile long long*)(oldBuf - 0x10));
        if (*reinterpret_cast<long long*>(oldBuf - 0x10) == 0)
            crt_NiFree(oldBuf - 0x18);
    }

    char* text = (char*)self->text;  // src: GUESS (medium) current string data being formatted
    va_list ap;  // src: GUESS (medium) variadic argument list for vsnprintf
    va_start(ap, fmt);

    size_t capacity;  // src: GUESS (medium) usable size of the current buffer
    if (text) {
        capacity = *reinterpret_cast<size_t*>(text - 0x18) - 0x18;
        if (capacity != 0)
            crt_vsnprintf_s_6f900(text, capacity, capacity - 1, fmt, ap);  // _vsnprintf_s
    } else {
        capacity = 0;
    }

    int written = -1;  // src: GUESS (high) vsnprintf character count
    while (written < 0 || !text || static_cast<size_t>(written) == capacity - 1) {
        if (text)
            crt_NiFree(text - 0x18);

        size_t grownCap = capacity * 2;  // src: GUESS (medium) geometric growth
        if (grownCap == 0)
            grownCap = 1;
        unsigned int required = static_cast<unsigned int>(grownCap) + 0x19;  // src: GUESS (medium) header plus payload
        unsigned int allocSize;  // src: GUESS (medium) size-class rounded allocation
        if (required < 0x20)
            allocSize = 0x20;
        else if (required < 0x40)
            allocSize = 0x40;
        else if (required < 0x80)
            allocSize = 0x80;
        else if (required < 0xFF)
            allocSize = 0xFF;
        else if (required < 0x200)
            allocSize = 0x200;
        else if (required < 0x400)
            allocSize = 0x400;
        else
            allocSize = required + 1;

        uint64_t allocBytes = allocSize;  // src: GUESS (medium) total allocation size
        Struct_14156c4a0_header* header = (Struct_14156c4a0_header*)crt_NiMalloc(allocBytes);  // src: GUESS (medium) refcounted header; NotifyGlobalDispatcherWithId
        capacity = 0;
        text = reinterpret_cast<char*>((uint64_t*)header + 3);
        header->allocBytes = allocBytes;
        header->refCount = 1;
        header->unk10 = 0;
        if (text != nullptr)
            capacity = allocBytes - 0x18;

        u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) printf option block
        int vsnResult = __stdio_common_vsnprintf_s(*options, text, capacity, capacity - 1, fmt, nullptr, ap);  // src: GUESS (medium) vsnprintf return
        written = (vsnResult < 0) ? -1 : vsnResult;
    }

    s64 length = written;  // src: GUESS (high) final string length
    text[length] = 0;
    *reinterpret_cast<intptr_t*>(text - 0x8) = length;
    self->text = text;
}
