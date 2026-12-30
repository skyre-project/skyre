// name: GString::GString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.808; declared GString::GString(GStringBuffer const &))
#include "types/GStringBuffer.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfc6f0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfc6f0_data {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfc6f0_data) == 0x10, "Struct_140cfc6f0_data layout");
}
// sub_140cfc6f0: construct refcounted string buffer from {const char* s; size_t len} into *a1
extern "C" char DAT_141b58020[];
extern "C" char DAT_1420cce00[];
extern "C" int DAT_1420cce08;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec

extern "C" void** sub_140cfc6f0(void** out /* src: GUESS (medium) */, GStringBuffer* src /* src: GUESS (medium) */) {
    const char* chars = str_Empty_19;  // src: GUESS (medium)
    size_t len = src->Size;  // src: GUESS (medium)
    Struct_140cfc6f0_data* data;  // src: GUESS (medium)
    if (src->pData)
        chars = src->pData;
    if (len) {
        GMemoryHeap* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
        // allocate header (0x10 bytes) plus string data
        data = (Struct_140cfc6f0_data*)heap->vtbl->Alloc_A(heap, len + 0x10, 0);
        ((char*)data)[len + 0xC] = 0;
        data->refCount = 1;  // refcount = 1
        *(size_t*)data = len;
    } else {
        // empty string: share the static empty buffer and bump its refcount
        _InterlockedExchangeAdd((volatile long*)&g_GString_data, 1);
        data = (Struct_140cfc6f0_data*)Scaleform_String_NullData;
    }
    crt_memcpy(&data->chars, chars, len);
    *out = data;
    return out;  // src: GUESS (low)
}
