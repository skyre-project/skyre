// name: hkpEntity::removeEntityListener  // src: HAVOK_SDK (called from a matched function 0.763; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpEntity::removeEntityListener(hkpEntityListener *))
// sub_140b4aca0 -- clear one slot of a lazily created pointer table at this->+0x2b8: if absent allocate a 0x20-byte table through the
// thread's allocator (TlsGetValue(DAT_14325a844)->+0x58 ->vf[1](0x20)) and init {ptr@0=0, cap@8=0x80000000, data@0x10=0, cap@0x18=0x80000000};
// find `key` in data[0..count) (count = u16 @+0x18) and store 0 at that index (-1 when absent, as retail does).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpEntityListener.h"
#include "types/Struct_140b4abb0.h"
#include "types/Struct_1404041b0.h"
#include "types/hkpRigidBody.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
extern "C" void sub_140b4aca0(hkpRigidBody* self, hkpEntityListener* key) {
    if (self->extendedListeners == 0) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* a = tls->heap;
        Struct_1404041b0* n = (Struct_1404041b0*)((char* (*)(void*, int))VT_(a, 8))(a, 0x20);
        if (n) {
            n->contactListeners = 0;
            n->contactListenerCount = 0x80000000;
            n->entityListeners = 0;
            n->entityListenerCount = 0x80000000;
        } else {
            n = 0;
        }
        self->extendedListeners = n;
    }
    Struct_140b4abb0* o = (Struct_140b4abb0*)(*(char**)&self->extendedListeners);
    int idx = 0;
    unsigned cnt = o->entityListenerCount;
    if ((int)cnt > 0) {
        void** p = (void**)o->entityListeners;
        long long i = 0;
        do {
            if (*p == key) goto found;
            idx++;
            i++;
            p++;
        } while (i < (long long)cnt);
    }
    idx = -1;
found:
    F_(void*, (*(char**)&o->entityListeners), (long long)idx * 8) = 0;
}
