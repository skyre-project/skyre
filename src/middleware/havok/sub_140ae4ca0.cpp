// name: hkbProxyModifier::~hkbProxyModifier  // src: EXE (RTTI: slot 0 of hkbProxyModifier's vtable, the deleting destructor)
// sub_140ae4ca0: release a1+0xf8 and a1+0x38 state, then conditionally free or dispatch via TLS allocator vtable
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbProxyModifier.h"
#include "global_names.h"  // global names
struct RefObj;
struct Obj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbProxyModifier* sub_140ae4ca0(hkbProxyModifier* self /* src: GUESS (high) */, unsigned char deleteFlags /* src: GUESS (high) */) {
    void* shape = self->phantomShape;
    if (shape)
        hkReferencedObject_RemoveReference((RefObj*)shape);
    self->phantomShape = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
    if ((deleteFlags & 1) == 0)
        return self;
    if (deleteFlags & 4) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x120);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x120;
    else
        allocSize = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
