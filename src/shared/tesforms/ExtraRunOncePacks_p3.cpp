// ExtraRunOncePacks: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRunOncePacks.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ExtraRunOncePacks.cpp.
#include "types/RunOncePackListNode.h"
#include "types/ExtraRunOncePacks.h"
#include "types/TESPackage.h"
#include "mem_tag_ref_rwlock_spin_assign.h"

namespace {
// Struct_RunOncePackListNode_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RunOncePackListNode_data {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_1401827d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401827d0_entry {
    long long package;                    // 00  src: GUESS (medium)
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1401827d0_entry) == 0x10, "Struct_1401827d0_entry layout");
}

// sub_1401827d0  name: ExtraRunOncePacks::AddRunOncePack  // src: LE_MAP (?AddRunOncePack@ExtraRunOncePacks@@QAEXPAVTESPackage@@D@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401827d0 -- insert (key=param_2, byte=param_3) at the front of the entry list at
// param_1+0x10 (dedup by key); the old head entry is pushed into a fresh overflow node. tag(0x61).
void ExtraRunOncePacks::AddRunOncePack(TESPackage* key /* src: GUESS (medium) */, unsigned long long byte_val /* src: GUESS (medium) */) {
    SKD_FN(1401827d0);
    AutoMemContext tag(MC_GAME_EXTRADATA);

    Struct_1401827d0_entry* entry = 0;  // src: GUESS (medium)
    // walk the entry list; stop early if a node already holds this key
    for (RunOncePackListNode* it = (RunOncePackListNode*)*(long long**)&this->packages;  // src: GUESS (medium)
         it != 0 && (entry = (Struct_1401827d0_entry*)it->data) != 0;
         it = it->next) {
        if (entry->package == (long long)key) goto done;  // dedup: existing key found, just overwrite its byte
    }
    entry = (Struct_1401827d0_entry*)MMAlloc(0x10);
    {
        RunOncePackListNode* head = (RunOncePackListNode*)*(long long**)&this->packages;  // src: GUESS (medium)
        if (entry != 0) {
            if (head->data != nullptr) {
                long long* overflow = (long long*)MMAlloc(0x10);  // src: GUESS (medium)
                if (overflow != 0) {
                    *overflow = (long long)head->data;
                    ((Struct_RunOncePackListNode_data*)overflow)->unk08 = 0;
                }
                ((Struct_RunOncePackListNode_data*)overflow)->unk08 = (long long)head->next;
                *(long long*)&head->next = (long long)overflow;
            }
            head->data = entry;
        }
    }
done:
    entry->package = (long long)key;
    entry->unk08 = byte_val;
}
