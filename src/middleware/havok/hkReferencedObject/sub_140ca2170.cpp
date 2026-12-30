// name: hkxAttributeHolder::findAttributeVariantByName  // src: HAVOK_SDK (between matched neighbours of the same object 0.860, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkRefVariant hkxAttributeHolder::findAttributeVariantByName(char const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkxAttributeHolder.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ca2170_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ca2170_data_el {
    unsigned char attributeGroup[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140ca2170_data_el) == 0x18, "Struct_140ca2170_data_el layout");
}

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkxAttributeGroup_findAttributeVariantByName(char* elem, long long* out, void* ctx);  // 140cc7090
extern "C" void hkRefVariant_ctor_faa40(long long* dst, void* src);  // 140bfaa40

// Scan array (stride 0x18) for first non-null hit; on hit store it in *out, else store zeroed pair via sub_140bfaa40.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140ca2170(hkxAttributeHolder* self, long long* out /* src: GUESS (medium) */, void* name) {
    int index;
    long long var /* name src: FO4_PDB */;
    long long variant[2];
    if (name && (index = 0, self->attributeGroups.size > 0)) {
        while (1) {
            hkxAttributeGroup_findAttributeVariantByName((char*)((Struct_140ca2170_data_el*)self->attributeGroups.data)[index].attributeGroup, &var, name);
            if (var)
                break;
            ++index;
            var = 0;
            if (index >= self->attributeGroups.size)
                goto LABEL_5;
        }
        hkReferencedObject_AddReference((char*)var);
        *out = var;
        if (var)
            hkReferencedObject_RemoveReference((RefObj*)var);
    } else {
    LABEL_5:
        *(__m128i*)variant = _mm_setzero_si128();
        hkRefVariant_ctor_faa40(out, variant);
    }
    return out;
}
