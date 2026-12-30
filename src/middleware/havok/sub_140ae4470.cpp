// name: hkbModifier::~hkbModifier  // src: EXE (RTTI: slot 0 of hkbModifier's vtable, the deleting destructor)
#include "types/hkbModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkStringPtr_dtor(char* p, long long a, long long b, long long c);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(char* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

// Flag-driven cleanup of an object, with TLS-dispatched release for the default path.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbModifier* sub_140ae4470(hkbModifier* self /* src: GUESS (high) */, long long deleteFlags /* src: GUESS (high) */, long long a3, long long a4) {
    unsigned char fl = deleteFlags;
    hkStringPtr_dtor((char*)&self->name, deleteFlags, a3, a4);
    hkbNode_dtor_d1a70((char*)self);
    if (!(fl & 1))
        return self;
    if (fl & 4) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x50);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x50u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
