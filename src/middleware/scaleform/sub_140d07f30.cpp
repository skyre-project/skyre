// name: GFxResourceWeakLib::PinResource  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.641; declared void GFxResourceWeakLib::PinResource(GFxResource *))
#include "types/GFxResource.h"
#include <intrin.h>

namespace {
// Struct_140d07f30_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d07f30_a1_2 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07f30_a1_2) == 0x20, "Struct_140d07f30_a1_2 layout");
}

namespace {
// Struct_140d07f30_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d07f30_a1 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07f30_a1) == 0x18, "Struct_140d07f30_a1 layout");
}
// Lock-guarded child lookup/insert with refcount bump on a2 (sub_140d07f30).
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" long long GHashSet_GFxResource_Get(long long* tableRef, unsigned long long* keyPtr);  // 140d062c0
extern "C" void GHashSet_GFxResource_Add(void* a, void* b, void* c);  // 140d05f10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d07f30(Struct_140d07f30_a1* self, GFxResource* pres) {
    unsigned long long resKey = (unsigned long long)pres;
    char* cs = (char*)((Struct_140d07f30_a1_2*)self)->lock;
    EnterCriticalSection(cs);
    self = (Struct_140d07f30_a1*)self->next;
    if (self) {
        ++self;
        if (!GHashSet_GFxResource_Get((long long*)self, &resKey)) {
            GHashSet_GFxResource_Add(self, self, &resKey);
            _InterlockedExchangeAdd((volatile long*)&pres->RefCount, 1);
        }
    }
    LeaveCriticalSection(cs);
}
