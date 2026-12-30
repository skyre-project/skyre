// BSDoorHavokController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDoorHavokController.h
#include "types/TESObjectREFR.h"
#include "types/BSDoorPendingEntry.h"
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include "types/BSDoorHavokController.h"
#include <windows.h>
#include "types/NiControllerManager.h"
#include "types/NiObjectNET.h"
#include "types/NiNode.h"
#include "types/NiControllerSequence.h"
#include "types/FixedStrings.h"
#include "types/NiTimeControllerState.h"
#include "types/NiAVObject.h"
#include "types/NiMultiTargetTransformController.h"

namespace {
// Struct_140737b60_root: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140737b60_root {
    unsigned char _pad_0[0x18];
    char* mgr;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140737b60_root) == 0x20, "Struct_140737b60_root layout");
}

namespace {
// Struct_140737b60_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140737b60_cur_2 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140737b60_cur_2) == 0x10, "Struct_140737b60_cur_2 layout");
}

// Opaque_140737940_initData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140737940_initData;

namespace {
struct Struct_140737b60_cur;
}

namespace {
// Struct_140737b60_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140737b60_cur {
    unsigned char _pad_0[0x8];
    Struct_140737b60_cur* unk08;  // 08
};
static_assert(sizeof(Struct_140737b60_cur) == 0x10, "Struct_140737b60_cur layout");
}
extern "C" char DAT_141922af0[];
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" char DAT_14331dd58[];
extern "C" char DAT_143244320[];
extern "C" void* DAT_143244310;
extern "C" void* DAT_143244318;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_1407379f0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407379f0_src;
extern "C" void NiTimeController_CopyMembers(void* self, NiTimeController* dst, void* table);
struct MemoryManager;
struct NiTimeController;
namespace {
// Struct_140737a70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140737a70_unk00 {
    unsigned char _pad_0[0x140];
    unsigned char unk140[0x8];  // 140  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140737a70_unk00) == 0x148, "Struct_140737a70_unk00 layout");
}
namespace {
// Struct_140737a70_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140737a70_v6 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned short flags;  // 10  src: GUESS (low) (field of BSDoorHavokController)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140737a70_v6) == 0x18, "Struct_140737a70_v6 layout");
}
extern "C" NiTimeController* NiTimeController_ctor(NiTimeController* self);
extern "C" char DAT_143244348[];
namespace {
struct Struct_140737d40_unlinked;
}
namespace {
// Struct_140737d40_unlinked: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140737d40_unlinked {
    unsigned char _pad_0[0x8];
    Struct_140737d40_unlinked* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140737d40_unlinked) == 0x10, "Struct_140737d40_unlinked layout");
}
extern "C" void LinkedList_ClearNodes(void* self);

// sub_140737940  name: BSDoorHavokController::CreateClone  // src: FO4_PDB (BSDoorHavokController::CreateClone, vttail_end sim 0.82)
// sub_140737940: allocate and init a BSDoorHavokController (0x50 bytes), run follow-up init, clear flag bit 3.
BSDoorHavokController* BSDoorHavokController::CreateClone(Opaque_140737940_initData* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140737940);
    BSDoorHavokController* obj;  // src: GUESS (medium)
    try {
        // one-time init of the memory manager, guarded by the flag
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        obj = (BSDoorHavokController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (low)
        if (obj) {
            // NiTimeController base ctor, then install the BSDoorHavokController vtable
            obj->Construct();  // src: GUESS (low)
            (*(void**)(obj)) = BSDoorHavokController_vftable;
            obj->first = 0;
        } else {
            obj = 0;
        }
        this->CopyMembers(obj, (clib::BSTScatterTable*)kCloning);  // src: GUESS (low)
        // clear flag bit 3
        obj->flags &= 0xfff7;
    } catch (...) {
        throw;
    }
    return obj;  // src: GUESS (low)
}

// sub_140737a20  name: BSDoorHavokController::BSDoorHavokController  // src: FO4_PDB (BSDoorHavokController::BSDoorHavokController, name bridge: our GUESS name, sim 0.91, call graph consistent)
// sub_140737a20: BSDoorHavokController ctor - base ctor, clear +0x48 flag, set vtable, return this.
BSDoorHavokController* BSDoorHavokController::Construct_140737a20() {
    SKD_FN(140737a20);
    this->Construct();
    this->first = 0;
    (*(void**)this) = BSDoorHavokController_vftable;
    return this;
}

