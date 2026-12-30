// name: hkxAttributeGroup::operator=  // src: HAVOK_SDK (between matched neighbours of the same object 0.735, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxAttributeGroup & hkxAttributeGroup::operator=(hkxAttributeGroup const &))
// sub_140cc6610: clear/release a 16-byte-entry array at a1+8 (count at a1+0x10), then copy from a2 via sub_140cc71f0.
#include "types/hkxAttributeGroup.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cc6610_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cc6610_data_el {
    unsigned char name[0x8];           // 00  src: GUESS (medium)
    unsigned char attributeValue[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140cc6610_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc6610_unk08_el {
    unsigned char name[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140cc6610_unk08_el) == 0x10, "Struct_140cc6610_unk08_el layout");
}

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void sub_140ca1dd0(void* p);
extern "C" void* hkStringPtr_assign_a7820(void* self, unsigned long long* p);  // 140aa7820
extern "C" void hkArrayBase_hkxAttribute_insertAt(void* a, void* b, unsigned int c, void* d, int e);  // 140cc71f0
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140cc6610(hkxAttributeGroup* destGroup /* src: GUESS (medium) */, hkxAttributeGroup* other /* name src: FO4_PDB */) {
    hkxAttributeGroup* self = destGroup;
    hkxAttributeGroup* src = other;
    hkStringPtr_assign_a7820(destGroup, (unsigned long long*)other);
    long long i = (long long)self->attributes.size - 1;
    if (i >= 0) {
        do {
            char* data = (char*)(Struct_140cc6610_unk08_el*)self->attributes.data;
            void** slot = (void**)&((Struct_140cc6610_data_el*)data)[i].attributeValue[0];
            if ((*slot))
                hkReferencedObject_RemoveReference((RefObj*)*slot);
            *slot = 0;
            hkStringPtr_dtor((char*)&((Struct_140cc6610_data_el*)data)[i]);
            i--;
        } while (i >= 0);
    }
    int neg = -self->attributes.size;
    char* p = (char*)((Struct_140cc6610_unk08_el*)self->attributes.data)[(long long)self->attributes.size].name;
    if (neg > 0) {
        unsigned int k = neg;
        do {
            if (p)
                sub_140ca1dd0(p);
            p += 0x10;
            k--;
        } while (k);
    }
    self->attributes.size = 0;
    if (src->attributes.size)
        hkArrayBase_hkxAttribute_insertAt((Struct_140cc6610_unk08_el**)&self->attributes.data, hkContainerHeapAllocator_s_alloc, 0u, src->attributes.data, src->attributes.size);
    return destGroup;
}
