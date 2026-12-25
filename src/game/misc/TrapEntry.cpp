// TrapEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TrapEntry.h
#include "types/TargetEntry.h"
#include "types/TrapEntry.h"
#include "types/ZoneEntry.h"

namespace {
// Struct_140405e60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140405e60_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140405e60_unk00) == 0x10, "Struct_140405e60_unk00 layout");
}

namespace {
// Struct_140405e60_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140405e60_node {
    Struct_140405e60_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140405e60_node) == 0x18, "Struct_140405e60_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140405e60  name: TrapEntry::Run  // src: LE_MAP (?Run@TrapEntry@@UAEXAA_N@Z, matched by vtable slot 0x2 of TrapEntry)
// sub_140405e60: walk linked list at self+0x28, invoking each node's vfunc[1](node, self, a2).
long long TrapEntry::Run(long long context /* src: GUESS (low) */) {
    SKD_FN(140405e60);
    TargetEntry* node = this->targets;  // src: GUESS (medium) list head at +0x28
    char* next;  // src: GUESS (medium) next node at node+0x10
    long long callResult;  // src: GUESS (low) last vfunc return value
    if (node) {
        do {
            next = (char*)(node->unk10);
            callResult = ((long long (*)(void*, void*, long long))(*(const TargetEntry_vtbl**)node)->Run)(node, this, context);
            node = (TargetEntry*)next;
        } while (next);
    }
    return callResult;  // src: GUESS (low)
}

// sub_1404089f0  name: TrapEntry::`scalar deleting destructor'  // src: LE_MAP (??_GTrapEntry@@UAEPAXI@Z, matched by vtable slot 0x0 of TrapEntry)
// sub_1404089f0: scalar deleting destructor (base dtor, then sized delete if flags&1), returns this.
TrapEntry* TrapEntry::DeletingDtor(unsigned char flags /* src: GUESS (high) */) {
    SKD_FN(1404089f0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}
