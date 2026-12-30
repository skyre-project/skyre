// name: GFxResourceFileInfo::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.742; declared void * GFxResourceFileInfo::`scalar deleting destructor'(unsigned int))
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d07300_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d07300_rc {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07300_rc) == 0xC, "Struct_140d07300_rc layout");
}

namespace {
// Struct_140d07300_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d07300_obj {
    unsigned char _pad_0[0x20];
    unsigned char text[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d07300_obj) == 0x28, "Struct_140d07300_obj layout");
}
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d07300(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    Struct_140d07300_obj* obj = (Struct_140d07300_obj*)self;
    Struct_140d07300_rc* rc = (Struct_140d07300_rc*)(*(uintptr_t*)&obj->text & ~(uintptr_t)3);
    if (_InterlockedExchangeAdd((volatile long*)&rc->refCount, -1) == 1) {
        void* g = GMemory_pGlobalHeap;
        ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)(*(uintptr_t*)&obj->text & ~(uintptr_t)3));
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void* g = GMemory_pGlobalHeap;
            ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x28);
    }
    return self;
}
