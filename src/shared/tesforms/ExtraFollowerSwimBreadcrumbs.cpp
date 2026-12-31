// ExtraFollowerSwimBreadcrumbs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFollowerSwimBreadcrumbs.h
#include "types/ExtraFollowerSwimBreadcrumbs.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "skd_ints.h"

namespace {
// Struct_140187020_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140187020_next {
    unsigned char _pad_0[0x8];
    unsigned char nextLink[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140187020_next) == 0x10, "Struct_140187020_next layout");
}

// Opaque_140187020_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140187020_data;

namespace {
// Struct_140187020_freeList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140187020_freeList {
    void* breadcrumb;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140187020_freeList) == 0x10, "Struct_140187020_freeList layout");
}
extern "C" char DAT_1417ed590[];
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ClearLinkedNodeChain_8e9d0(void*);  // 14018e9d0
extern "C" char vtbl_1417ed590[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
// Struct_1401870f0_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401870f0_rec_2 {
    unsigned char _pad_0[0x14];
    int endY;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1401870f0_rec_2) == 0x18, "Struct_1401870f0_rec_2 layout");
}
namespace {
// Struct_1401870f0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401870f0_n {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401870f0_n) == 0x10, "Struct_1401870f0_n layout");
}
namespace {
// Struct_1401870f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401870f0_node {
    long long breadcrumb;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401870f0_node) == 0x10, "Struct_1401870f0_node layout");
}
namespace {
// Struct_1401870f0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401870f0_obj {
    unsigned char _pad_0[0x10];
    int leaderState;                    // 10  // src: FO4_PDB (confidence: medium) (ExtraFollowerSwimBreadcrumbs::eLeaderState)
    int leaderX;                          // 14  src: GUESS (low)
    int leaderY;                          // 18  src: GUESS (low)
    int leaderZ;                          // 1C  src: GUESS (low)
    int leaderNavMeshID;                // 20  // src: FO4_PDB (confidence: medium) (ExtraFollowerSwimBreadcrumbs::LeaderNavMeshID)
    unsigned char _pad_24[0x4];
    unsigned char breadcrumbs[0x8];  // +28  src: GUESS (medium)
    void* nextBreadcrumbNode;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401870f0_obj) == 0x38, "Struct_1401870f0_obj layout");
}
namespace {
// Struct_1401870f0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401870f0_rec {
    int startX;                          // 00  src: GUESS (low)
    int startY;                          // 04  src: GUESS (low)
    int startZ;                          // 08  src: GUESS (low)
    int leaderNavMeshID;                          // 0C  src: GUESS (medium)
    long long endX;                    // 10  src: GUESS (low)
    int endZ;                          // 18  src: GUESS (low)
    int endNavMeshId;                          // 1C  src: GUESS (medium)
    bool isSwimming;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1401870f0_rec) == 0x28, "Struct_1401870f0_rec layout");
}

// sub_140187020  name: ExtraFollowerSwimBreadcrumbs::~ExtraFollowerSwimBreadcrumbs  // src: FO4_PDB (??1ExtraFollowerSwimBreadcrumbs@@UEAA@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// ExtraFollowerSwimBreadcrumbs dtor: vtable fixup, free list at +0x28, restore BSExtraData vtable.
void** ExtraFollowerSwimBreadcrumbs::Destruct() {
    SKD_FN(140187020);
    void** obj = (void**)this;  // src: GUESS (medium)
    Struct_140187020_freeList* freeList;  // src: GUESS (medium)  // list head sits at +0x28
    Struct_140187020_freeList* node;  // src: GUESS (medium)
    Struct_140187020_next* next;  // src: GUESS (medium)
    void** nextLink;  // src: GUESS (medium)
    Opaque_140187020_data* data;  // src: GUESS (medium)
    *obj = ExtraFollowerSwimBreadcrumbs_vftable;
    freeList = (Struct_140187020_freeList*)(obj + 5);
    node = (Struct_140187020_freeList*)(obj + 5);
    if (freeList) {
        // first pass: release each node's payload (0x24-byte block)
        do {
            operator_delete_sized(node->breadcrumb, 0x24);
            node = (Struct_140187020_freeList*)node->next;
        } while (node);
    }
    // second pass: unlink and release remaining entries (0x10-byte blocks)
    for (next = (Struct_140187020_next*)freeList->next; next; freeList->next = next) {
        nextLink = (void**)&next->nextLink;
        next = (Struct_140187020_next*)*nextLink;
        *nextLink = nullptr;
        data = (Opaque_140187020_data*)freeList->next;
        if (data) {
            ClearLinkedNodeChain_8e9d0(data);
            operator_delete_sized(data, 0x10);
        }
    }
    freeList->breadcrumb = nullptr;
    *obj = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_14018f250  name: ExtraFollowerSwimBreadcrumbs::~ExtraFollowerSwimBreadcrumbs  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraFollowerSwimBreadcrumbs())
