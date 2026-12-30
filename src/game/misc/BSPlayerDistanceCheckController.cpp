// BSPlayerDistanceCheckController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlayerDistanceCheckController.h
#include "types/PlayerCharacter.h"
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include "types/BSPlayerDistanceCheckController.h"
#include <windows.h>
#include "types/TESObjectREFR.h"
#include "types/NiObjectNET.h"
#include <intrin.h>

namespace {
// Struct_140738120_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140738120_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140738120_rtti) == 0x10, "Struct_140738120_rtti layout");
}

namespace {
// Struct_140738270_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140738270_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140738270_rtti) == 0x10, "Struct_140738270_rtti layout");
}
struct PlayerCharacter;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141922cb8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_14331c4a8[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140737f40  name: BSPlayerDistanceCheckController::CreateClone  // src: FO4_PDB (BSPlayerDistanceCheckController::CreateClone, vttail_end sim 0.71)
// Allocates and initialises a BSPlayerDistanceCheckController from a1's fields, then calls sub_140ef7cf0.
NiObject* BSPlayerDistanceCheckController::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140737f40);
    BSPlayerDistanceCheckController* clone;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPlayerDistanceCheckController* mem = (BSPlayerDistanceCheckController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    clone = mem;
    if (mem) {
        mem->NiTimeController::Construct();  // NiTimeController::Construct
        (*(void**)(clone)) = BSPlayerDistanceCheckController_vftable;
        *(uint32_t*)&clone->firstDistanceThreshold = 0xBF800000u;
        clone->secondDistanceThreshold = 0xBF800000u;
        *(unsigned*)&clone->checkDistance = 0xBF800000u;  // float bit pattern -1.0f
        clone->pfnCallback = 0;
        clone->flags |= 0x100u;
    } else {
        clone = 0;
    }
    clone->pfnCallback = this->pfnCallback;
    clone->firstDistanceThreshold = this->firstDistanceThreshold;
    clone->secondDistanceThreshold = this->secondDistanceThreshold;
    this->CopyMembers(clone, (clib::BSTScatterTable*)kCloning);  // src: GUESS (low)
    return clone;  // src: GUESS (low)
}

// sub_140738050  name: BSPlayerDistanceCheckController::BSPlayerDistanceCheckController  // src: FO4_PDB (BSPlayerDistanceCheckController::BSPlayerDistanceCheckController, Diaphora partial match (Same low complexity and names, ratio 0.884), agrees with candidate rank 1)
BSPlayerDistanceCheckController* BSPlayerDistanceCheckController::Construct() {
    SKD_FN(140738050);
    this->NiTimeController::Construct();
    *(void**)this = BSPlayerDistanceCheckController_vftable;
    *(uint32_t*)&this->firstDistanceThreshold = 0xBF800000u;
    this->secondDistanceThreshold = 0xBF800000u;
    this->flags |= 0x100;
    return this;
}

namespace {
// Struct_140738120_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (used as BSPlayerDistanceCheckController by the code it comes from or goes to, field names from there)
struct Struct_140738120_this_a {
    unsigned char _pad_0[0x48];
    float firstDistanceThreshold[1];  // 48
};
}

// sub_140738120  name: BSPlayerDistanceCheckController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of BSPlayerDistanceCheckController, by order between named slots)
// Per-frame distance/threshold update: walks a list via vfunc[0x10], computes distance to a target, and invokes the callback at a1+0x58.
void BSPlayerDistanceCheckController::Update(void* /*data*/) {
    SKD_FN(140738120);
    if (!this->pfnCallback) return;
    if (!g_pPlayer) return;
    NiObjectNET* target = this->target;
    if (!target) return;

    Struct_140738120_rtti* rtti = (Struct_140738120_rtti*)target->GetRTTI();  // src: GUESS (medium)
    bool rttiMatch;  // src: GUESS (medium)
    // Walk the parent RTTI chain looking for the expected type.
    if (rtti) {
        while ((char*)rtti != NiAVObject_ms_RTTI) {
            rtti = (Struct_140738120_rtti*)rtti->next;
            if (!rtti) goto L7;
        }
        rttiMatch = true;
    } else {
    L7:
        rttiMatch = false;
    }

    unsigned index = 0;  // src: GUESS (medium)
    float* pos = 0;  // src: GUESS (low)
    if (rttiMatch) pos = (float*)target;
    float dist = 0.0f;  // src: GUESS (medium)
    if (pos) {
        PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
        float dz = player->data.location.z - pos[0x2a];  // src: GUESS (low)
        float dx = player->data.location.x - pos[0x28];  // src: GUESS (low)
        float dy = player->data.location.y - pos[0x29];  // src: GUESS (low)
        float sumXY = dy * dy + dx * dx;  // src: GUESS (low)
        float sumSq = sumXY + dz * dz;  // src: GUESS (low)
        dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumSq)));
        if (this->checkDistance > -1.0f) {
            do {
                float threshold = this->checkDistance;  // src: GUESS (medium)
                long long keyIdx = index;  // src: GUESS (low)
                if (index > 1) keyIdx = 1;
                float key = ((Struct_140738120_this_a*)this)->firstDistanceThreshold[keyIdx];  // src: GUESS (medium)
                int dir = 0;  // src: GUESS (low)
                bool shouldCall = false;  // src: GUESS (medium)
                if (threshold <= key) {
                    if (dist > key) {
                        dir = 0;
                        shouldCall = true;
                    }
                } else if (dist < key) {
                    dir = 1;
                    shouldCall = true;
                }
                if (shouldCall)
                    ((void (*)(float*, unsigned, int))this->pfnCallback)(pos, index, dir);
                ++index;
            } while ((int)index < 2);
        }
        this->checkDistance = dist;
    }
}

// sub_140738270  name: BSPlayerDistanceCheckController::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of BSPlayerDistanceCheckController, by order between named slots)
// sub_140738270: follow list from this->[0x38] (via vslot 0x10) to sentinel DAT_14331c4a8; 1 if found, else 0
bool BSPlayerDistanceCheckController::TargetIsRequiredType() {
    SKD_FN(140738270);
    NiObjectNET* target = this->target;
    if (!target)
        return 0;
    Struct_140738270_rtti* rtti = (Struct_140738270_rtti*)target->GetRTTI();  // src: GUESS (medium) RTTI node pointer returned by vslot 0x02
    if (!rtti)
        return 0;
    while ((char*)rtti != NiAVObject_ms_RTTI) {
        rtti = (Struct_140738270_rtti*)rtti->next;  // parent link of the RTTI node
        if (!rtti)
            return 0;
    }
    return 1;
}

// sub_1407382b0  name: BSPlayerDistanceCheckController::`scalar deleting destructor'  // src: LE_MAP (??_GBSPlayerDistanceCheckController@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPlayerDistanceCheckController; was: BSPlayerDistanceCheckController::~BSPlayerDistanceCheckController (src: FNV_XBOX_PDB))
// BSPlayerDistanceCheckController scalar deleting destructor (vtable store, base dtor, optional sized delete).
BSPlayerDistanceCheckController* BSPlayerDistanceCheckController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407382b0);
    *((void**)this) = BSPlayerDistanceCheckController_vftable;
    this->dtor();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140738110  name: BSPlayerDistanceCheckController::SetCallback  // src: FO4_PDB (order: between 140738050 and 140738120; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
void BSPlayerDistanceCheckController::SetCallback(unsigned long long b) {
    SKD_FN(140738110);
    *(unsigned long long*)&this->pfnCallback = b;
}
