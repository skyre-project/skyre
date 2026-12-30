// name: hkpNullContactMgrFactory::~hkpNullContactMgrFactory  // src: EXE (RTTI: slot 0 of hkpNullContactMgrFactory's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkpNullContactMgrFactory.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

// hkBaseObject ctor/dtor: set vptrs, optional free-or-dispatch by flags bit 0/2.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpNullContactMgrFactory* sub_140b5cb50(hkpNullContactMgrFactory* self, char flags) {
    *(void**)&self->contactMgr = hkBaseObject_vftable;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize = (sizeField == 0xFFFF) ? 0x28u : (unsigned int)sizeField;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tv->heap;
    mgr->blockFree(self, allocSize);
    return self;
}
