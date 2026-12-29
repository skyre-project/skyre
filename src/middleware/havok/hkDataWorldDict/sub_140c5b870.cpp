// name: hkDataWorldDict::hkDataWorldDict  // src: HAVOK_SDK (between matched neighbours of the same object 0.632, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkDataWorldDict::hkDataWorldDict(hkMemoryAllocator *))
// Constructor: sets vtable and flags, caches TLS-derived pointer, allocates 0xD0 block via vtable and wraps it with sub_140c5cf10.
#include "types/hkMemoryAllocator.h"
#include "types/hkDataWorldDict.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a172e0[];
extern "C" void* hkDataWorldDict_ObjectTracker_ctor(void* p, void* q);  // 140c5cf10

extern "C" hkDataWorldDict* sub_140c5b870(hkDataWorldDict* self) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkDataWorldDict_vftable;
    *(void**)&self->allocator = *(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    void* r = obj->blockAlloc(0xD0);
    if (r)
        self->tracker = hkDataWorldDict_ObjectTracker_ctor(r, self->allocator);
    else
        self->tracker = 0;
    return self;
}
