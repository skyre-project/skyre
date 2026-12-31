// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 13: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/BaseExtraList.h"
#include "mem_tag_rwlock_extra_list.h"
#include "types/ExtraDataList.h"
#include "types/ExtraLocationRefType.h"
#include "types/BGSKeyword.h"
#include "types/ExtraPackage.h"
#include "global_names.h"  // global names
namespace {
// Struct_140162d80_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140162d80_unk10_el {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140162d80_unk10_el) == 0x8, "Struct_140162d80_unk10_el layout");
}
namespace {
// Struct_140162d80_extraEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140162d80_extraEntry {
    unsigned char _pad_0[0x10];
    Struct_140162d80_unk10_el* followers;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140162d80_extraEntry) == 0x28, "Struct_140162d80_extraEntry layout");
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" char vtbl_1417e9c78[];
namespace {
struct ExtraHotkey {
    void* vptr;
    void* next;
    char v;
    ExtraHotkey(char c) {
        next = 0;
        vptr = vtbl_1417e9c78;
        v = c;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}
extern "C" char vtbl_1417e9e58[];
namespace {
struct ExtraLocRef {
    void* vptr;
    void* next;
    long long v;
    ExtraLocRef() {
        next = 0;
        vptr = vtbl_1417e9e58;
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
}
namespace {
// Struct_140164b30_extra: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140164b30_extra {
    unsigned char _pad_0[0x10];
    int soundID;                          // 10  src: GUESS (medium)
    char unk14;                         // 14
    unsigned char _pad_15[0x3];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
}
extern "C" int DAT_14219e55c;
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

// sub_140162d80  name: ExtraDataList::RemoveFollower  // src: FO4_PDB (?RemoveFollower@ExtraDataList@@QEAAXV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 23.9, gap 13.3)
// sub_140162d80 -- under alloc-tag scope 0x61 and the list lock: find extra type 0x1d; remove the first array entry (stride 8)
// whose dword equals *key, via sub_140ce0980 (shift down), and decrement the count.
void ExtraDataList::RemoveFollower(int* key /* src: GUESS (medium) */) {
    SKD_FN(140162d80);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    ListLock lk((char*)&this->_lock);  // src: GUESS (medium) list lock lives at +0x18 of the list
    Struct_140162d80_extraEntry* extraEntry = (Struct_140162d80_extraEntry*)BaseExtraList_GetExtraByType(this, 0x1d);  // src: GUESS (medium)
    if (extraEntry != 0) {
        unsigned count = extraEntry->count;  // src: GUESS (medium)
        unsigned foundIdx = 0xffffffff;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (low)
        if (count != 0) {
            do {
                if (foundIdx != 0xffffffff) goto rem;
                foundIdx = (extraEntry->followers[(unsigned long long)i].unk00 == *key) ? i : 0xffffffff;
                i++;
            } while (i < count);
            if (foundIdx != 0xffffffff) {
            rem:
                unsigned tail = count - foundIdx - 1;  // src: GUESS (low)
                unsigned shift = 1;  // src: GUESS (low)
                if (tail < shift) shift = tail;
                int* countPtr = (int*)&extraEntry->count;  // src: GUESS (medium)
                BSTArrayBase_MoveItems(countPtr, extraEntry->followers, foundIdx, count - shift, shift, 8);
                *countPtr += -1;
            }
        }
    }
}

// sub_140163840  name: ExtraDataList::SetHotkey  // src: LE_MAP (?SetHotkey@ExtraDataList@@QAEXD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 2.5 above the next one)
// sub_140163840 -- set (or create) extra type 0x49 (ExtraHotkey, byte value at +0x10) under tag 0x61 and the list lock.
void ExtraDataList::SetHotkey(char val /* src: GUESS (medium) */) {
    SKD_FN(140163840);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    ListLock lk((char*)&this->_lock);  // src: GUESS (medium)
    ExtraHotkey* hotkeyExtra = (ExtraHotkey*)BaseExtraList_GetExtraByType(this, 0x49);  // src: GUESS (medium) existing ExtraHotkey
    if (hotkeyExtra == 0) {
        ExtraHotkey* hotkey = new ExtraHotkey(val);  // src: GUESS (medium)
        this->Add((BSExtraData*)hotkey);
    } else {
        hotkeyExtra->v = val;
    }
}

// sub_140166d20  name: ExtraDataList::SetLocationRefType  // src: LE_MAP (?SetLocationRefType@ExtraDataList@@QAEXPAVBGSLocationRefType@@@Z, rv5 R2 re-pair (was ExtraLocationRefType::ExtraLocationRefType))
// sub_140166d20 -- set (or create) the pointer extra type 0x8b (ExtraLocationRefType, qword at +0x10) under tag 0x61 and the
// list lock; a null value removes the extra.
void ExtraDataList::SetLocationRefType(BGSKeyword* val /* src: GUESS (medium) */) {
    SKD_FN(140166d20);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)
    ListLock lk((char*)&this->_lock);  // src: GUESS (low)
    if (val == nullptr) {
        BaseExtraList_RemoveExtraByType(this, 0x8b);
    } else {
        ExtraLocationRefType* existing = (ExtraLocationRefType*)BaseExtraList_GetExtraByType(this, 0x8b);  // src: GUESS (high)
        if (existing == 0) {
            ExtraLocRef* newRef = new ExtraLocRef();  // src: GUESS (high)
            newRef->v = (long long)val;
            this->Add((BSExtraData*)newRef);
        } else {
            // extra already present: overwrite its stored value in place
            *(long long*)&existing->locRefType = (long long)val;
        }
    }
}

// sub_140164b30  name: ExtraDataList::GetWeaponIdleSound  // src: LE_MAP (?GetWeaponIdleSound@ExtraDataList@@QAEXAAVBSSoundHandle@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 5.7)
void ExtraDataList::GetWeaponIdleSound(void* out__p) {
    SKD_FN(140164b30);
    BaseExtraList* self = (BaseExtraList*)this;
    Struct_140164b30_out* out /* src: GUESS (medium) */ = (Struct_140164b30_out*)out__p;
    Struct_140164b30_extra* extra = (Struct_140164b30_extra*)self->GetExtraByType(0x7f);  // src: GUESS (medium)
    if (extra != 0) {
        ((int*)out)[0] = extra->soundID;
        out->unk04 = extra->unk14;
        ((int*)out)[2] = extra->unk18;
        return;
    }
    // No type 0x7f extra: write the sentinel values.
    ((int*)out)[0] = -1;
    out->unk04 = 0;
    ((int*)out)[2] = 0;
}

// sub_140164db0  name: ExtraDataList::GetPackageExtraTarget  // src: FO4_PDB (order: between 140164cc0 and 140164e50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 58, here 55)
int* ExtraDataList::GetPackageExtraTarget(int* out /* src: GUESS (high) */) {
    SKD_FN(140164db0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraPackage* extraEntry = (ExtraPackage*)self->GetExtraByType(0x19);  // src: GUESS (medium) extra entry for type 0x19
    if (extraEntry != 0) {
        *out = extraEntry->index;
        return out;
    }
    // Entry absent: fall back to the default global.
    *out = BSUntypedPointerHandle_16_10_hNull;
    return out;
}

// sub_140169820  name: ExtraDataList::SetDetachTime  // src: LE_MAP (?SetDetachTime@ExtraDataList@@QAEXI@Z, rv5 R2 re-pair (was ExtraDetachTime::ExtraDetachTime))
void ExtraDataList::SetDetachTime(int val /* src: GUESS (medium) new dword value; 0 removes the extra */) {
    SKD_FN(140169820);
    BaseExtraList* self = (BaseExtraList*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);
    ListLock lk((char*)&((ExtraDataList*)self)->_lock);
    if (val == 0) {
        self->RemoveExtraByType(10);
    } else {
        ExtraDetach* detach = (ExtraDetach*)self->GetExtraByType(10);  // src: GUESS (medium) existing extra of type 0xa
        if (detach == 0) {
            ExtraDetach* e = new ExtraDetach();  // src: GUESS (low) new extra node to be attached
            e->v = val;
            ExtraDataList_Add(self, e);
        } else {
            detach->v = val;
        }
    }
}
