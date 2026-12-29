// name: hkOstream::hkOstream  // src: LE_MAP (??0hkOstream@@QAE@PAVhkMemoryTrack@@@Z, matched by the vtables it references: hkMemoryTrackStreamWriter,hkOstream)
// sub_140aaee40: hkOstream ctor wrapping a hkMemoryTrackStreamWriter allocated via TLS allocator
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryTrack.h"
#include "types/hkOstream.h"
#include "types/hkMemoryTrackStreamWriter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419bf0a0[];
extern "C" char DAT_1419bf0c0[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" hkOstream* sub_140aaee40(hkOstream* a1, hkMemoryTrack* buf /* name src: FO4_PDB */ /* src: FO4_PDB */) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    *(char**)a1 = hkOstream_vftable;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    hkMemoryTrackStreamWriter* v5 = (hkMemoryTrackStreamWriter*)obj->blockAlloc(0x20);
    v5->track = buf;
    v5->ownerShip = 1;
    *(unsigned int*)&v5->memSizeAndFlags = 0x1FFFF;
    *(char**)v5 = hkMemoryTrackStreamWriter_vftable;
    a1->writer = v5;
    return a1;
}
