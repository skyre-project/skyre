// name: `anonymous namespace'::PrepareRefrForSettlePassFunctor::operator()  // src: LE_MAP (??RPrepareRefrForSettlePassFunctor@?A0x27ce5bee@@QBE?AW4ForEachResult@BSContainer@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 6.6)
// sub_1401b3d80 -- collect one reference into a search result set.
// For a ref that has a loaded-3D root: every node returned by the root's collector whose
// kind is 4 (or which passes the ref's own filter) and is not kind 5 is appended, with its
// 32-byte bounds block, to the result array.  Then, for actors (form type 0x3e) that are
// not flagged "skip", the ref's extra-data handle and its owner are appended to the two
// pointer lists; for non-actors a pending flag on the root is pushed.
#include "types/bhkCharacterController.h"
#include "types/TESObjectREFR.h"
#include "polymorphic_object.h"
#include "types/Struct_14018c870.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"

namespace {
// Struct_NiPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1401b3d80_actor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401b3d80_actor {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3d80_actor) == 0x14, "Struct_1401b3d80_actor layout");
}

namespace {
// Struct_1401b3d80_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401b3d80_entry {
    unsigned char _pad_0[0x20];
    unsigned int motionType;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3d80_entry) == 0x24, "Struct_1401b3d80_entry layout");
}

namespace {
// Struct_1401b3d80_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401b3d80_node {
    unsigned char _pad_0[0x160];
    signed char motionType;  // +160  src: GUESS (medium)
    unsigned char _pad_161[0xCF];
    unsigned char bounds[0x8];  // 230  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401b3d80_node) == 0x238, "Struct_1401b3d80_node layout");
}

namespace {
// Struct_1401b3d80_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401b3d80_list {
    unsigned char _pad_0[0x8];
    unsigned char storage[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char capacity[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3d80_list) == 0x20, "Struct_1401b3d80_list layout");
}

// Opaque_1401b3d80_root: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b3d80_root;

namespace {
// Struct_1401b3d80_hits: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3d80_hits {
    unsigned long long storage;           // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3d80_hits) == 0x10, "Struct_1401b3d80_hits layout");
}

namespace {
// Struct_1401b3d80_collector: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3d80_collector {
    unsigned long long hits;           // 00  src: GUESS (low)
    unsigned long long penetrationUtils;           // 08  src: GUESS (medium)
    unsigned long long charControllers;           // 10  src: GUESS (medium)
    unsigned long long world;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3d80_collector) == 0x20, "Struct_1401b3d80_collector layout");
}
using namespace h11;

extern "C" unsigned long long CollectHavokRefObjectsRecursive_53330(Q root, Q out);  // 141053330
extern "C" char TESForm_TestFormFlags_e4950(Q ref);  // 1402e4950
extern "C" unsigned long long hkArrayUtil_reserveMore(Q allocObj, Q arr, Q elemSize);  // 140aa3780
extern "C" char IAnimationGraphManagerHolder_HasAnimationGraphManager(Q p);  // 140552eb0
extern "C" void bhkWorld_UpdatePosition(Q root, Q flag, bool);  // 14104cc30
extern "C" char Actor_GetRagdollPenetrationUtil(Q actor, Q outPtr);  // 140675330
extern "C" long long Actor_GetCollisionFilter(Q actor, Q out);  // 140690be0
extern "C" unsigned long long bhkRagdollPenetrationUtil_Initialize(Q p, Q root, Q v);  // 14105e8f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(Q arr, Q growFunctor, Q size, Q align);  // 140ce0a20
extern "C" unsigned long long Actor_GetCharController(Q actor);  // 140675310
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator> vftable

