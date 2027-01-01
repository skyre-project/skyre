// name: GString::AssignString  // src: SCALEFORM_SDK (called from a matched function 0.722; declared void GString::AssignString(GString::InitStruct const &,unsigned __int64))
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/GString__InitStruct.h"
#include "types/GStringDH.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfe010_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfe010_buffer {
    long long size;                    // 00  src: GUESS (low)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfe010_buffer) == 0x10, "Struct_140cfe010_buffer layout");
}
extern "C" char* DAT_143275ae0;
extern "C" long DAT_1420cce08;
extern "C" char DAT_1420cce00[];

extern "C" __int64 sub_140cfe010(GStringDH* handle /* src: GUESS (medium) */, GString__InitStruct* writer /* src: GUESS (low) */, __int64 size /* src: GUESS (medium) */) {
    __int64 raw_value = handle->HeapTypeBits;  // src: GUESS (high)
    // low 2 bits of the handle are tag bits, the rest is the buffer pointer
    unsigned __int64 base_ptr = (unsigned __int64)raw_value & ~3ULL;  // src: GUESS (high)
    char* mem_mgr = 0;  // src: GUESS (medium)
    int tag_bits = raw_value & 3;  // src: GUESS (high)
    if (tag_bits) {
        int tag_kind = tag_bits - 1;  // src: GUESS (medium)
        if (tag_kind) {
            if (tag_kind == 1)
                mem_mgr = (char*)(*(unsigned long long*)&handle->pHeap);
        } else {
            mem_mgr = (char*)(__int64)((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->GetAllocHeap((GMemoryHeap*)GMemory_pGlobalHeap, (__int64*)handle);
        }
    } else {
        mem_mgr = GMemory_pGlobalHeap;
    }
    Struct_140cfe010_buffer* buffer;  // src: GUESS (medium)
    if (size) {
        // allocate a new string block: 0x10 header bytes plus the payload
        buffer = (Struct_140cfe010_buffer*)(*(char* (**)(char*, __int64, int))(*(char**)mem_mgr + 0x50))(mem_mgr, size + 0x10, 0);
        ((char*)buffer)[size + 0xC] = 0;
        buffer->refCount = 1;
        buffer->size = size;
    } else {
        // empty string uses the shared static buffer, bump its refcount
        _InterlockedExchangeAdd(&g_GString_data, 1);
        buffer = (Struct_140cfe010_buffer*)Scaleform_String_NullData;
    }
    (*(void (**)(char*, char*, __int64))(*(char**)writer + 8))((char*)writer, (char*)&buffer->chars, size);
    handle->HeapTypeBits = (__int64)buffer | (*(int*)handle & 3);
    // drop the reference on the old block; free it if this was the last one
    __int64 prev_refs = (unsigned int)_InterlockedExchangeAdd(&((GString__DataDesc*)base_ptr)->RefCount, -1);  // src: GUESS (medium)
    if ((int)prev_refs == 1)
        return ((__int64 (*)(GMemoryHeap*, unsigned __int64))((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free)((GMemoryHeap*)GMemory_pGlobalHeap, base_ptr);
    return prev_refs;  // src: GUESS (low)
}
