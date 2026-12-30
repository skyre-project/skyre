// name: GString::GString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.943; declared GString::GString(GString::InitStruct const &,unsigned __int64))
#include "types/GString.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfc5b0_buffer_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfc5b0_buffer_b {
    unsigned char _pad_0[0xC];
    signed char unk0C;  // 0C
};
}

namespace {
// Struct_140cfc5b0_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfc5b0_buffer {
    long long length;                    // 00  src: GUESS (low)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140cfc5b0_buffer) == 0x10, "Struct_140cfc5b0_buffer layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long DAT_1420cce08;
extern "C" char DAT_1420cce00[];

extern "C" long long* sub_140cfc5b0(GString* outStr /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */, long long length /* src: GUESS (medium) */) {
    Struct_140cfc5b0_buffer* buffer;  // src: GUESS (medium)
    if (length) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low)
        // Allocate a new string buffer with a header of 0x10 bytes plus the length.
        buffer = (Struct_140cfc5b0_buffer*)obj->vtbl->Alloc_A(obj, length + 0x10, 0);
        *(char*)&((Struct_140cfc5b0_buffer_b*)((char*)buffer + length))->unk0C = 0;
        buffer->refCount = 1;
        buffer->length = length;
    } else {
        // Empty string: share the static buffer and bump its refcount.
        _InterlockedExchangeAdd(&g_GString_data, 1);
        buffer = (Struct_140cfc5b0_buffer*)Scaleform_String_NullData;
    }
    outStr->_dataDesc.unk00 = (long long)buffer;
    (*(void (**)(void*, unsigned long long, long long))(*(char**)owner + 8))(owner, ((unsigned long long)buffer & ~3ULL) + 0xC, length);
    return (long long*)outStr;  // src: GUESS (low)
}
