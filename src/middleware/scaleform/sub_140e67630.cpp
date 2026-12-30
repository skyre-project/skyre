// name: GFxMeshSet::MeshKeyFits  // src: SCALEFORM_SDK (identical code 1.000; declared bool GFxMeshSet::MeshKeyFits(GFxMeshSet::KeyCategoryType,void const *,unsigned int)const)
#include "types/GFxMeshSet.h"
#include "types/Struct_140e67630.h"

namespace {
// Struct_140e67630_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e67630_p_2 {
    unsigned char _pad_0[0x99];
    unsigned char keyLength;  // 99  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e67630_p_2) == 0x9A, "Struct_140e67630_p_2 layout");
}

namespace {
// Struct_140e67630_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e67630_p {
    unsigned char _pad_0[0x9A];
    unsigned char inlineKey[0x6];  // 9A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e67630_p) == 0xA0, "Struct_140e67630_p layout");
}
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804

extern "C" bool sub_140e67630(GFxMeshSet* self, unsigned keyCat, const void* keyData, unsigned length) {
    GFxMeshSet* p = self;
    if (keyCat != *(uint8_t*)&p->keyCategory || length != (((Struct_140e67630_p_2*)p)->keyLength))
        return false;
    if (length > 0xE)
        return crt_memcmp(p->keyStorage, keyData, length) == 0;
    return crt_memcmp(keyData, ((Struct_140e67630_p*)p)->inlineKey, length) == 0;
}
