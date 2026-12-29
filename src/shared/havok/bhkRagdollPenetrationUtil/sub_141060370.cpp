// name: bhkRagdollPenetrationUtil::ConstrainedSystem::ResetCollisionFilters  // src: LE_MAP (matched by reading the code, confidence: high: clears collision filter bit 14 on every body of the system; LE map)
// sub_141060370 -- walk the int-index list at self+0x30 (count at the +0x40 table's +0x30): each index resolves
// through the pointer table at +0x10 to an entry whose +0x18 object carries a tag at +0x4c; when bit 14 is set the
// tag-cleared word (& 0xffffbfff) is written to the sub-record +0x2c via sub_141047b20 / sub_141047ba0.
// Partial: transcribed from the decompiled control flow.
#include "types/HavokCollidableRecord.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "skd_ints.h"

namespace {
// Struct_141060370_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141060370_body {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_141060370_body) == 0x18, "Struct_141060370_body layout");
}

namespace {
// Struct_141060370_tagRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141060370_tagRec {
    unsigned char _pad_0[0x4C];
    unsigned int unk4C;  // 4C
};
static_assert(sizeof(Struct_141060370_tagRec) == 0x50, "Struct_141060370_tagRec layout");
}

namespace {
// Struct_141060370_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141060370_entry {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141060370_entry) == 0x20, "Struct_141060370_entry layout");
}

namespace {
// Struct_141060370_idxRec_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141060370_idxRec::unk40; class not known)
struct Struct_141060370_idxRec_unk40 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_141060370_idxRec_unk40) == 0x34, "Struct_141060370_idxRec_unk40 layout");
}

namespace {
// Struct_141060370_idxRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141060370_idxRec {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    Struct_141060370_idxRec_unk40* unk40;  // 40
};
static_assert(sizeof(Struct_141060370_idxRec) == 0x48, "Struct_141060370_idxRec layout");
}

extern "C" HavokCollidableRecord* bhkWorldObject_GetCollidable(void* p);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(void* p);  // 141047ba0

extern "C" void sub_141060370(bhkRagdollPenetrationUtil* self /* src: GUESS (medium) */) {
    Struct_141060370_idxRec* idxRec = (Struct_141060370_idxRec*)*(char**)(&static_cast<BSIntrusiveRefCounted&>(*self));  // src: GUESS (medium)
    if (idxRec == 0) return;
    if (!(0 < idxRec->unk40->unk30)) return;
    u64 zero = 0;  // src: GUESS (low)
    u64 byteOff = 0;
    unsigned int loopIdx = 0;  // src: GUESS (low)
    do {
        int idx = *(int*)((char*)idxRec->unk30 + byteOff);  // src: GUESS (medium)
        Struct_141060370_body* body = (Struct_141060370_body*)zero;  // src: GUESS (medium)
        if (idx >= 0) {
            Struct_141060370_entry* entry = (Struct_141060370_entry*)((char**)idxRec->unk10)[(long long)idx];  // src: GUESS (medium)
            if (entry != 0) body = (Struct_141060370_body*)entry->unk18;
        }
        if (body != 0) {
            Struct_141060370_tagRec* tagRec = (Struct_141060370_tagRec*)body->unk10;  // src: GUESS (medium)
            unsigned long long tagWord = zero;  // src: GUESS (medium)
            if (tagRec != 0 && (char*)tagRec != (char*)-0x20) tagWord = tagRec->unk4C;
            if (((tagWord >> 0xe) & 1) != 0) {
                // bit 14 set: clear it on the sub-record, then remove the body from the world
                HavokCollidableRecord* rec = bhkWorldObject_GetCollidable(body);  // src: GUESS (medium)
                if (rec != 0) rec->collisionFilterInfo = (unsigned int)tagWord & 0xffffbfffu;
                bhkWorldObject_UpdateCFilter(body);
                idxRec = (Struct_141060370_idxRec*)*(char**)(&static_cast<BSIntrusiveRefCounted&>(*self));
            }
        }
        unsigned int nextIdx = loopIdx + 1;  // src: GUESS (medium)
        loopIdx = nextIdx;
        byteOff += 4;
        if (!((int)nextIdx < idxRec->unk40->unk30)) break;
    } while (true);
}