// sub_140737b60  name: BSDoorHavokController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of BSDoorHavokController, by order between named slots)
// Releases a node into a global free list under the critical section (sub_140737b60).
void BSDoorHavokController::Update(void* data) {
    SKD_FN(140737b60);
    if (((*(unsigned char*)&this->flags) >> 3) & 1) {
    } else {
        return;
    }
    if (this->first) {
        this->first = 0;
        return;
    }
    NiNode* node = nullptr;  // src: GUESS (medium)
    Struct_140737b60_root* root = nullptr;  // src: GUESS (low)
    NiObjectNET* target = this->target;
    if (target) {
        NiNode* targetNode = target->AsNode();  // src: GUESS (medium)
        node = targetNode;
        if (targetNode && *(unsigned short*)((char*)targetNode + 0x122)) {
            root = (Struct_140737b60_root*)**(char***)((char*)targetNode + 0x118);
        }
    }
    if (root) {
        char* mgr = root->mgr;  // src: GUESS (low)
        if (mgr) {
            Struct_140737b60_cur* head = (Struct_140737b60_cur*)(*(void* (**)(void*))(*(char**)mgr + 0x10))(mgr);  // src: GUESS (low)
            Struct_140737b60_cur_2* cur = (Struct_140737b60_cur_2*)head;  // src: GUESS (low)
            bool found = false;
            while (cur) {
                if ((char*)cur == NiControllerManager_ms_RTTI) {
                    found = true;
                    break;
                }
                cur = (Struct_140737b60_cur_2*)cur->next;
            }
            NiControllerManager* ownerObj = (NiControllerManager*)(found ? mgr : nullptr);  // src: GUESS (low)
            if (ownerObj) {
                FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
                NiControllerSequence* seqA = ownerObj->GetSequenceByName(&fixedStrings->open);  // src: GUESS (low)
                if (seqA && seqA->state != 1) {
                    FixedStrings* fixedStrings2 = FixedStrings_GetSingleton();  // src: GUESS (medium)
                    NiControllerSequence* seqB = ownerObj->GetSequenceByName(&fixedStrings2->close);  // src: GUESS (low)
                    if (seqB && seqB->state != 1) {
                        this->flags &= 0xfff7;
                        TESObjectREFR* ref3D = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(node);  // src: GUESS (medium)
                        if (ref3D) {
                            EnterCriticalSection((LPCRITICAL_SECTION)BSDoorHavokController_ListCritSection);
                            if (DoorsToReenable) {
                                if (MemoryManager_Instance_uiinitFence != 2)
                                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                BSDoorPendingEntry* alloc = (BSDoorPendingEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
                                BSDoorPendingEntry* entry = alloc;  // src: GUESS (low)
                                if (alloc) {
                                    alloc->item = DoorsToReenable;
                                    alloc->next = 0;
                                } else {
                                    entry = 0;
                                }
                                *(void**)&entry->next = g_BSDoorHavokController_pBSDoorPendingEntry;
                                g_BSDoorHavokController_pBSDoorPendingEntry = entry;
                            }
                            DoorsToReenable = ref3D;
                            LeaveCriticalSection((LPCRITICAL_SECTION)BSDoorHavokController_ListCritSection);
                        }
                    }
                }
            }
        }
    }
}

// sub_140737ec0  name: BSDoorHavokController::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of BSDoorHavokController, by order between named slots)
// sub_140737ec0: returns true if the object at this+0x38 is non-null and its virtual slot +0x18 returns non-null.
bool BSDoorHavokController::TargetIsRequiredType() {
    SKD_FN(140737ec0);
    NiObjectNET* v = this->target;
    if (!v)
        return false;
    return v->AsNode() != nullptr;
}

// sub_140737ef0  name: BSDoorHavokController::~BSDoorHavokController  // src: FNV_XBOX_PDB (vtable slot 0x0 of BSDoorHavokController, by order between named slots)
BSDoorHavokController* BSDoorHavokController::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140737ef0);
    (*(void**)this) = BSDoorHavokController_vftable;
    this->dtor();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_1407379f0  name: BSDoorHavokController::CopyMembers  // src: FO4_PDB (BSDoorHavokController::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int BSDoorHavokController::CopyMembers_1407379f0(BSDoorHavokController* pkDest /* name src: FO4_PDB */, void* kCloning__p) {
    SKD_FN(1407379f0);
    NiTimeControllerState* dst /* src: GUESS (low) */ = (NiTimeControllerState*)this;
    Opaque_1407379f0_src* kCloning /* name src: FO4_PDB */ = (Opaque_1407379f0_src*)kCloning__p;
    NiTimeController_CopyMembers(dst, pkDest, kCloning);
    // clear flag bit 0x8 on this object after the field copy
    pkDest->flags &= (uint16_t)~8u;
    return 0xFFF7u;
}

