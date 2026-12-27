// BGSMusicTrack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMusicTrack.h
#include "types/TESConditionItem.h"
#include "types/MemoryManager.h"
#include "types/TESCondition.h"
#include "types/BGSMusicTrack.h"
#include <stdint.h>
#include <windows.h>
#include "types/TESFile.h"
#include "types/BGSMusicSingleTrack.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char vtbl_141833d28[];
struct Node;
extern "C" void TESCondition_dtor(void* list);  // 1404a6810
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141833d28[];
extern "C" char DAT_141833cc8[];
extern "C" char* TESCondition_ctor(void* a);  // 1404a67f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long TESCondition_LoadCompact(void* a, TESFile* b);  // 1404a6980
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// sub_140326d00  name: BGSMusicTrack::TestCanPlay  // src: COMMONLIB (vtable slot 0x7: [[nodiscard]] bool TestCanPlay() const override)
// sub_140326d00 -- true when this->0x10 is null; false when DAT_143230778 is null; else sub_1404a6e20(this->0x10, g, g).
unsigned char BGSMusicTrack::TestCanPlay_140326d00() {
    SKD_FN(140326d00);
    TESCondition* condition = (TESCondition*)(this->conditions.head);  // src: GUESS (medium)
    if (!condition) return 1;
    if (!g_pPlayer) return 0;
    return condition->IsTrue((TESObjectREFR*)g_pPlayer, (TESObjectREFR*)g_pPlayer);
}

// sub_140326d30  name: BGSMusicTrack::BGSMusicTrack  // src: FO4_PDB (order: between 140326d00 and 140326df0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 23, here 26)
// sub_140326d30: BGSMusicTrack default constructor
BGSMusicTrack* BGSMusicTrack::Construct() {
    SKD_FN(140326d30);
    BGSMusicTrack* base = this;  // src: GUESS (medium) raw byte view of the object
    *reinterpret_cast<void**>(base) = vtbl_141833d28;
    base->trackStatus = 0;
    base->conditions.head = 0;
    *(uint32_t*)&base->unk18 = 0;
    return this;
}

// sub_140326d50  name: BGSMusicTrack::~BGSMusicTrack  // src: FO4_PDB (??1BGSMusicTrack@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 11.3)
// sub_140326d50: BSIMusicTrack/BGSMusicTrack ctor-style vtable set; releases held object (sub_1404a6810 + sub_1415a743c(v,8)) if non-null.
void** BGSMusicTrack::Destruct() {
    SKD_FN(140326d50);
    TESConditionItem* heldObj = (TESConditionItem*)this->conditions.head;  // src: GUESS (medium)
    ((void**)this)[0] = BGSMusicTrack_vftable;
    if (heldObj) {
        TESCondition_dtor(heldObj);
        operator_delete_sized(heldObj, 8);
        ((void**)this)[0] = BSIMusicTrack_vftable;
    } else {
        ((void**)this)[0] = BSIMusicTrack_vftable;
    }
    return (void**)BSIMusicTrack_vftable;
}

// sub_140326df0  name: BGSMusicTrack::LoadConditions  // src: FO4_PDB (BGSMusicTrack::LoadConditions, grow rv6 G1)
// Releases old list node at this+0x10, allocates a new node, stores it, and tail-calls sub_1404a6980.
long long BGSMusicTrack::LoadConditions(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(140326df0);
    BGSMusicSingleTrack* self = (BGSMusicSingleTrack*)this;
    // old list head; cleared before the new node is stored
    TESConditionItem* oldHead = self->conditions.head;  // src: GUESS (medium)
    if (oldHead) {
        TESCondition_dtor(oldHead);  // ClearNodeList
        operator_delete_sized(oldHead, 8);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* newNode = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium)
    if (newNode)
        newNode = TESCondition_ctor(newNode);
    *(char**)&self->conditions.head = newNode;
    return TESCondition_LoadCompact(newNode, apFile);  // LoadConditionList
}

// sub_140326ea0  name: BGSMusicTrack::~BGSMusicTrack  // src: COMMONLIB (vtable slot 0x0: ~BGSMusicTrack() override)
BGSMusicTrack* BGSMusicTrack::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140326ea0);
    TESConditionItem* conditionHead = this->conditions.head;  // src: GUESS (medium)
    (*(void**)this) = BGSMusicTrack_vftable;
    if (conditionHead) {
        TESCondition_dtor(conditionHead);
        operator_delete_sized(conditionHead, 8);
    }
    (*(void**)this) = BSIMusicTrack_vftable;
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
