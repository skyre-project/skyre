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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140ca2ff0(hkxMaterial* material /* src: GUESS (medium) */) {
    *(void**)material = hkxMaterial_vftable;
    int propCap = material->properties.capacityAndFlags;
    material->properties.size = 0;
    if (propCap >= 0)
        arrFree(material->properties.data, (unsigned)(propCap & 0x3fffffff) * 8u);
    material->properties.data = 0;
    material->properties.capacityAndFlags = 0x80000000;

    clib::hkVariantOf* p = material->extraData;
    if (p)
        hkReferencedObject_RemoveReference((RefObj*)p);
    material->extraData = 0;

    void** arr = (void**)material->subMaterials.data;
    for (long long i = material->subMaterials.size - 1; i >= 0; --i) {
        void* e = arr[i];
        if (e)
            hkReferencedObject_RemoveReference((RefObj*)e);
        arr[i] = 0;
    }
    int subMatCap = material->subMaterials.capacityAndFlags;
    material->subMaterials.size = 0;
    if (subMatCap >= 0)
        arrFree(material->subMaterials.data, (unsigned)(subMatCap & 0x3fffffff) * 8u);
    material->subMaterials.data = 0;
    material->subMaterials.capacityAndFlags = 0x80000000;

    char* base = (char*)material->stages.data;
    for (long long i = material->stages.size - 1; i >= 0; --i) {
        void** e = (void**)&((Struct_hkxMaterial_stages_data_el*)base)[i];
        if (*e)
            hkReferencedObject_RemoveReference((RefObj*)*e);
        *e = 0;
    }
    unsigned stageCap = material->stages.capacityAndFlags;
    material->stages.size = 0;
    if ((int)stageCap >= 0)
        arrFree(material->stages.data, (stageCap & 0x3fffffffu) << 4);
    material->stages.data = 0;
    material->stages.capacityAndFlags = 0x80000000;

    hkStringPtr_dtor(&material->name);
    return hkxAttributeHolder_dtor_a1fb0(material);
}
