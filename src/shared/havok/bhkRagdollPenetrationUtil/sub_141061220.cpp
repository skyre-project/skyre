// name: bhkRagdollPenetrationUtil::ApplyRecordToNodeTree  // src: GUESS (confidence: low) (recursive walk of NiNode-style child array +0x118/+0x122, finds collision object per node and applie)
// sub_141061220 -- recursive resolver: the sub-object at p1 (sub_1401900a0) with vt[19]() != 0 exposes a
// sentinel list at +0x20 (sentinel DAT_143337678); when found, sub_141061c50 is applied with the two record
// fields at p2+8 and p2+0x10. Children are walked recursively (early out on 1). Partial: transcribed from the
// decompiled control flow.
#include "types/NiAVObject.h"
#include "skd_ints.h"
#include "types/NiNode.h"
#include "types/bhkRigidBody.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkWorldObject.h"
#include "global_names.h"  // global names

namespace {
struct Struct_141061220_entry;
}

namespace {
// Struct_141061220_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141061220_entry {
    unsigned char _pad_0[0x8];
    Struct_141061220_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141061220_entry) == 0x10, "Struct_141061220_entry layout");
}

namespace {
// Struct_141061220_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141061220_rec {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_141061220_rec) == 0x18, "Struct_141061220_rec layout");
}

namespace {
// Struct_141061220_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141061220_node {
    unsigned char _pad_0[0x118];
    void* childArray;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141061220_node) == 0x128, "Struct_141061220_node layout");
}
extern "C" char DAT_143337678[];
extern "C" void sub_141061c50(void* rec, bhkRigidBody* obj, void* a, void* b);
extern "C" unsigned long long sub_141061220(NiNode*, Struct_141061220_rec* rec /* src: GUESS (medium) */);

extern "C" unsigned long long sub_141061220(NiNode* self, Struct_141061220_rec* rec) {
    u64 ret = 0;  // src: GUESS (medium) -- accumulated child result [retyped ret -> u64: GUESS (confidence: low), read off the code]
    if (self == 0) return 0;
    bhkNiCollisionObject* collObj = self->GetBhkCollisionObject();  // src: GUESS (medium) -- collision object for obj
    if (collObj != 0 && collObj->AsBhkBlendCollisionObject() != 0) {
        bhkWorldObject* sentinelList = collObj->body;  // src: GUESS (medium) -- list head at +0x20
        if (sentinelList != 0) {
            Struct_141061220_entry* entry = (Struct_141061220_entry*)sentinelList->GetRTTI();  // src: GUESS (low) -- first list entry
            bool found = false;
            while (entry != 0) {
                if ((char*)entry == bhkRigidBody_ms_RTTI) {
                    found = true;
                    break;
                }
                entry = entry->next;
            }
            bhkRigidBody* sel = (bhkRigidBody*)(found ? sentinelList : 0);  // src: GUESS (low) -- list only if sentinel found
            if (sel != 0) sub_141061c50(rec, sel, (void*)rec->unk10, (void*)rec->unk08);
        }
    }
    Struct_141061220_node* node = (Struct_141061220_node*)self->AsNode();  // src: GUESS (low) -- child container
    if (node != 0) {
        unsigned short n = node->childCount;  // src: GUESS (medium) -- child count
        if (n != 0) {
            unsigned int i = 0;
            u64 off = 0;
            do {
                if ((unsigned int)ret == 1) return ret;
                NiNode* child = (NiNode*)*(void**)((char*)node->childArray + off);
                ret = sub_141061220(child, rec);
                off += 8;
                ++i;
            } while (i < n);
        }
    }
    return ret;
}
