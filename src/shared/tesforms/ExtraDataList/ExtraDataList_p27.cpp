// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/AlchemyItem.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "types/ExtraDataList.h"
#include "global_names.h"  // global names
struct BSExtraData;

namespace {
// Struct_140169f70_existing: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140169f70_existing {
    unsigned char _pad_0[0x10];
    int container;  // 10  src: GUESS (low) (field of ExtraSpawnContainer)
};
static_assert(sizeof(Struct_140169f70_existing) == 0x14, "Struct_140169f70_existing layout");
}
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void*, unsigned long long);  // 14017e840
extern "C" void ExtraPoison_SetPoison(void*, void*);  // 140184b90
extern "C" char vtbl_1417e9fb8[];
namespace {
struct ExtraPoison {
    void* vptr;
    void* next;
    void* f10;
    int cnt;
    ExtraPoison(int n) {
        next = 0;
        vptr = vtbl_1417e9fb8;
        f10 = 0;
        cnt = n;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x20); }
};
}
extern "C" void BaseExtraList_RemoveExtraByType(void*, unsigned long long);  // 14017f8b0
extern "C" char vtbl_1417ea018[];
extern "C" int DAT_14219e55c;
namespace {
struct ExtraSpawnContainer {
    void* vptr;
    void* next;
    int id;
    ExtraSpawnContainer() {
        next = 0;
        vptr = vtbl_1417ea018;
        id = BSUntypedPointerHandle_16_10_hNull;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}

// sub_140169c60  name: ExtraDataList::SetPoison  // src: LE_MAP (?SetPoison@ExtraDataList@@QAEXPAVAlchemyItem@@I@Z, rv5 R2 re-pair (was ExtraPoison::~ExtraPoison))
// sub_140169c60 -- set (or create) ExtraPoison (type 0x3e): remember p2 and a count (default 1) under tag 0x61 and the list lock.
void ExtraDataList::SetPoison(AlchemyItem* source /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    SKD_FN(140169c60);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) (RAII tag scope for the call)
    ListLock lk((char*)&this->_lock);  // src: GUESS (low) (RAII lock on the this's lock field)
    int poisonCount = 1;  // src: GUESS (medium) (default count when caller passes 0)
    if (count != 0) poisonCount = count;
    ExtraPoison* existing = (ExtraPoison*)BaseExtraList_GetExtraByType(this, 0x3e);  // src: GUESS (medium) (look up existing ExtraPoison) [retyped existing -> ExtraPoison: GUESS (confidence: medium), read off the code]
    if (existing == 0) {
        ExtraPoison* e = new ExtraPoison(poisonCount);  // src: GUESS (medium)
        ExtraPoison_SetPoison(e, source);
        this->Add((BSExtraData*)e);  // ExtraDataList::Add
    } else {
        ExtraPoison_SetPoison(existing, source);
        existing->cnt = poisonCount;  // update existing count
    }
}

// sub_140169f70  name: ExtraDataList::SetSpawnContainer  // src: FO4_PDB (?SetSpawnContainer@ExtraDataList@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 13.2, 2.6 above the next one)
// sub_140169f70 -- set (or create) ExtraSpawnContainer (type 0x43) from *p2; the null id removes it.
void ExtraDataList::SetSpawnContainer(int* newId /* src: GUESS (medium) */) {
    SKD_FN(140169f70);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    ListLock lk((char*)&this->_lock);
    if (*newId == BSUntypedPointerHandle_16_10_hNull) {
        // null id: remove the existing ExtraSpawnContainer
        BaseExtraList_RemoveExtraByType(this, 0x43);
    } else {
        Struct_140169f70_existing* existing = (Struct_140169f70_existing*)BaseExtraList_GetExtraByType(this, 0x43);  // src: GUESS (medium)
        if (existing == 0) {
            ExtraSpawnContainer* container = new ExtraSpawnContainer;  // src: GUESS (medium)
            container->id = *newId;
            this->Add((BSExtraData*)container);
        } else {
            existing->container = *newId;
        }
    }
}
