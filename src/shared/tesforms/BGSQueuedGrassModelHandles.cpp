// BGSQueuedGrassModelHandles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQueuedGrassModelHandles.h
#include "types/QueuedFile.h"
#include <windows.h>
#include "types/BGSQueuedGrassModelHandles.h"
#include "global_names.h"  // global names
struct BSQueuedResourceCollectionBase;

namespace {
// Struct_14020b2b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020b2b0_self {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
    unsigned char _pad_40[0x18];
    unsigned char entries[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14020b2b0_self) == 0x60, "Struct_14020b2b0_self layout");
}

namespace {
// Struct_140206560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140206560_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    void* unk38;  // 38
    unsigned char _pad_40[0x40];
    unsigned char entryArray[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140206560_self) == 0x88, "Struct_140206560_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* subObject /* src: GUESS (low) */);  // 140ce0970
extern "C" BSQueuedResourceCollectionBase* BSQueuedResourceCollectionBase_ctor_c8380(void* self, unsigned char, QueuedFile*);  // 140fc8380
extern "C" char DAT_1417e2c48[];
extern "C" char DAT_1417e2ce8[];
extern "C" char DAT_1417ff620[];
extern "C" char DAT_1417ff6c0[];
extern "C" void BSResource_IEntryDB_PostFlushNotify_dtor(void* a);  // 140ecd3f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long sub_1401afd00(void* a);
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile* a);  // 140fc79a0

// sub_140206560  name: BGSQueuedGrassModelHandles::BGSQueuedGrassModelHandles  // src: FO4_PDB (BGSQueuedGrassModelHandles::BGSQueuedGrassModelHandles, vtref sim 0.83)
// BGSQueuedGrassModelHandles ctor: base ctor, base vtable, +0x58 state dword, +0x80 sub-object, derived vtables.
BGSQueuedGrassModelHandles* BGSQueuedGrassModelHandles::Construct(unsigned long long aePriority /* name src: FO4_PDB */, QueuedFile* apParent /* name src: FO4_PDB */) {
    SKD_FN(140206560);
    Struct_140206560_self* self /* src: GUESS (high) */ = (Struct_140206560_self*)this;
    try {
        // Run the base constructor first, then install the base vtable.
        BSQueuedResourceCollectionBase_ctor_c8380(self, aePriority, apParent);
        self->vtbl = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable;
        self->unk38 = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable_BSResource_IEntryDB_PostFlushNotify;
        // Initial state dword; 0x80000000 is the value the ctor sets.
        this->entryCapacity = 0x80000000u;
        BSTArrayBase_ctor(&self->entryArray);
        // Switch to the derived vtables.
        self->vtbl = BGSQueuedGrassModelHandles_vftable;
        self->unk38 = BGSQueuedGrassModelHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
    } catch (...) {
        throw;
    }
    return (BGSQueuedGrassModelHandles*)self;
}

// sub_14020b2b0  name: BGSQueuedGrassModelHandles::`scalar deleting destructor'  // src: LE_MAP (??_GBGSQueuedGrassModelHandles@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSQueuedGrassModelHandles)
// sub_14020b2b0: init sub-objects at +0x58 and +0x38, call sub_140fc79a0, optionally call sized free thunk (0x88), return this.
long long BGSQueuedGrassModelHandles::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14020b2b0);
    QueuedFile* self = (QueuedFile*)this;  // src: GUESS (high)
    // Clear the small array at +0x58 (BSTSmallArray::Clear).
    sub_1401afd00(((Struct_14020b2b0_self*)self)->entries);
    BSResource_IEntryDB_PostFlushNotify_dtor(&((Struct_14020b2b0_self*)self)->unk38);
    // Base class QueuedFile teardown.
    QueuedFile_dtor_c79a0(self);
    if (freeFlag & 1)
        operator_delete_sized(self, 0x88);
    return ((long long)this);
}
