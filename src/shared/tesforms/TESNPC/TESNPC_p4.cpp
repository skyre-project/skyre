// TESNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESNPC.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESNPC.cpp.
#include "types/PlayerCharacter.h"
#include "types/BGSSaveLoadGame.h"
#include "types/MemoryManager.h"
#include "types/TESRace.h"
#include "types/TESObjectARMO.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/TESNPC.h"
#include "mem_ref_release_array_helpers.h"
#include "types/InventoryChanges.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
#include "types/BipedAnim.h"

namespace {
// Struct_1403c2ae0_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403c2ae0_t {
    unsigned char _pad_0[0x24];
    unsigned int flags;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c2ae0_t) == 0x28, "Struct_1403c2ae0_t layout");
}

namespace {
// Struct_1403c2ae0_proc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c2ae0_proc {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1403c2ae0_proc) == 0x28, "Struct_1403c2ae0_proc layout");
}
struct BGSSaveLoadGame;

// Opaque_1403c2ae0_biped__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c2ae0_biped__p;
namespace {
// Struct_1403c2ae0_actor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c2ae0_actor {
    unsigned char _pad_0[0xF8];
    void* proc;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c2ae0_actor) == 0x100, "Struct_1403c2ae0_actor layout");
}
extern "C" void** DAT_143230778;
extern "C" char DAT_14209c9c0;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void* vtbl_14185f390[];
extern "C" void* vtbl_14185f358[];
extern "C" void AIProcess_Set3DUpdateFlag(void*, int);  // 140724600
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR*);  // 1402ebce0
extern "C" unsigned char TESActorBase_ShouldRunInitDefaultWorn(TESNPC*, void*);  // 1403b03c0
extern "C" void* TESObjectREFR_GetInventoryChanges(void*);  // 14022b2c0
extern "C" void sub_140237410(void*, void*, int);
extern "C" void TESNPC_InitDefaultWorn(TESNPC*, void*, bool, bool, bool, bool);  // 1403c4440
extern "C" void BipedAnim_InitNaked(void*, void*, TESObjectARMO*, unsigned);  // 140218730
extern "C" TESRace* TESRaceForm_GetFormRace(void*);  // 1401ef880
extern "C" void BipedAnim_dtor(void*);  // 140217d30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct Biped {
    volatile long rc;
};
struct BipedRef {
    Biped* p;
    __forceinline BipedRef(Biped* b) : p(b) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~BipedRef() {
        Biped* b = p;
        if (b && _InterlockedExchangeAdd(&b->rc, -1) == 1) {
            BipedAnim_dtor(b);
            operator_delete_sized(b, 0x2778);
        }
    }
};
struct ShouldRunVisitor {
    void** vptr;
    bool result;
};
struct InitWornVisitor {
    void** vptr;
    void* self;
    void* ref;
    BipedRef biped;
    void* extra;
    __forceinline InitWornVisitor(void* s, void* r, Biped* b, void* x) : vptr((void**)vtbl_14185f358), self(s), ref(r), biped(b), extra(x) {}
};
typedef Biped** (*GetBipedFn)(void*, bool);
}

