// name: hkArrayStreamWriter::~hkArrayStreamWriter  // src: HAVOK_SDK (between matched neighbours of the same object 0.819; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkArrayStreamWriter::~hkArrayStreamWriter(void))
// hkMemoryTrackStreamReader dtor body: reset vtable, free owned buffer via TLS allocator if flag==1
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkArrayStreamWriter.h"
#include "types/hkMemoryTrackStreamReader.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419bfb10[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" long long hkMemoryTrack_dtor(void* track);  // 140ab6050

extern "C" void sub_140ab65b0(hkMemoryTrackStreamReader* s) {
    *(void**)s = hkMemoryTrackStreamReader_vftable;
    if (s->memType == 1) {
        hkMemoryTrack* v3 = s->track;
        if (v3) {
            hkMemoryTrack_dtor(v3);
            hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tv->heap;
            obj->blockFree(v3, 0x20);
            *(void**)s = hkBaseObject_vftable;
        } else {
            *(void**)s = hkBaseObject_vftable;
        }
    } else {
        *(void**)s = hkBaseObject_vftable;
    }
}
