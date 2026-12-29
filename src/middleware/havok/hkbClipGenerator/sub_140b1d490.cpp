// name: hkbClipGenerator::createInternalState  // src: LE_MAP (?createInternalState@hkbClipGenerator@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbClipGenerator)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbClipGeneratorInternalState.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419de470[];

// hkbClipGeneratorInternalState allocation + default init (TLS context allocator, size 0x70)
extern "C" hkbClipGeneratorInternalState* sub_140b1d490() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkbClipGeneratorInternalState* r = (hkbClipGeneratorInternalState*)mm->blockAlloc(0x70);
    *(char**)r = hkbClipGeneratorInternalState_vftable;
    *(unsigned int*)&r->memSizeAndFlags = 0x1ffff;
    r->echos.data = 0;
    r->echos.size = 0;
    r->echos.capacityAndFlags = 0x80000000u;
    return r;
}
