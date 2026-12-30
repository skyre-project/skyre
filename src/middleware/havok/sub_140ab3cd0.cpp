// name: hkBaseSystem::quitSingletons  // src: LE_MAP (?quitSingletons@hkBaseSystem@@YAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140ab3cd0: walk global node list into stack array, release payloads in reverse, free array via allocator vtable +0x20.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ab3cd0_v4: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ab3cd0_v4 {
    unsigned char _pad_0[0x18];
    char* instanceSlot;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140ab3cd0_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab3cd0_v0 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab3cd0_v0) == 0x18, "Struct_140ab3cd0_v0 layout");
}

namespace {
struct ArrData {
    void** data;
    int count;
    unsigned cap;
    char inl[0x400];
};

extern "C" void* DAT_14325b800;
extern "C" char DAT_1420bce08[];

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void RefCountedObject_Release(void* p);  // 140aa2890

}  // namespace
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ab3cd0() {
    ArrData a;
    Struct_140ab3cd0_v0* node = (Struct_140ab3cd0_v0*)hkSingletonInitList;
    a.data = (void**)a.inl;
    a.count = 0;
    a.cap = 0x80000080;
    for (; node; node = (Struct_140ab3cd0_v0*)node->next) {
        if (a.count == (int)(a.cap & 0x3fffffff)) {
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &a, 8);
        }
        a.data[a.count] = node;
        a.count++;
    }
    void* result = (void*)(unsigned long long)(unsigned)(a.count - 1);
    long long index = a.count - 1;
    if (index >= 0) {
        do {
            void** p = (void**)((Struct_140ab3cd0_v4*)a.data[index])->instanceSlot;
            result = p;
            if (*p) {
                RefCountedObject_Release(*p);
                p = (void**)((Struct_140ab3cd0_v4*)a.data[index])->instanceSlot;
                result = p;
                *p = 0;
            }
            --index;
        } while (index >= 0);
    }
    a.count = 0;
    if ((int)a.cap >= 0) {
        return ((void* (*)(hkMemoryAllocator*, void**, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a.data, (a.cap & 0x3fffffffu) * 8u);
    }
    return result;
}
