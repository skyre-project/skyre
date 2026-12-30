// name: hkpBroadPhaseBorder::~hkpBroadPhaseBorder  // src: EXE (RTTI: slot 0 of hkpBroadPhaseBorder's vtable, the deleting destructor)
#include "types/hkpBroadPhaseBorder.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void crt_global_delete();  // 141177a80
extern "C" __int64 hkpBroadPhaseBorder_dtor_7c950(hkpBroadPhaseBorder*);  // 140b7c950
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpBroadPhaseBorder* sub_140b7cef0(hkpBroadPhaseBorder* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    unsigned int allocSize;
    hkpBroadPhaseBorder_dtor_7c950(self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)self, 0x78);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    if (sizeField == 0xFFFF)
        allocSize = 0x78;
    else
        allocSize = sizeField;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree((void*)((__int64)self), allocSize);
    return self;
}
