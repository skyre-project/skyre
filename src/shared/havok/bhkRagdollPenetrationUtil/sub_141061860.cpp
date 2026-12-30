// name: bhkRagdollPenetrationUtil::AddIfNotBlocked  // src: GUESS (confidence: medium) (scans owner's two arrays for blockers, then appends obj to list via ReserveSlot)
// sub_141061860: if the object a2 is not blocked by any entry of its owner's two arrays, append a2 to a1's array.
#include "types/bhkWorldObject.h"
#include "types/hkpConstraintData.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/bhkNiCollisionObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141061860_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141061860_entry {
    unsigned char _pad_0[0x18];
    char* ownerObj;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141061860_entry) == 0x20, "Struct_141061860_entry layout");
}

namespace {
// Struct_141061860_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141061860_arr {
    unsigned char _pad_0[0x8];
    char* storage;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char itemCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141061860_arr) == 0x20, "Struct_141061860_arr layout");
}

namespace {
// Struct_141061860_typeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141061860_typeNode {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141061860_typeNode) == 0x10, "Struct_141061860_typeNode layout");
}

// Opaque_141061860_lock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141061860_lock;

namespace {
// Struct_141061860_ee: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141061860_ee {
    unsigned char _pad_0[0x18];
    void* ownerObj;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141061860_ee) == 0x20, "Struct_141061860_ee layout");
}

namespace {
// Struct_141061860_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141061860_owner {
    unsigned char _pad_0[0x430];
    void* userData;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_141061860_owner) == 0x438, "Struct_141061860_owner layout");
}

namespace {
// Struct_141061860_group: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141061860_group {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0xE8];
    void* masterConstraints;                       // 100  src: GUESS (low)
    unsigned short count;              // 108  src: GUESS (low)
    unsigned char _pad_10A[0x6];
    void* slaveConstraints;                       // 110  src: GUESS (low)
    int slaveCount;                         // 118  src: GUESS (low)
    unsigned char _pad_11C[0x4];
};
static_assert(sizeof(Struct_141061860_group) == 0x120, "Struct_141061860_group layout");
}
struct IAllocatorFunctor;
extern "C" void* hkpConstraintInstance_isEnabled(void* constr, unsigned char* outFlag);  // 140b642c0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" char DAT_143337678[];
extern "C" char vtbl_1417efb40[];

namespace {
inline unsigned vt58(char* o) { return ((unsigned int (*)(char*))(*(const hkpConstraintData_vtbl**)o)->getType)(o); }  // class: GUESS (confidence: low) (read, not recorded)
}

extern "C" long long sub_141061860(s64* list /* src: GUESS (low) */, BSFadeNode* obj /* src: GUESS (medium) */) {
    unsigned char scratch;  // src: GUESS (low) out-param for sub_140b642c0
    if (!obj) return 0;
    bhkNiCollisionObject* n = obj->GetBhkCollisionObject();
    if (!n) return 0;
    bhkWorldObject* body = n->body;
    if (!body) return 0;

    // walk the type chain returned by vfunc +0x10 looking for DAT_143337678
    Struct_141061860_typeNode* typeNode = (Struct_141061860_typeNode*)(char*)body->GetRTTI();  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    while (typeNode) {
        if ((char*)typeNode == bhkRigidBody_ms_RTTI) {
            found = true;
            break;
        }
        typeNode = (Struct_141061860_typeNode*)typeNode->next;
    }
    if (!found) return 0;

    Struct_141061860_group* group = (Struct_141061860_group*)body->referencedObject;  // src: GUESS (low)
    if (!group) return 0;
    Struct_141061860_owner* owner = (Struct_141061860_owner*)group->world;  // src: GUESS (medium)
    // owner's lock guards both arrays while they are scanned
    Opaque_141061860_lock* lock = (Opaque_141061860_lock*)(owner ? (char*)owner->userData : 0);  // src: GUESS (high) passed to lock fn
    if (lock) bhkWorld_LockForRead((char*)lock);

    bool ok = true;  // src: GUESS (high)
    int index = 0;  // src: GUESS (medium)
    int count = group->count;  // src: GUESS (medium)
    long long offset = 0;  // src: GUESS (medium)
    while (index < count) {
        if (!ok) goto done;
        {
            Struct_141061860_entry* entry = (Struct_141061860_entry*)*(char**)((char*)group->masterConstraints + offset);  // src: GUESS (medium)
            char* ownerObj = entry->ownerObj;  // src: GUESS (low)
            if (vt58(ownerObj) == 0xb)
                ok = true;
            else
                ok = (*(unsigned char*)hkpConstraintInstance_isEnabled(*(void**)((char*)group->masterConstraints + offset), &scratch) == 0);
        }
        ++index;
        offset += 0x40;
        count = group->count;
    }
    if (!ok) goto done;

    if (group->slaveCount > 0) {
        bool hit = false;  // src: GUESS (high)
        int iter = 0;  // src: GUESS (low)
        long long arrOff = 0;  // src: GUESS (low)
        do {
            if (hit) break;
            hit = false;
            void* entry = *(void**)((char*)group->slaveConstraints + arrOff);  // src: GUESS (low)
            if (*(unsigned char*)hkpConstraintInstance_isEnabled(entry, &scratch) != 0) {
                Struct_141061860_ee* ee = (Struct_141061860_ee*)*(char**)((char*)group->slaveConstraints + arrOff);  // src: GUESS (low)
                char* ownerObj = (char*)ee->ownerObj;  // src: GUESS (low)
                hit = (vt58(ownerObj) != 0xb);
            }
            ++iter;
            arrOff += 8;
        } while (iter < group->slaveCount);
        if (hit) {
            Struct_141061860_arr* arr = (Struct_141061860_arr*)(*list);  // src: GUESS (medium) array owner
            struct {
                void* vt;
                char* arr;
            } allocFn = {(void*)vtbl_1417efb40, (char*)arr};  // src: GUESS (low)
            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->itemCount, &allocFn, arr->capacity, 8);  // src: GUESS (medium)
            if (idx != 0xffffffffu)
                ((char**)arr->storage)[(unsigned long long)idx] = (char*)obj;
        }
    }
done:
    lock = (Opaque_141061860_lock*)(owner ? (char*)owner->userData : 0);
    if (lock) bhkWorld_UnlockForRead((char*)lock);
    return 0;
}