namespace {
// Counted pointer: refcount at +8, virtual deleting dtor in slot 0 when it drops to zero.
struct NiPtr {
    char* p;
    NiPtr() : p(0) {}
    ~NiPtr() {
        if (p && _InterlockedDecrement((volatile long*)&((Struct_NiPtr_p*)p)->unk08[0]) == 0)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct B32 {
    undefined8 a, b, c, d;
};  // 32-byte bounds block
struct GrowFunctor {
    void* vtbl;
    char* arr;
};
typedef char* (*GetRoot)(void*);
static inline char* root_of(void* ref) { return ((char* (*)(void*))(*(const TESObjectREFR_vtbl**)ref)->Get3D2)(ref); }  // class: GUESS (confidence: low) (read, not recorded)
}

extern "C" undefined8 sub_1401b3d80(Struct_1401b3d80_collector* collector /* src: GUESS (medium) */, longlong* ref /* src: GUESS (medium) */) {
    if (ref != 0) {
        Opaque_1401b3d80_root* root = (Opaque_1401b3d80_root*)root_of(ref);  // src: GUESS (high)
        ulonglong off = 0;
        if (root != 0) {
            ScrapArr8 found;  // src: GUESS (medium)
            CollectHavokRefObjectsRecursive_53330(root_of(ref), &found);
            int i = 0;  // src: GUESS (high)
            if (0 < found.size) {
                do {
                    Struct_1401b3d80_node* node = (Struct_1401b3d80_node*)*(char**)(found.data + off);  // src: GUESS (medium)
                    if (node != 0 && (node->motionType == 4 || TESForm_TestFormFlags_e4950(ref) != 0)) {
                        node = (Struct_1401b3d80_node*)*(char**)(found.data + off);
                        byte kind = node->motionType;  // src: GUESS (medium)
                        if (kind != 5) {
                            B32 bounds = *(B32*)node->bounds;  // src: GUESS (medium)
                            Struct_1401b3d80_hits* hits = (Struct_1401b3d80_hits*)collector->hits;  // src: GUESS (medium)
                            uint count = hits->count;  // src: GUESS (medium)
                            if (count == ((uint)hits->capacityAndFlags & 0x3fffffff)) {
                                hkArrayUtil_reserveMore(&obj_1420bce08, ((longlong*)hits), 0x30);
                                count = hits->count;
                            }
                            undefined8* entry = (undefined8*)((longlong)(int)count * 0x30 + (longlong)hits->storage);  // src: GUESS (medium)
                            if (entry != 0) {
                                *(B32*)entry = bounds;
                                ((Struct_1401b3d80_entry*)entry)->motionType = kind;
                                entry[5] = (undefined8)node;
                                count = hits->count;
                            }
                            hits->count = count + 1;
                        }
                    }
                    i = i + 1;
                    off = off + 8;
                } while (i < found.size);
            }
        }
        longlong* actor = 0;  // src: GUESS (high)
        if (*(char*)((longlong)ref + 0x1a) == '>')
            actor = ref;
        if (actor == 0 || ((((Struct_1401b3d80_actor*)actor)->formFlags >> 0x15) & 1) != 0) {
            // Non-actor (or skipped actor): push a pending flag on the root.
            if (root_of(ref) != 0 && actor == 0 && IAnimationGraphManagerHolder_HasAnimationGraphManager(ref + 7) != 0)
                bhkWorld_UpdatePosition(root_of(ref), 1, 1);
        } else {
            NiPtr handle;  // src: GUESS (medium)
            if (Actor_GetRagdollPenetrationUtil(actor, &handle.p) != 0) {
                if (handle.p[0x40] != 0) {
                    undefined1 filterBuf[8];  // src: GUESS (low)
                    Struct_14018c870* filterInfo = (Struct_14018c870*)Actor_GetCollisionFilter(actor, filterBuf);  // src: GUESS (medium)
                    char* hp = handle.p;
                    ushort filterFlags = filterInfo->collisionGroup;  // src: GUESS (low)
                    bhkRagdollPenetrationUtil_Initialize(hp, root_of(actor), filterFlags);
                }
                char* hp = handle.p;  // src: GUESS (medium)
                Struct_1401b3d80_list* list = (Struct_1401b3d80_list*)collector->penetrationUtils;  // src: GUESS (medium)
                GrowFunctor growFunctor = {vtbl_1417efb40, (char*)list};  // src: GUESS (medium)
                uint index = BSTArrayBase_AddUninitialized((char*)list->count, &growFunctor, *(uint*)list->capacity, 8);  // src: GUESS (medium)
                *(char**)(*(longlong*)list->storage + (ulonglong)index * 8) = hp;
            }
            longlong* ownerRef = (longlong*)Actor_GetCharController(actor);  // src: GUESS (medium)
            if (ownerRef != 0 && (long long)((bhkCharacterController*)ownerRef)->GetWorldImpl() == (longlong)collector->world) {
                Struct_1401b3d80_list* list = (Struct_1401b3d80_list*)collector->charControllers;  // src: GUESS (medium)
                GrowFunctor growFunctor = {vtbl_1417efb40, (char*)list};  // src: GUESS (medium)
                uint index = BSTArrayBase_AddUninitialized((char*)list->count, &growFunctor, *(uint*)list->capacity, 8);  // src: GUESS (medium)
                if (index != 0xffffffff)
                    *(longlong**)(*(longlong*)list->storage + (ulonglong)index * 8) = ownerRef;
            }
        }
    }
    return 1;
}
