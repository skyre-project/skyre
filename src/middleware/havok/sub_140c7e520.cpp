// name: hkpBvTreeAgent::createShapeBvAgent  // src: HAVOK_SDK (declared in hkpBvTreeAgent.h; allocates and constructs the agent for a shape against a tree)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpBvTreeAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a19df8[];
extern "C" void hkpBvTreeAgent_ctor(hkpBvTreeAgent* self, void* contactMgr);  // 140c7d920

struct Opaque_140c7e520_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkpBvTreeAgent* sub_140c7e520(void* a1, void* a2, void* a3, Opaque_140c7e520_a4* contactMgr /* src: GUESS (medium) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = value->heap;
    hkpBvTreeAgent* obj = (hkpBvTreeAgent*)alloc->blockAlloc(0x50);
    obj->memSizeAndFlags = 0x50;
    hkpBvTreeAgent_ctor(obj, contactMgr);
    *(void**)obj = hkpSymmetricAgent_hkpBvTreeAgent_vftable;
    return obj;
}
