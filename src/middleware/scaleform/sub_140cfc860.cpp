// name: GString::GString  // src: FO4_PDB (order: Scaleform::String::String; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 156, here 159)
// sub_140cfc860 -- BSFixedString-style C-string -> pooled string handle: *out = entry.
// Entry layout: +0 size_t length, +8 int refcount, +0xc chars. Empty/null string uses the
// shared empty entry DAT_1420cce00 (refcount at +8 bumped atomically); otherwise allocates
// length+0x10 bytes via vf+0x50 of the allocator object DAT_143275ae0.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfc860_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfc860_ent {
    unsigned long long length;           // 00  src: GUESS (low)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfc860_ent) == 0x10, "Struct_140cfc860_ent layout");
}
typedef unsigned long long u64;
extern "C" void* const* DAT_143275ae0;  // object whose first qword is a vtable
extern "C" char DAT_1420cce00[];  // shared empty entry
extern "C" volatile long DAT_1420cce08;  // its refcount
extern "C" void crt_memcpy(void*, const void*, u64);  // 1415a97ec: memcpy

extern "C" void** sub_140cfc860(void** out, const char* str) {
    u64 len;
    Struct_140cfc860_ent* ent;
    if (str) {
        len = -1;
        do { ++len; } while (str[len]);
        if (len) {
            typedef char* (*AllocFn)(void*, u64, int);
            ent = (Struct_140cfc860_ent*)((AllocFn)(*(void***)GMemory_pGlobalHeap)[0x50 / 8])((void*)GMemory_pGlobalHeap, len + 0x10, 0);
            ((char*)ent)[len + 0xc] = 0;
            ent->refCount = 1;
            ent->length = len;
            goto copy;
        }
    } else {
        len = 0;
    }
    _InterlockedExchangeAdd(&g_GString_data, 1);
    ent = (Struct_140cfc860_ent*)Scaleform_String_NullData;
copy:
    crt_memcpy(&ent->chars, str, len);
    *out = ent;
    return out;
}
