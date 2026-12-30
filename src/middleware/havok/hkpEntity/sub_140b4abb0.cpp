// name: hkpEntity::addEntityListener  // src: HAVOK_SDK (called from a matched function 0.848, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpEntity::addEntityListener(hkpEntityListener *))
// sub_140b4abb0 -- append `p` to a lazily created small pointer array at self->+0x2b8 (record {data@+0x10, count u16@+0x18, cap|flags u16@+0x1a}):
// reuse the first null slot if any, else grow via sub_140c02080(rec+0x10, 8) when count == cap & 0x3fff, then arr[count++] = p.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpEntityListener.h"
#include "types/Struct_140b4abb0.h"
#include "types/Struct_1404041b0.h"
#include "types/hkpRigidBody.h"
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void hkSmallArrayUtil_reserveMore(void* arr, int n);  // 140c02080

extern "C" void sub_140b4abb0(hkpRigidBody* self, hkpEntityListener* p) {
    int zero = 0;
    if (self->extendedListeners == nullptr) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void** a = (void**)tls->heap;
        Struct_1404041b0* o = (Struct_1404041b0*)(char*)((hkMemoryAllocator*)a)->blockAlloc(0x20);
        char* r;
        if (o != nullptr) {
            o->contactListeners = 0;
            o->contactListenerCount = 0x80000000u;
            o->entityListeners = 0;
            o->entityListenerCount = 0x80000000u;
            r = (char*)o;
        } else {
            r = nullptr;
        }
        self->extendedListeners = r;
    }
    _ReadWriteBarrier();
    Struct_140b4abb0* d = (Struct_140b4abb0*)self->extendedListeners;
    int n = d->entityListenerCount;
    if (n > 0) {
        void** q = (void**)d->entityListeners;
        void** arr = q;
        do {
            if (*q == nullptr) {
                if (zero >= 0) {
                    arr[zero] = p;
                    return;
                }
                break;
            }
            zero = zero + 1;
            q = q + 1;
        } while (zero < n);
    }
    if ((unsigned short)n == (unsigned short)(d->unk1A & 0x3FFF)) {
        hkSmallArrayUtil_reserveMore(&d->entityListeners, 8);
    }
    (((void**)d->entityListeners))[d->entityListenerCount] = p;
    d->entityListenerCount = d->entityListenerCount + 1;
}
