// name: hkMemoryTrackStreamWriter::~hkMemoryTrackStreamWriter_Base  // src: GUESS (confidence: high) (puts the vtable back and frees the hkMemoryTrack when it is its own)
// hkMemoryTrackStreamWriter dtor (sub_140aaf590): restore vptrs, release tracked buffer via TLS allocator vfunc.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryTrackStreamWriter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkMemoryTrack_dtor(void* p);  // 140ab6050
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419bf0c0[];
extern "C" char DAT_141820b98[];

extern "C" void sub_140aaf590(hkMemoryTrackStreamWriter* self) {
    int flag = self->ownerShip;
    *(void**)self = hkMemoryTrackStreamWriter_vftable;
    if (flag == 0) {
        hkMemoryTrack* p = self->track;
        if (p) {
            hkMemoryTrack_dtor(p);
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = v->heap;
            obj->blockFree(p, 0x20);
            *(void**)self = hkBaseObject_vftable;
        } else {
            *(void**)self = hkBaseObject_vftable;
        }
    } else {
        *(void**)self = hkBaseObject_vftable;
    }
}
