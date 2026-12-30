// name: ReleaseRefSlotTable  // src: GUESS (confidence: medium) (decrements refcount at object+8 per slot, frees objects at zero, then frees the table and nulls the )
// sub_140df9e70 -- release a table of 0x18-byte slots: for each slot whose tag != -2, drop the
// refcount of the (masked) object at slot+0x20 and free it via the global mgr when it hits 0,
// mark the slot -2; then free the table through the mgr and clear the owner pointer.
#include <intrin.h>
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df9e70_tableBase: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140df9e70_tableBase {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long stringRef;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140df9e70_slotTable_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140df9e70_slotTable::unk00; class not known)
struct Struct_140df9e70_slotTable_unk00 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140df9e70_slotTable_unk00) == 0x10, "Struct_140df9e70_slotTable_unk00 layout");
}

namespace {
// Struct_140df9e70_slotTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9e70_slotTable {
    Struct_140df9e70_slotTable_unk00* tableBase;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9e70_slotTable) == 0x8, "Struct_140df9e70_slotTable layout");
}

extern "C" void* DAT_143275ae0;

extern "C" void sub_140df9e70(Struct_140df9e70_slotTable* slotTable /* src: GUESS (medium) */) {
    if (slotTable->tableBase != nullptr) {
        s64 slotOffset /* src: GUESS (high) */ = 0;
        // Slot count is stored at table+8; the loop runs once per slot.
        s64 remaining /* src: GUESS (medium) */ = slotTable->tableBase->unk08 + 1;
        do {
            char* tableBase /* src: GUESS (medium) */ = (char*)slotTable->tableBase;
            if (((Struct_140df9e70_tableBase*)((char*)tableBase + slotOffset))->nextInChain != -2) {
                // Low two bits of the stored pointer are flags, not part of the address.
                unsigned long long objAddr /* src: GUESS (medium) */ =
                    ((Struct_140df9e70_tableBase*)((char*)tableBase + slotOffset))->stringRef & ~3ULL;
                // Object refcount sits at +8.
                long volatile* refCount /* src: GUESS (high) */ = (long volatile*)(objAddr + 8);
                long oldRefCount /* src: GUESS (high) */ = _InterlockedExchangeAdd(refCount, -1);
                if (oldRefCount == 1) {
                    void** memMgr /* src: GUESS (medium) */ = (void**)GMemory_pGlobalHeap;
                    ((void (*)(void*, void*))(*(const GMemoryHeap_vtbl**)memMgr)->Free)(memMgr, (void*)objAddr);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                ((Struct_140df9e70_tableBase*)((char*)tableBase + slotOffset))->nextInChain = -2;
            }
            slotOffset += 0x18;
            --remaining;
        } while (remaining != 0);
        void** memMgr /* src: GUESS (medium) */ = (void**)GMemory_pGlobalHeap;
        ((void (*)(void*, void*))(*(const GMemoryHeap_vtbl**)memMgr)->Free)(memMgr, slotTable->tableBase);  // class: GUESS (confidence: medium) (read, not recorded)
        slotTable->tableBase = nullptr;
    }
}
