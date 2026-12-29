// name: hkxMaterial::~hkxMaterial_Base  // src: GUESS (confidence: high) (destructor body: called only by hkxMaterial::~hkxMaterial; releases its counted members, destroys its strings and sets the vtable back)
// sub_140ca2ff0: hkxMaterial-style teardown (vptr set, release/free arrays at +0x98/+0x90/+0x80/+0x28, member cleanup, tail-call base dtor)
#include "types/hkxAttributeHolder.h"
#include "types/hkxMaterial.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkxMaterial_stages_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkxMaterial_stages_data_el {
    unsigned char unk00[0x10];  // 00
};
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* self);  // 140aa77d0
extern "C" void** hkxAttributeHolder_dtor_a1fb0(hkxAttributeHolder* self);  // 140ca1fb0
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141a155e0[];

namespace {
__forceinline void arrFree(void* p, unsigned n) {
    void** vt = (void**)hkContainerHeapAllocator_s_alloc;
    ((void (*)(void*, void*, unsigned long long))vt[4])(&hkContainerHeapAllocator_s_alloc, p, n);
}
}

extern "C" void** sub_140ca2ff0(hkxMaterial* a1) {
    *(void**)a1 = hkxMaterial_vftable;
    int v5 = a1->properties.capacityAndFlags;
    a1->properties.size = 0;
    if (v5 >= 0)
        arrFree(a1->properties.data, (unsigned)(v5 & 0x3fffffff) * 8u);
    a1->properties.data = 0;
    a1->properties.capacityAndFlags = 0x80000000;

    clib::hkVariantOf* p = a1->extraData;
    if (p)
        hkReferencedObject_RemoveReference((RefObj*)p);
    a1->extraData = 0;

    void** arr = (void**)a1->subMaterials.data;
    for (long long i = a1->subMaterials.size - 1; i >= 0; --i) {
        void* e = arr[i];
        if (e)
            hkReferencedObject_RemoveReference((RefObj*)e);
        arr[i] = 0;
    }
    int v11 = a1->subMaterials.capacityAndFlags;
    a1->subMaterials.size = 0;
    if (v11 >= 0)
        arrFree(a1->subMaterials.data, (unsigned)(v11 & 0x3fffffff) * 8u);
    a1->subMaterials.data = 0;
    a1->subMaterials.capacityAndFlags = 0x80000000;

    char* base = (char*)a1->stages.data;
    for (long long i = a1->stages.size - 1; i >= 0; --i) {
        void** e = (void**)&((Struct_hkxMaterial_stages_data_el*)base)[i];
        if (*e)
            hkReferencedObject_RemoveReference((RefObj*)*e);
        *e = 0;
    }
    unsigned v15 = a1->stages.capacityAndFlags;
    a1->stages.size = 0;
    if ((int)v15 >= 0)
        arrFree(a1->stages.data, (v15 & 0x3fffffffu) << 4);
    a1->stages.data = 0;
    a1->stages.capacityAndFlags = 0x80000000;

    hkStringPtr_dtor(&a1->name);
    return hkxAttributeHolder_dtor_a1fb0(a1);
}
