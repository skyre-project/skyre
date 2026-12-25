// BSArchiveReader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSArchiveReader.h
#include "types/BSArchiveReader.h"
#include "types/BSResourceRecord.h"
#include <intrin.h>
struct ScrapHeap;
namespace {
// Struct_140ec6230_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec6230_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ec6230_self) == 0x10, "Struct_140ec6230_self layout");
}
namespace {
// Struct_140ec6230_refBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec6230_refBlock {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140ec6230_refBlock) == 0x10, "Struct_140ec6230_refBlock layout");
}
namespace {
// Struct_140ec6230_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec6230_node {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    void* unk30;                        // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140ec6230_node) == 0x40, "Struct_140ec6230_node layout");
}
typedef unsigned long long u64;
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);
extern "C" void operator_delete_sized(void*, unsigned long long);
extern "C" void BSScrapArrayAllocator_Deallocate(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" char* BSResource_ArchiveStream_dtor_ca520(void*, unsigned int);
extern "C" void BSFixedString_Release(void*);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void*, u64, unsigned);

// sub_140ec6230  name: BSArchiveReader::~BSArchiveReader  // src: GUESS (confidence: medium) (header comment: BSA archive-reader destructor body)
// sub_140ec6230 -- destructor body of a BSA archive-reader object (members released in reverse order):
//   +0x48  owned 0x58-byte node (two block frees via sub_140cdfc60(ptr,size), then sized delete) -- released
//          twice in the retail body (first detaches the slot, second re-reads it);
//   +0x28/+0x30/+0x40  small lock/array member (sub_140ce11f0 on +0x28 when +0x30 set, count cleared,
//          then sub_140ce0ca0(+0x40));
//   +0x20  ref-counted 0x18-byte block (xadd; last ref -> VirtualFree(+8, 0, MEM_RELEASE) + sized delete);
//   +0x18  ref-counted object (last ref -> sub_140eca520(obj, 1));
//   +0x08  base part, tail-called (sub_140eb1100).
// Compiled -EHs with `noexcept` to get the dtor-style -2 frame and a nop after every call.
void BSArchiveReader::Destruct_140ec6230() noexcept {
    SKD_FN(140ec6230);
    BSResourceRecord* self = (BSResourceRecord*)this;
    // first release of the owned node at +0x48; the slot is detached before freeing
    Struct_140ec6230_node* node = (Struct_140ec6230_node*)self->buffer;  // src: GUESS (medium)
    if (node) {
        self->buffer = 0;
        if (node->unk38) ScrapHeap_Deallocate((ScrapHeap*)node->unk30, (void*)node->unk38);
        ScrapHeap_Deallocate((ScrapHeap*)node->unk30, (void*)node->unk28);
        operator_delete_sized(node, 0x58);
    }
    // second pass re-reads the slot, as in the retail body
    node = (Struct_140ec6230_node*)self->buffer;
    if (node) {
        if (node->unk38) ScrapHeap_Deallocate((ScrapHeap*)node->unk30, (void*)node->unk38);
        ScrapHeap_Deallocate((ScrapHeap*)node->unk30, (void*)node->unk28);
        operator_delete_sized(node, 0x58);
    }
    if (self->size) {
        BSScrapArrayAllocator_Deallocate(&self->offset);
        self->refCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->refCount);
    // ref-counted 0x18-byte block; last reference frees its buffer and the block
    Struct_140ec6230_refBlock* refBlock = (Struct_140ec6230_refBlock*)self->stream;  // src: GUESS (medium)
    if (refBlock) {
        if (_InterlockedExchangeAdd(&refBlock->unk00, -1) == 1) {
            if (refBlock->unk08) VirtualFree(refBlock->unk08, 0, 0x8000);
            operator_delete_sized(refBlock, 0x18);
        }
    }
    // ref-counted object; last reference runs its release routine
    refBlock = (Struct_140ec6230_refBlock*)self->owner;
    if (refBlock) {
        if (_InterlockedExchangeAdd(&refBlock->unk00, -1) == 1) BSResource_ArchiveStream_dtor_ca520(refBlock, 1);
    }
    BSFixedString_Release(((Struct_140ec6230_self*)self)->unk08);
}
