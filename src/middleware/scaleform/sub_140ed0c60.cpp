// name: BSResource::GlobalPaths::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of BSResource::GlobalPaths; destroys the object and frees it when bit 0 of the flags is set)
// sub_140ed0c60 -- BSResource location scalar-deleting dtor (member at +0x18): vtable, member dtor sub_1401c6510(+0x18),
// clear global DAT_14331b550, drop to the Location base vtable (run owned-cleanup slot when +8 set), free(0x38) on bit 0.
#include "types/BSResource___A0xac99f91c__GlobalPaths.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141a44cd8[];
extern "C" void* vtbl_1417ff5b8[];
extern "C" void* DAT_14331b550;
extern "C" void BSTArray_BSFixedString_dtor(void*);  // 1401c6510
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c

extern "C" BSResource___A0xac99f91c__GlobalPaths* sub_140ed0c60(BSResource___A0xac99f91c__GlobalPaths* self, unsigned flags) noexcept {
    try {
        *(void**)self = vtbl_141a44cd8;
        BSTArray_BSFixedString_dtor(&self->names);
        g_pBSResource_Location_6 = 0;
        *(void**)self = vtbl_1417ff5b8;
        if (self->mounted) ((void (*)(void*))vtbl_1417ff5b8[2])(self);
        if (flags & 1) operator_delete_sized(self, 0x38);
    } catch (...) {
        throw;
    }
    return self;
}
