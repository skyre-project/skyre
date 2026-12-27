// ICellAttachDetachEventSource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ICellAttachDetachEventSource.h
#include "types/ICellAttachDetachEventSource.h"
#include "global_names.h"  // global names

namespace {
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1417f3dc8[];
extern "C" void* DAT_1421a05a0;
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30

// sub_1401b45b0  name: ICellAttachDetachEventSource::~ICellAttachDetachEventSource  // src: COMMONLIB (vtable slot 0x0: virtual ~ICellAttachDetachEventSource())
// sub_1401b45b0: call sub_1402cd120(this); if (flag & 1) call sub_1415a743c(this, 0x60); return this.
ICellAttachDetachEventSource* ICellAttachDetachEventSource::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401b45b0);
    this->Destruct();
    // bit 0 set: scalar deleting destructor, free the object (size 0x60)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_1402cd120  name: ICellAttachDetachEventSource::~ICellAttachDetachEventSource  // src: LE_MAP (??1ICellAttachDetachEventSource@@UAE@XZ, matched by the vtables it references: ICellAttachDetachEventSource)
// sub_1402cd120 -- ICellAttachDetachEventSource teardown: set vptr, release three member pairs, clear global.
void ICellAttachDetachEventSource::Destruct() {
    SKD_FN(1402cd120);
    *(void**)this = vtbl_1417f3dc8;
    // Each pair: release the held object if present, zero its count slot, then run the shared cleanup.
    if ((this->pendingUnregisters).data) {
        BSTArrayHeapAllocator_Deallocate(&this->pendingUnregisters);
        (this->pendingUnregisters).size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->pendingUnregisters.size);
    BSTArrayHeapAllocator_dtor(&this->pendingUnregisters);
    if ((this->pendingRegisters).data) {
        BSTArrayHeapAllocator_Deallocate(&this->pendingRegisters);
        (this->pendingRegisters).size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->pendingRegisters.size);
    BSTArrayHeapAllocator_dtor(&this->pendingRegisters);
    if (this->__vftable_BSTSingletonExplicit_) {
        BSTArrayHeapAllocator_Deallocate(&this->__vftable_BSTSingletonExplicit_);
        this->unk18 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->unk18);
    BSTArrayHeapAllocator_dtor(&this->__vftable_BSTSingletonExplicit_);
    g_pTES = 0;
}