// sub_140737a70  name: BSDoorHavokController::AttachController  // src: FO4_PDB (BSDoorHavokController::AttachController, Diaphora partial match (Local affinity, ratio 0.705), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140737a70: get-or-create BSDoorHavokController on a havok-bearing object and flag it.
// static
void BSDoorHavokController::AttachController(TESObjectREFR* apDoor /* name src: FO4_PDB */) {
    SKD_FN(140737a70);
    if (!apDoor)
        return;
    NiAVObject* /* src: FO4_PDB */ avObject = apDoor->Get3D2();
    if (!avObject)
        return;
    NiNode* node = avObject->AsNode();
    if (!node)
        return;
    NiMultiTargetTransformController* controller = node->GetController(BSDoorHavokController_ms_RTTI);
    if (controller) {
        controller->flags |= 8;
        ((char*)controller)[0x48] = 1;
        return;
    }
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140737a70_v6* newController = (Struct_140737a70_v6*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (confidence: medium)
    if (newController) {
        NiTimeController_ctor((NiTimeController*)newController);
        newController->vtbl = BSDoorHavokController_vftable;
        ((char*)newController)[0x48] = 0;
    } else {
        newController = 0;
    }
    ((BSDoorHavokController*)newController)->SetTarget(node);
    newController->flags |= 8;
    ((char*)newController)[0x48] = 1;
}

// sub_140737d40  name: BSDoorHavokController::ReenableDoors  // src: FO4_PDB (BSDoorHavokController::ReenableDoors, obj order: same position between paired neighbours, sim 0.88)
// Drains the global list at DAT_143244310/DAT_143244318: calls vfunc +0x330 on the head, unlinks nodes, then releases them.
// static
void* BSDoorHavokController::ReenableDoors() {
    SKD_FN(140737d40);
    TESObjectREFR* /* src: FO4_PDB */ head;  // src: GUESS (medium) (global list head, returned)
    BSDoorPendingEntry* tail;  // src: GUESS (medium) (node taken from DAT_143244318)
    Struct_140737d40_unlinked* unlinked;  // src: GUESS (medium) (same node, unlinked and released)
    BSDoorPendingEntry* zeroLink = 0;  // src: GUESS (low) (null link written into the node)
LABEL_1:
    head = (TESObjectREFR*)DoorsToReenable;
    tail = (BSDoorPendingEntry*)g_BSDoorHavokController_pBSDoorPendingEntry;
    while (tail || head) {
        // Vfunc +0x330 on the head node (slot not in the known vtbl layout).
        head->InitHavok();
        tail = (BSDoorPendingEntry*)g_BSDoorHavokController_pBSDoorPendingEntry;
        if (g_BSDoorHavokController_pBSDoorPendingEntry) {
            // Unlink the tail node (LinkedList_ClearNodes), then free it, and restart the scan.
            unlinked = (Struct_140737d40_unlinked*)g_BSDoorHavokController_pBSDoorPendingEntry;
            g_BSDoorHavokController_pBSDoorPendingEntry = unlinked->next;
            DoorsToReenable = tail->item;
            tail->next = zeroLink;
            LinkedList_ClearNodes(unlinked);
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(tail, 0x10);
            goto LABEL_1;
        }
        head = 0;
        DoorsToReenable = 0;
    }
    return head;  // src: GUESS (low)
}
