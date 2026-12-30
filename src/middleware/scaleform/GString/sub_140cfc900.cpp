// name: GString::GString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.972; declared GString::GString(char const *,unsigned __int64))
// sub_140cfc900: constructs a refcounted string buffer (GFxString data) from (src, len)
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfc900_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfc900_data {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfc900_data) == 0x10, "Struct_140cfc900_data layout");
}

extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long DAT_1420cce08;
extern "C" char DAT_1420cce00[];

extern "C" void** sub_140cfc900(void** outStr /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, size_t len /* src: GUESS (medium) */) {
    Struct_140cfc900_data* data;  // src: GUESS (medium)
    if (!len) {
        // Empty string: share the static empty buffer and bump its refcount.
        _InterlockedExchangeAdd(&g_GString_data, 1);
        data = (Struct_140cfc900_data*)Scaleform_String_NullData;
    } else {
        // Header is 0x10 bytes: refcount at +8, length at +0, chars at +0xC, NUL at end.
        data = (Struct_140cfc900_data*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, len + 0x10, 0);
        ((char*)data)[len + 0xC] = 0;
        *((int*)data + 2) = 1;
        *(size_t*)data = len;
    }
    _ReadWriteBarrier();
    crt_memcpy(&data->chars, src, len);
    *outStr = data;
    return outStr;  // src: GUESS (low)
}
