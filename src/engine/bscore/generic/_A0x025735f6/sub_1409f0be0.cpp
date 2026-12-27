// name: `anonymous namespace'::ScriptFoundCallback::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSResource::ArchiveFoundStreamCB; 1 of 1 other sourced functions in this slot have the name)
// sub_1409f0be0: scalar deleting destructor (vtable stores, member dtor at +0x18, sized delete 0x40 if flag bit0)
#include "types/_A0x025735f6__ScriptFoundCallback.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
extern "C" char DAT_141991ac8[];
extern "C" char DAT_141990d38[];
extern "C" void BShkbHkxDB_ProjectDBData_ReleaseEntryArray(void* p);  // 140383a40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// body: MUDCRAB (unmapped/support/Obj9f0be0.cpp)
extern "C" _A0x025735f6__ScriptFoundCallback* sub_1409f0be0(_A0x025735f6__ScriptFoundCallback* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    // Vtable is set to the derived class first, then to the base class before the deferred delete.
    *(void**)self = ScriptFoundCallback_vftable;
    BShkbHkxDB_ProjectDBData_ReleaseEntryArray((char*)SCATTER_BODY(&self->scriptNames));  // src: GUESS (low)
    *(void**)self = BSResource_ArchiveFoundStreamCB_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x40);
    return self;  // src: GUESS (low)
}
