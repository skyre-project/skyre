// name: hkStaticClassNameRegistry::getClasses  // src: HAVOK_SDK (vtable slot 0x5 of hkStaticClassNameRegistry, declared by hkClassNameRegistry: void getClasses(void* classes))
// sub_140b32480 -- hkStaticClassNameRegistry::getClasses(hkArray<const hkClass*>& out) (vtable slot 5): make sure
// the classes are ready (sub_140b32560), count the null-terminated class list at +0x18, grow `out`
// {data, size, capacity|flags} to size+n (at least double; hkArrayUtil reserve sub_140aa36f0 on the global
// allocator 0x1420bce08, elem 8) and append every class pointer.
#include "types/hkStaticClassNameRegistry.h"
#include "global_names.h"  // global names
extern "C" void hkStaticClassNameRegistry_checkIfReady(hkStaticClassNameRegistry* self);  // 140b32560
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int want, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

struct HkPtrArray {
    void** data;
    int size;
    int capFlags;
};

extern "C" void sub_140b32480(hkStaticClassNameRegistry* self, HkPtrArray* out) {
    hkStaticClassNameRegistry_checkIfReady(self);
    void** c = (void**)self->classes;
    int n = 0;
    while (*c) {
        ++n;
        ++c;
    }
    long long old = out->size;
    int cap = out->capFlags & 0x3fffffff;
    int want = (int)old + n;
    if (cap < want) {
        if (want < 2 * cap) want = 2 * cap;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, out, want, 8);
    }
    void** dst = out->data + old;
    out->size += n;
    void** src = (void**)self->classes;
    for (long long i = 0; src[i];) {
        dst[i] = src[i];
        ++i;
        src = (void**)self->classes;
    }
}
