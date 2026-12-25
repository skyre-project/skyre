// name: UnlinkedTypes::Object::ClearFunctionTable  // src: GUESS (confidence: medium) (deletes each occupied entry's UnlinkedTypes::Function, resets scatter-table counts, optional storage)
// sub_1414a72b0 -- function/state table clear.  Table holder `table` is {u64 @0, scatter table @+8 (cap @+0xC, free @+0x10/0x14,
// sentinel @+0x18, allocator @+0x20, entries @+0x28)}; entry = {key FS, Function*, next}.  Every occupied entry's Function is
// destroyed and freed (allocator header at fn-8), the entry is marked free and its key released.  With freeStorage set the
// entry array itself is also freed and the capacity reset.
#include "pex4_common.h"

namespace {
// Struct_1414a72b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a72b0_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1414a72b0_entry) == 0x18, "Struct_1414a72b0_entry layout");
}

namespace {
// Struct_1414a72b0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a72b0_table {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_1414a72b0_table) == 0x30, "Struct_1414a72b0_table layout");
}
extern "C" void BSScript_UnlinkedTypes_InstructionStream_dtor(void*);  // 1414d7400: InstructionStream dtor
extern "C" void BSTArray_Clear_ba870(void*);  // 1403ba870: BSTArray<BSFixedString> clear
namespace {
struct Fn {  // UnlinkedTypes::Function (body 0xE8, allocated with an 8-byte allocator header)
    char b[0xE8];
    ~Fn() {
        BSScript_UnlinkedTypes_InstructionStream_dtor(b + 0xA0);
        BSTArray_Clear_ba870(b + 0x80);
        BSTArray_Clear_ba870(b + 0x60);
        BSTArray_Clear_ba870(b + 0x40);
        BSTArray_Clear_ba870(b + 0x20);
        BSFixedString_Release(b + 8);
        BSFixedString_Release(b);
    }
    static void operator delete(void* p) {
        char* blk = (char*)p - 8;
        ScrapHeap_Deallocate(*(void**)blk, blk);
    }
};
}
// name: function/state table clear  // src: GUESS (confidence: medium) (dtor/free pattern in body)
extern "C" void sub_1414a72b0(Struct_1414a72b0_table* table /* src: GUESS (medium) */, bool freeStorage /* src: GUESS (medium) */) {
    Struct_1414a72b0_entry* entry = (Struct_1414a72b0_entry*)table->unk28;  // src: GUESS (high) (first entry of the scatter table)
    if (entry) {
        unsigned remaining = table->unk0C;  // src: GUESS (high) (loop counter over capacity)
        if (remaining) {
            do {
                --remaining;
                if (entry->unk10) {
                    Fn* fn = (Fn*)entry->unk08;  // src: GUESS (medium) (Function stored in entry)
                    if (fn) {
                        delete fn;
                    }
                    entry->unk10 = 0;
                    BSFixedString_Release(entry);
                }
                ++entry;
            } while (remaining);
            remaining = table->unk0C;
        }
        if (freeStorage) {
            ScrapHeap_Deallocate(table->unk20, table->unk28);
            table->unk0C = 0;
            table->unk28 = 0;
            remaining = 0;
        }
        table->unk10 = remaining;
        table->unk14 = remaining;
    } else {
        *(unsigned long long*)&table->unk0C = 0;
        table->unk14 = 0;
    }
}
