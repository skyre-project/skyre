// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with TESFile.cpp.
#include "types/Struct_1401cc930.h"
#include "types/Struct_1401cac40.h"
#include "types/TESFile.h"
#include "mem_tag_rwlock_extra_list.h"
// Opaque_1401d13a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d13a0_ctx;
extern "C" void ClearLinkedNodeChain_d13a0(void*, int, Opaque_1401d13a0_ctx*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1401ccc80  name: TESFile::CloseGroup  // src: FO4_PDB (order: between 1401cc700 and 1401ccd50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 254, here 200)
// sub_1401ccc80 -- under alloc-tag scope 0x64: free the 0x1c-byte record at this+0x2d8 after popping/destroying its list head
// node (sub_1401d13a0 + sized free of 0x10) or clearing the link when the list is empty.
void TESFile::CloseGroup() {
    SKD_FN(1401ccc80);
    AutoMemContext tag(MC_GAME_MASTERFILE);
    Struct_1401cac40* record = this->grouplist;  // src: GUESS (medium) -- 0x1c-byte block at grouplist
    if (record != 0) {
        Struct_1401cc930* listHead = (Struct_1401cc930*)*(long long**)&this->grouplistNext;  // src: GUESS (medium) -- list head node
        if (listHead == 0) {
            this->grouplist = nullptr;
        } else {
            this->grouplistNext = (long long)listHead->next;
            *(long long*)&this->grouplist = (long long)listHead->unk00;
            listHead->next = 0;
            ClearLinkedNodeChain_d13a0(listHead, 0, 0);
            operator_delete_sized(listHead, 0x10);
        }
        operator_delete_sized(record, 0x1c);
    }
}
