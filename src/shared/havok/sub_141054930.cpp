// name: ApplyCollisionFilterRecursive  // src: GUESS (confidence: medium) (recurses over node children +0x118/+0x122, sets collision bit 7 and a filter tag from rec)
// sub_141054930 -- recursive apply: the node's list (vt[2] head, sentinel DAT_143337690) is probed; when
// the sub-object resolves through sub_1402fa190 (bhkCollisionObject::func) a hashed tag (0x7f mask of rec->u32 over the +0x4c word) is
// stored via sub_141047b20; the flag at rec+4 sets/clears bit 7 of the word at +0x18 (vt[18]).
// Then the child array is walked recursively; returns the last recursion result.
#include "types/bhkNiCollisionObject.h"
#include "skd_ints.h"
#include "types/HavokCollidableRecord.h"
#include "types/NiNode.h"
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names
struct HavokCollidableRecord;

namespace {
// Struct_141054930_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141054930_self {
    unsigned char _pad_0[0x40];
    void* collisionObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141054930_self) == 0x48, "Struct_141054930_self layout");
}

namespace {
// Struct_141054930_linkedRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141054930_linkedRef {
    unsigned char _pad_0[0x4C];
    unsigned int filterTag;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_141054930_linkedRef) == 0x50, "Struct_141054930_linkedRef layout");
}

namespace {
// Struct_141054930_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141054930_rec {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141054930_rec) == 0x8, "Struct_141054930_rec layout");
}

namespace {
struct Struct_141054930_rttiList;
}

namespace {
// Struct_141054930_rttiList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141054930_rttiList {
    unsigned char _pad_0[0x8];
    Struct_141054930_rttiList* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141054930_rttiList) == 0x10, "Struct_141054930_rttiList layout");
}
extern "C" char DAT_143337690[];
extern "C" bhkRigidBody* bhkCollisionObject_func(void* p);  // 1402fa190
extern "C" HavokCollidableRecord* bhkWorldObject_GetCollidable(bhkWorldObject* p);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(bhkWorldObject* p);  // 141047ba0
extern "C" unsigned int sub_141054930(bhkRefObject* self, unsigned int* rec);

extern "C" unsigned int sub_141054930(bhkRefObject* self /* src: GUESS (high) */, unsigned int* rec /* src: GUESS (medium) */) {
    unsigned int result = 0;  // src: GUESS (medium)
    if (self == 0) return 0;
    bhkRefObject* collObj = (bhkRefObject*)((Struct_141054930_self*)self)->collisionObject;  // src: GUESS (medium)
    if (collObj != 0) {
        Struct_141054930_rttiList* rttiList = (Struct_141054930_rttiList*)collObj->GetRTTI();  // src: GUESS (medium)
        bool found = false;  // src: GUESS (medium)
        while (rttiList != 0) {
            if ((char*)rttiList == fBS2HkScaleSC) {
                found = true;
                break;
            }
            rttiList = rttiList->next;
        }
        bhkRefObject* target = found ? collObj : 0;  // src: GUESS (medium)
        if (target != 0) {
            bhkRefObject* linked = (bhkRefObject*)bhkCollisionObject_func(target);  // src: GUESS (medium)
            if (linked != 0) {
                Struct_141054930_linkedRef* linkedRef = (Struct_141054930_linkedRef*)*(char**)&linked->referencedObject;  // src: GUESS (medium)
                unsigned int filterTag = 0;  // src: GUESS (medium)
                if (linkedRef != 0 && (char*)linkedRef != (char*)-0x20) filterTag = linkedRef->filterTag;
                if (rec[0] != 0) filterTag = filterTag ^ ((rec[0] ^ filterTag) & 0x7f);
                HavokCollidableRecord* collidable = bhkWorldObject_GetCollidable((bhkWorldObject*)linked);  // src: GUESS (medium)
                if (collidable != 0) collidable->collisionFilterInfo = filterTag;
                bhkWorldObject_UpdateCFilter((bhkWorldObject*)linked);
            }
            bhkNiCollisionObject* ncObj = target->AsBhkNiCollisionObject();  // src: GUESS (medium)
            if (ncObj != 0) {
                unsigned short flagWord = *(unsigned short*)&ncObj->flags;  // src: GUESS (medium)
                if (*((unsigned char*)((Struct_141054930_rec*)rec)->unk04) == 0)
                    flagWord = flagWord & 0xff7f;
                else
                    flagWord = flagWord | 0x80;  // src: GUESS (low)
                *(unsigned short*)&ncObj->flags = flagWord;
            }
        }
    }
    NiNode* node = self->AsNode();  // src: GUESS (medium)
    if (node != 0 && node->children.freeIdx != 0) {
        unsigned short childCount = node->children.freeIdx;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (medium)
        u64 off = 0;  // src: GUESS (medium)
        do {
            if (result == 1) return result;
            bhkRefObject* child = (bhkRefObject*)*(void**)((char*)node->children.data + off);  // src: GUESS (medium)
            result = sub_141054930(child, rec);
            off += 8;
            ++i;
        } while (i < childCount);
    }
    return result;
}
