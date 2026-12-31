// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/BaseExtraList.h"
#include "mem_tag_rwlock_extra_list.h"
#include "types/ExtraDataList.h"
#include "global_names.h"  // global names
extern "C" int DAT_14219e55c;
extern "C" char vtbl_1417ea698[];
namespace {
struct ExtraHorse {
    void* vptr;
    void* next;
    int v;
    ExtraHorse(int c) {
        next = 0;
        vptr = vtbl_1417ea698;
        v = c;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}

// sub_140172010  name: ExtraDataList::SetHorse  // src: FO4_PDB (ExtraDataList::SetHorse, vtref sim 0.63)
// sub_140172010 -- set (or create) the dword extra type 0x7b (ExtraHorse, dword at +0x10) under tag 0x61 and the list lock;
// a value equal to the default global removes the extra.
void ExtraDataList::SetHorse(int* ahRef /* name src: FO4_PDB */) {
    SKD_FN(140172010);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) (allocation tag scope, constant 0x61)
    ListLock lk((char*)&this->_lock);  // src: GUESS (medium) (lock taken on the list at +0x18)
    if (*ahRef == BSUntypedPointerHandle_16_10_hNull) {
        BaseExtraList_RemoveExtraByType(this, 0x7b);
    } else {
        ExtraHorse* extra = (ExtraHorse*)BaseExtraList_GetExtraByType(this, 0x7b);  // src: GUESS (medium) (lookup result, v at +0x10)
        if (extra == 0) {
            ExtraHorse* e = new ExtraHorse(*ahRef);  // src: GUESS (medium) (new extra node to be added)
            this->Add((BSExtraData*)e);
        } else {
            extra->v = *ahRef;
        }
    }
}
