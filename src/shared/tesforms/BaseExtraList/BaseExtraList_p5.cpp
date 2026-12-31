// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "types/ExtraDataList.h"
#include "types/BaseExtraList.h"
#include "mem_tag_rwlock_extra_list.h"
#include "types/ExtraPackage.h"
#include "types/ExtraAction.h"
extern "C" char vtbl_1417ea8f8[];
namespace {
struct ExtraDetach {
    void* vptr;
    void* next;
    int v;
    ExtraDetach() {
        next = 0;
        vptr = vtbl_1417ea8f8;
        v = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
namespace {
// Struct_140164b30_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140164b30_out {
    unsigned char _pad_0[0x4];
    char unk04;  // 04
};
static_assert(sizeof(Struct_140164b30_out) == 0x5, "Struct_140164b30_out layout");
}
namespace {
// Struct_140164b30_extra: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140164b30_extra {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    char unk14;                         // 14
    unsigned char _pad_15[0x3];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140164b30_extra) == 0x20, "Struct_140164b30_extra layout");
}
extern "C" int DAT_14219e55c;
struct BSExtraData;
extern "C" void ExtraDataList_RemoveExtra(void*, void*, bool);  // 14017fa30
extern "C" void ExtraDataList_SetActionFlag(void*, int);  // 140170980

// sub_140170980  name: ExtraDataList::SetActionFlag  // src: LE_MAP (matched by reading the code, confidence: high: writes the whole action byte of ExtraAction, dropping the extra when default; LE map function matches)
// sub_140170980 -- set the flag byte of extra type 0xd under tag 0x61 and the list lock: absent + value 1 does nothing; absent
// otherwise creates it via sub_14015fcb0; present with value 1 and an empty +0x18 goes through sub_14017fa30.
void BaseExtraList::SetActionFlag(int value /* src: GUESS (medium) */) {
    SKD_FN(140170980);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)
    ListLock lk((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (low)
    ExtraAction* extra = (ExtraAction*)this->GetExtraByType(0xd);  // extra type 0xd, flag byte at +0x10 (src: GUESS (low))
    if (extra == 0) {
        if (value == 1) goto done;
        extra = (ExtraAction*)this->GetOrCreateExtra();  // src: GUESS (low)
    } else if (value == 1 && extra->actionRef == nullptr) {
        ExtraDataList_RemoveExtra(this, extra, value);  // src: GUESS (low)
        goto done;
    }
    if (extra != 0) extra->action = (char)value;
done:;
}

// sub_140170ad0  name: ExtraDataList::ClearAction  // src: FO4_PDB (ExtraDataList::ClearAction, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.51; callees same 2, other 2)
// sub_140170ad0 -- under the list lock: clear the bits of `mask` in extra type 0xd's flag byte (default 1 when absent) via
// sub_140170980.
void BaseExtraList::ClearLoadFlags(int mask /* src: GUESS (medium) bit mask to clear */) {
    SKD_FN(140170ad0);
    ListLock lk((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (medium) list lock guarding the extra list
    ExtraAction* flagExtra = (ExtraAction*)this->GetExtraByType(0xd);  // src: GUESS (medium) extra type 0xd entry, null when absent
    int bits;  // src: GUESS (medium) flag byte value, defaults to 1
    if (flagExtra == 0)
        bits = 1;
    else
        bits = (unsigned char)flagExtra->action;  // src: GUESS (low)
    ExtraDataList_SetActionFlag(this, bits & ~mask);  // src: GUESS (low)
}
