// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>: destroys the object; bit 0 of the flags frees it)
// sub_1411315c0: hkAabbTree<hkAabbTreeAabb16,unsigned short> scalar deleting dtor (frees 0x80-byte object when flag&1)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411315c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411315c0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411315c0_self) == 0x28, "Struct_1411315c0_self layout");
}
extern "C" char DAT_141a98cb8[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_clear(void*);  // 141134e20
extern "C" void hkAabbTreeNodeManager_dtor_310b0(void*);  // 1411310b0
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_1411315c0(void* a1, unsigned flags /* src: GUESS (medium) */) {
    Struct_1411315c0_self* self = (Struct_1411315c0_self*)a1;
    self->vtbl = hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_vftable;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_clear(self);
    hkAabbTreeNodeManager_dtor_310b0(&self->nodeManager);
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(a1, 0x80);
            return a1;
        }
        ((void (*)(void*, unsigned int))&crt_global_delete)(a1, 0x80);
    }
    return a1;
}