// ExtraFollowerSwimBreadcrumbs scalar deleting dtor: free list at +0x28, base dtor, optional free(this,0x38)
ExtraFollowerSwimBreadcrumbs* ExtraFollowerSwimBreadcrumbs::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14018f250);
    ExtraFollowerSwimBreadcrumbs* self = this;  // src: GUESS (high)
    // list head lives at +0x28; each node holds its payload at [0] and next at [1]
    Struct_140187020_freeList* node = (Struct_140187020_freeList*)&self->crumbs;  // src: GUESS (medium)
    // set vtable to the derived class while the list is freed
    *(void**)self = ExtraFollowerSwimBreadcrumbs_vftable;
    if (node != 0) {
        do {
            // free each node's payload (size 0x24)
            operator_delete_sized(node->breadcrumb, 0x24);
            node = (Struct_140187020_freeList*)node->next;
        } while (node);
    }
    ClearLinkedNodeChain_8e9d0(&self->crumbs);  // ClearLinkedNodeChain
    // restore the base vtable after cleanup
    *(void**)self = BSExtraData_vftable;
    // deleting variant: release the object's own 0x38-byte block
    if ((freeSelf & 1) != 0)
        operator_delete_sized(self, 0x38);
    return self;
}

// sub_140186fd0  name: ExtraFollowerSwimBreadcrumbs::ExtraFollowerSwimBreadcrumbs  // src: LE_MAP (??0ExtraFollowerSwimBreadcrumbs@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140186fd0: ExtraFollowerSwimBreadcrumbs constructor
ExtraFollowerSwimBreadcrumbs* ExtraFollowerSwimBreadcrumbs::Construct_140186fd0() {
    SKD_FN(140186fd0);
    (*(void**)this) = vtbl_1417ed590;
    this->next = 0;
    this->leaderState = 0;
    this->leaderLocation.x = NiPoint3_ZERO;
    this->leaderLocation.y = g_HighProcessData_ctor_float;
    this->leaderLocation.z = g_HighProcessData_ctor_float_2;
    this->leaderNavMeshID = 0;
    this->crumbs.item = 0;
    this->crumbs.next = 0;
    return this;
}

// sub_1401870f0  name: ExtraFollowerSwimBreadcrumbs::UpdateLeaderInfo  // src: LE_MAP (?UpdateLeaderInfo@ExtraFollowerSwimBreadcrumbs@@QAE_NW4BREADCRUMB_STATE@@VNiPoint3@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401870f0 -- on a state change (param_2 != current), snapshot the object's prior state into
// a new 0x24 record appended to the history list at param_1+0x28, then store the new state. tag(0x61).
unsigned long long ExtraFollowerSwimBreadcrumbs::UpdateLeaderInfo(int newState /* src: GUESS (medium) */, unsigned* newVals /* src: GUESS (low) */, u64 newExtra /* src: GUESS (low) */) {
    SKD_FN(1401870f0);
    Struct_1401870f0_obj* obj /* src: GUESS (medium) */ = (Struct_1401870f0_obj*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);

    u64 result = 0;  // src: GUESS (medium)
    if (newState != 0) {
        // Only record history when the state actually changes from a non-zero prior state.
        if (newState != obj->leaderState && obj->leaderState != 0) {
            Struct_1401870f0_rec* rec = (Struct_1401870f0_rec*)MMAlloc(0x24);  // src: GUESS (medium)
            if (rec != 0) {
                rec->startX = 0;
                rec->startZ = 0;
                rec->endX = 0;
                rec->endZ = 0;
            }
            rec->startX = obj->leaderX;
            rec->startY = obj->leaderY;
            rec->startZ = obj->leaderZ;
            rec->leaderNavMeshID = obj->leaderNavMeshID;
            *(int*)&rec->endX = newVals[0];
            ((Struct_1401870f0_rec_2*)rec)->endY = newVals[1];
            rec->endZ = newVals[2];
            rec->endNavMeshId = newExtra;
            rec->isSwimming = (newState == 2);

            Struct_1401870f0_node* tail = (Struct_1401870f0_node*)&obj->breadcrumbs[0];  // src: GUESS (medium)
            for (Struct_1401870f0_n* n = (Struct_1401870f0_n*)obj->nextBreadcrumbNode; n != 0; n = (Struct_1401870f0_n*)n->next)  // src: GUESS (medium)
                tail = (Struct_1401870f0_node*)n;
            if (tail->breadcrumb == 0) {
                tail->breadcrumb = (long long)rec;
            } else {
                Struct_1401870f0_node* node = (Struct_1401870f0_node*)MMAlloc(0x10);  // src: GUESS (medium)
                if (node == 0) {
                    tail->next = 0;
                } else {
                    node->breadcrumb = (long long)rec;
                    node->next = 0;
                    tail->next = (long long)node;
                }
            }
            result = 1;
        }
        obj->leaderX = newVals[0];
        obj->leaderY = newVals[1];
        obj->leaderZ = newVals[2];
        obj->leaderNavMeshID = newExtra;
        obj->leaderState = newState;
    }
    return result;
}

// sub_1401872c0  name: ExtraFollowerSwimBreadcrumbs::GetItem  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
ExtraFollowerSwimBreadcrumb* ExtraFollowerSwimBreadcrumbs::GetItem() {
    SKD_FN(1401872c0);
    return this->crumbs.item;
}
