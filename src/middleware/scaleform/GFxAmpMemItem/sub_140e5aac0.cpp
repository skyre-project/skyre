// name: GFxAmpMemItem::AddChild  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.780; declared GFxAmpMemItem * GFxAmpMemItem::AddChild(unsigned long,char const *))
// sub_140e5aac0: allocate 0x48-byte node via MM vtable+0x70, init refcount/fields, call ctor, append to a1+0x30 array.
#include "types/GFxAmpMemItem.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5aac0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5aac0_owner {
    unsigned char _pad_0[0x30];
    char* items;                        // 30  src: GUESS (medium)
    unsigned long long itemCount;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5aac0_owner) == 0x40, "Struct_140e5aac0_owner layout");
}

namespace {
// Struct_140e5aac0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5aac0_node {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char name[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int numberValue;                          // 18  src: GUESS (medium)
    short hasNumber;                        // 1C  src: GUESS (medium)
    unsigned char _pad_1E[0x2];
    int itemKind;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140e5aac0_node) == 0x48, "Struct_140e5aac0_node layout");
}

extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" void RefCountImpl_AddRef(void* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* self);  // 140cf3250
extern "C" void BSTArrayBase_Resize_5fbb0(void* dst, void* src, unsigned long long n);  // 140e5fbb0
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fa38[];

extern "C" GFxAmpMemItem* sub_140e5aac0(Struct_140e5aac0_owner* owner /* src: GUESS (medium) */, int kind /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */) {
    int allocArg = 2;  // allocator hint passed by pointer to the MM alloc call (src: GUESS (low))
    GMemoryHeap* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium)
    Struct_140e5aac0_node* node = (Struct_140e5aac0_node*)memMgr->vtbl->AllocAutoHeap_E(memMgr, owner, 0x48, &allocArg);  // src: GUESS (medium)
    if (node) {
        *(char* volatile*)&node->vtbl = GRefCountImplCore_vftable;
        node->refCount = 1;  // refcount starts at 1
        node->vtbl = FunctionTable_BSScaleform_GFxObjectArray_dtor;
        GStringLH_ctor_fd1b0(&node->name);  // src: GUESS (low)
        node->itemKind = kind;
        node->numberValue = 0;
        node->hasNumber = 0;
        node->unk28 = 0;
        node->unk30 = 0;
        node->unk38 = 0;
        node->unk40 = 0;
    } else {
        node = 0;
    }
    BSFixedString_Set((unsigned long long*)&node->name, name);  // src: GUESS (low)
    BSTArrayBase_Resize_5fbb0(&owner->items, &owner->items, owner->itemCount + 1);
    char* slot = owner->items + owner->itemCount * 8;  // src: GUESS (medium)
    if (node)
        RefCountImpl_AddRef(node);  // src: GUESS (low)
    *(char**)(slot - 8) = (char*)node;
    if (node)
        RefCountImpl_Release(node);  // src: GUESS (low)
    return (GFxAmpMemItem*)node;  // src: GUESS (low)
}
