// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>: destroys the object; bit 0 of the flags frees it)
// sub_1411316c0: hkAabbTree ctor - set vtable, init base/member, optional TLS-allocator or fallback alloc path; returns this
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a98ca8[];
extern "C" unsigned int DAT_14325a844;
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_clear(void*);  // 141134e80
extern "C" void hkAabbTreeNodeManager_dtor_311d0(void*);  // 1411311d0
extern "C" void crt_global_delete();  // 141177a80

namespace {
struct Obj_sub_1411316c0 {
    void* __vftable;
    unsigned char _pad_8[0x18];
    unsigned char unk20;
};
}
extern "C" void* sub_1411316c0(Obj_sub_1411316c0* self /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    self->__vftable = hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_vftable;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_clear(self);
    hkAabbTreeNodeManager_dtor_311d0(&self->unk20);
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = v->heap;
            obj->blockFree(self, 0x80);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x80);
    }
    return self;
}
