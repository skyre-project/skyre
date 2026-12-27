// InterfacedClass: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InterfacedClass.h
#include "types/MemoryManager.h"
#include "types/InterfacedClass.h"
#include "global_names.h"  // global names

// Opaque_14019b100_allocBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019b100_allocBlock;
extern "C" char DAT_1417eee90[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418f2d48[];
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" long long SynchronizedQueue_Reset_9ec00(void* self, bool flag);  // 14059ec00

// sub_14019bf60  name: InterfacedClass::`scalar deleting destructor'  // src: LE_MAP (??_GInterfacedClass@@UAEPAXI@Z, matched by vtable slot 0x0 of InterfacedClass)
InterfacedClass* InterfacedClass::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14019bf60);
    *((void**)this) = InterfacedClass_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14059dbc0  name: SynchronizedQueue<TextureCreator::createTask*>::~SynchronizedQueue  // src: EXE (RTTI ?$SynchronizedQueue@PEAUcreateTask@TextureCreator; stores vtbl_1418f2d48 as its own vptr)
// SynchronizedQueue<TextureCreator::createTask*> dtor: base dtor, MM free of +0x20 node, rebase vptr to InterfacedClass.
void** InterfacedClass::Destruct_14059dbc0() {
    SKD_FN(14059dbc0);
    InterfacedClass* const self_ = this;  // src: GUESS (low) view of the object as InterfacedClass
    Opaque_14019b100_allocBlock* node;  // src: GUESS (medium) +0x20 pointer freed through MemoryManager
    (*(void**)(this)) = SynchronizedQueue_TextureCreator_createTask_Ptr_vftable;  // base vptr first, so Reset runs as the base dtor
    SynchronizedQueue_Reset_9ec00(this, true);
    node = (Opaque_14019b100_allocBlock*)self_->interfaceSlots;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(node, false);
    (*(void**)(this)) = InterfacedClass_vftable;  // rebase vptr to InterfacedClass
    return (void**)InterfacedClass_vftable;
}
