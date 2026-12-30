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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkOstream* sub_140aaee40(hkOstream* self /* src: GUESS (high) */, hkMemoryTrack* buf /* name src: FO4_PDB */ /* src: FO4_PDB */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(char**)self = hkOstream_vftable;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    hkMemoryTrackStreamWriter* trackWriter = (hkMemoryTrackStreamWriter*)obj->blockAlloc(0x20);
    trackWriter->track = buf;
    trackWriter->ownerShip = 1;
    *(unsigned int*)&trackWriter->memSizeAndFlags = 0x1FFFF;
    *(char**)trackWriter = hkMemoryTrackStreamWriter_vftable;
    self->writer = trackWriter;
    return self;
}
