// name: ExtraDataList::SetLocation  // src: LE_MAP (?SetLocation@ExtraDataList@@QAEXPAVBGSLocation@@@Z, rv5 R2 re-pair (was ExtraLocation::ExtraLocation))
// sub_14016a220 -- under alloc-tag 0x61 and scoped lock (self+0x18): if p: e = sub_14017e840(self, 0x89); if e: e->+0x10 = p; else
// allocate+init a 0x18-byte ExtraLocation-style record {vtbl_1417e9cd8, 0, p} (MM, no null guard on the trailing store), sub_14017e0e0(self, rec);
// if !p: sub_14017f8b0(self, 0x89).
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/ExtraLocation.h"
#include "types/BGSLocation.h"
#include "types/BaseExtraList.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
struct BSExtraData;
extern "C" BSExtraData* ExtraDataList_Add(void* self, BSExtraData* rec);  // 14017e0e0
extern "C" char vtbl_1417e9cd8[];

namespace {
struct Rec {
    void* vt;
    void* a;
    void* b;
    Rec(void* p /* src: GUESS (low) */) {
        a = 0;
        vt = vtbl_1417e9cd8;
        b = p;
    }
    static void* operator new(size_t n /* src: GUESS (high) */) { return MMAlloc(n); }
    static void operator delete(void* p /* src: GUESS (high) */) { MMFree(p); }
};
}

extern "C" void sub_14016a220(BaseExtraList* self, BGSLocation* apLoc /* name src: FO4_PDB */) {
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) (alloc tag 0x61 scope)
    ScopedLock lk((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (medium) (lock guarding self+0x18)
    if (apLoc != nullptr) {
        ExtraLocation* existing = (ExtraLocation*)self->GetExtraByType(0x89);  // src: GUESS (medium) (existing record found by key 0x89)
        if (existing != nullptr) {
            existing->location = apLoc;
        } else {
            Rec* rec = new Rec((void*)apLoc);  // src: GUESS (medium) (newly allocated record)
            rec->b = apLoc;
            ExtraDataList_Add(self, (BSExtraData*)rec);
        }
    } else {
        self->RemoveExtraByType(0x89);
    }
}
