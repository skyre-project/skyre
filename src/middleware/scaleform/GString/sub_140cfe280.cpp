// name: GString::Clear  // src: SCALEFORM_SDK (called from a matched function 0.791; declared void GString::Clear(void))
// sub_140cfe280 -- release a pooled string handle (low 2 bits are flags): bump a global counter,
// drop the pool entry's refcount (free the entry on last ref) and repoint at the shared empty entry.
// menufix 11-10: the free (allocator vfunc +0x60) takes the entry in rdx (retail keeps it there from the
// `and rdx,-4`); the old version dropped it.
#include "types/GString__DataDesc.h"
#include "types/GStringDH.h"
#include "mem_tag_scope_field64.h"
#include "global_names.h"  // global names

extern "C" volatile long DAT_1420cce08;
extern "C" char DAT_1420cce00[];
extern "C" void** DAT_143275ae0;

extern "C" void sub_140cfe280(GStringDH* handle /* src: GUESS (medium) */) {
    _InterlockedExchangeAdd(&g_GString_data, 1);
    GString__DataDesc* entry = (GString__DataDesc*)(handle->HeapTypeBits & ~3ULL);  // src: GUESS (medium)  pool entry with refcount at +8
    if (_InterlockedExchangeAdd((volatile long*)(int*)&entry->RefCount, -1) == 1)
        ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, entry);
    handle->HeapTypeBits = ((unsigned)handle->HeapTypeBits & 3) | (unsigned long long)Scaleform_String_NullData;
}