// sub_1403c2ae0  name: TESNPC::InitParts  // src: FO4_PDB (?InitParts@TESNPC@@QEAAXPEAVTESObjectREFR@@AEBV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1403c2ae0 -- (re)initialise the worn equipment of `ref` for a biped (BSTSmartPointer
// `biped`).  Skips when the biped already has any of its 0x2a 2nd-bank slots loaded (unless
// forced).  Wakes the actor's process (sub_140724600(1)); when not yet loaded or forced,
// optionally consults a ShouldRunDefaultWornVisitor over the inventory changes
// (sub_14022b2c0 / sub_140237300) and runs the default outfit (sub_1403c4440).  Then refreshes
// the biped (sub_140218730) and visits worn items with InitWornVisitor (all, and for the
// player also the first-person set via sub_140237410(.., 0x29)) holding counted biped refs;
// finally re-syncs when this isn't the player's 1st-person biped (sub_1403c2940).
void TESNPC::InitParts(TESObjectREFR* ref /* src: GUESS (high) */, Opaque_1403c2ae0_biped__p* biped__p, bool force /* src: GUESS (medium) */) {
    SKD_FN(1403c2ae0);
    Biped** biped /* src: GUESS (medium) */ = (Biped**)biped__p;
    if (*biped && !force) {
        char* slot = (char*)&((BipedAnim*)(*biped))->bufferedObjects[0].item;  // src: GUESS (medium) 2nd-bank slot cursor
        for (unsigned i = 0; i < 0x2a; ++i, slot += 0x78)  // src: GUESS (medium) slot index
            if (*(void**)slot) return;
    }
    Struct_1403c2ae0_actor* actor = (Struct_1403c2ae0_actor*)(ref->formType == '>' ? ((char*)ref) : 0);  // src: GUESS (medium) actor-type ref
    if (actor && actor->proc) AIProcess_Set3DUpdateFlag(actor->proc, 1);
    if (!TESObjectREFR_Get3D2(ref) || force) {
        unsigned char run = TESActorBase_ShouldRunInitDefaultWorn(this, ref) | (unsigned char)force;  // src: GUESS (medium) run default outfit
        if ((this->bodyTintColorR || ((int)this->formID) == 7) &&
            !((((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 1) & 1)) {
            InventoryChanges* inv = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(ref);  // src: GUESS (medium) inventory changes
            if (inv) {
                ShouldRunVisitor v;  // src: GUESS (medium) ShouldRunDefaultWornVisitor
                v.vptr = vtbl_14185f390;
                v.result = true;
                inv->VisitWornItems(&v);
                run = v.result;
            }
        }
        if (run) {
            bool def = true;  // src: GUESS (low) default-outfit flag
            if (actor) {
                Struct_1403c2ae0_proc* proc = (Struct_1403c2ae0_proc*)actor->proc;  // src: GUESS (low) actor process
                if (proc) {
                    char* t = proc->unk20 ? (char*)&proc->unk18 : 0;  // src: GUESS (low) process sub-object
                    if (t && ((((Struct_1403c2ae0_t*)t)->flags >> 21) & def)) def = false;
                }
            }
            TESNPC_InitDefaultWorn(this, ref, true, def, false, false);
        }
    }
    Biped* b = *biped;  // src: GUESS (medium) biped handle
    if (b) {
        TESObjectARMO* nif = this->skin;  // src: GUESS (low) skin node
        if (!nif && this->race) nif = (TESObjectARMO*)(this->race->skin);
        BipedAnim_InitNaked(*biped, this->race, nif, this->actorData.actorBaseFlags & 1);
        b = *biped;
    }
    if (b) {
        InventoryChanges* inv = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(ref);  // src: GUESS (medium) inventory changes
        void* x = ::TESRaceForm_GetFormRace(ref->data.objectReference);  // src: GUESS (low) extra data
        if (inv) {
            InitWornVisitor v((char*)this, (char*)ref, *biped, x);  // src: GUESS (medium) InitWornVisitor
            inv->VisitWornItems(&v);
        }
    }
    if ((void**)ref == g_pPlayer && !bDisableGearedUp_General && *biped) {
        InventoryChanges* inv = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(ref);  // src: GUESS (medium) inventory changes [retyped inv -> InventoryChanges: GUESS (confidence: medium), read off the code]
        void* x = ::TESRaceForm_GetFormRace(ref->data.objectReference);  // src: GUESS (low) extra data
        if (inv) {
            InitWornVisitor v((char*)this, (char*)ref, *biped, x);  // src: GUESS (medium) InitWornVisitor
            sub_140237410(inv, &v, 0x29);
        }
    }
    if (*biped != *((Biped * *(*)(void*, bool))(*(const PlayerCharacter_vtbl**)g_pPlayer)->GetBiped1)(g_pPlayer, true))
        this->FixDisplayedHeadParts(ref, 0);
}

// sub_1403c5850  name: TESNPC::ClearHeadParts  // src: FO4_PDB (order: between 1403c2e00 and 1403c5b00; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 124, here 135)
// sub_1403c5850 -- release the heap block at +0x238 through the MemoryManager (lazy singleton init) and clear it plus the flag byte at +0x240.
void TESNPC::ClearHeadParts() {
    SKD_FN(1403c5850);
    BGSHeadPart** headParts = this->headParts;
    unsigned char savedFlag = (this->numHeadParts);  // src: GUESS (low)
    if (headParts) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(headParts, 0);
        this->headParts = nullptr;
        this->numHeadParts = 0;
        return;
    }
    this->numHeadParts = savedFlag;
}
