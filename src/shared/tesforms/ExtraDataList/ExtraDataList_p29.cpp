// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/BSExtraData.h"
#include "types/ExtraAmmo.h"
#include "mem_tag_rwlock_pair_guards.h"
#include "types/ExtraDataList.h"
#include "types/ExtraUniqueID.h"
#include "types/BaseExtraList.h"
struct BSExtraData;
namespace {
// Struct_140171690_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140171690_e {
    unsigned char _pad_0[0x10];
    long long ammo;                    // 10  src: GUESS (low) (field of ExtraAmmo)
    int count;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140171690_e) == 0x20, "Struct_140171690_e layout");
}
extern "C" void BaseExtraList_RemoveExtraByType(void*, unsigned long long);  // 14017f8b0
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void*, unsigned long long);  // 14017e840
extern "C" char vtbl_1417ea398[];
extern "C" BSExtraData* ExtraDataList_Add(void*, BSExtraData*);
extern "C" char vtbl_1417ea6f8[];

// sub_140171690  name: ExtraDataList::SetExtraAmmo  // src: GUESS (confidence: medium) (find-or-create extra 0x6a, stores ptr and count, removes it when null/zero; calls ExtraDataList::Add)
// ExtraAmmo setter: under AutoMemContext(0x61) + lock(this+0x18); find/create extra 0x6a, set (ptr,count); clear when null/0.
void ExtraDataList::SetExtraAmmo(long long ptr /* src: GUESS (low) */, int cnt /* src: GUESS (medium) */) {
    SKD_FN(140171690);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) scope tag guard
    LockA lk((char*)&this->_lock);  // src: GUESS (low) lock guard on this+0x18
    if (ptr == 0 || cnt == 0) {
        // Null pointer or zero count: remove the existing extra instead of storing it.
        BaseExtraList_RemoveExtraByType(this, 0x6a);
    } else {
        Struct_140171690_e* e = (Struct_140171690_e*)BaseExtraList_GetExtraByType(this, 0x6a);  // src: GUESS (medium) existing extra 0x6a
        if (e == 0) {
            ExtraAmmo* n = (ExtraAmmo*)MMAlloc(0x20);  // src: GUESS (medium) new extra node
            if (n) {
                n->next = 0;
                ((long long*)n)[0] = (long long)vtbl_1417ea398;
                n->ammo = ptr;
                n->count = cnt;
            }
            this->Add(n);
        } else {
            e->ammo = ptr;
            e->count = cnt;
        }
    }
}

// sub_140171ee0  name: ExtraDataList::SetUniqueID  // src: FO4_PDB (?SetUniqueID@ExtraDataList@@QEAAXGI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 4.7 above the next one)
// ExtraUniqueID setter (identifier at +0x10, word at +0x14).
void ExtraDataList::SetUniqueID(short word /* src: GUESS (medium) */, int identifier /* src: GUESS (medium) */) {
    SKD_FN(140171ee0);
    BaseExtraList* self = (BaseExtraList*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) (scope guard tag, value 0x61)
    LockA lk((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (low) (lock guard on the list's lock field)
    if (word == 0 && identifier == 0) {
        // Both fields zero: drop the ExtraUniqueID entirely.
        self->RemoveExtraByType(0x9f);
    } else {
        ExtraUniqueID* extra = (ExtraUniqueID*)self->GetExtraByType(0x9f);  // src: GUESS (medium)
        if (extra == 0) {
            // No existing entry: allocate and attach a new one.
            extra = (ExtraUniqueID*)MMAlloc(0x18);
            if (extra) {
                extra->next = 0;
                ((long long*)extra)[0] = (long long)vtbl_1417ea6f8;
                extra->baseID = 0;
                extra->uniqueID = 0;
            }
            ExtraDataList_Add(self, extra);
        }
        extra->uniqueID = word;
        extra->baseID = identifier;
    }
}
