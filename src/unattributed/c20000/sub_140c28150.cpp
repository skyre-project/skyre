// name: hkTraceStreamcreate  // src: LE_MAP (?hkTraceStreamcreate@@YAPAVhkReferencedObject@@XZ, matched by the vtables it references: hkTraceStream)
// sub_140c28150: TLS-fetch memory manager, allocate 0x30 bytes, init hkTraceStream header.
#include "types/hkTraceStream.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a10208[];

extern "C" hkTraceStream* sub_140c28150(void) {
    hkMemoryRouter* tlsValue = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: HAVOK_SDK (hkMemoryRouter in its TLS slot) (TLS slot read)
    hkMemoryAllocator* memoryManager = tlsValue->heap;  // src: HAVOK_SDK (hkMemoryRouter::m_heap at +0x58)
    // allocate 0x30 bytes through the manager's vtable slot 1 (BlockAlloc)
    hkTraceStream* header = (hkTraceStream*)((void* (*)(void*, unsigned int))(*(hkMemoryAllocator_vtbl**)memoryManager)->blockAlloc)(memoryManager, 0x30);  // src: GUESS (medium) (hkTraceStream header block)
    *(void**)header = hkTraceStream_vftable;
    *(unsigned int*)&header->memSizeAndFlags = 0x1FFFF;  // memSizeAndFlags + referenceCount in one store
    header->titles.data = 0;
    header->titles.size = 0;
    header->titles.capacityAndFlags = 0x80000000u;
    header->stream = 0;
    header->counter = 0;
    return header;  // src: GUESS (low)
}
