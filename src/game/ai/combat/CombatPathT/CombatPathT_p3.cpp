// CombatPathT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathT.h
#include "types/CombatPathingRequestGeneric.h"
#include "types/MemoryManager.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPath.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "types/CombatPathingRequest.h"
#include <stdint.h>
#include "types/Actor.h"

namespace {
// Struct_140894340_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140894340_source {
    unsigned char _pad_0[0x118];
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_140894340_source) == 0x138, "Struct_140894340_source layout");
}

namespace {
// Struct_1408c0740_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c0740_src {
    unsigned char _pad_0[0x118];
    void* unk118;                       // 118
    unsigned short unk120;              // 120
    unsigned char _pad_122[0x6];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    void* unk138;                       // 138
    unsigned int unk140;                // 140
    unsigned int unk144;                // 144
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_1408c0740_src) == 0x150, "Struct_1408c0740_src layout");
}
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(char* self, void* w);  // 1408e44b0
extern "C" long long CombatPathDestinationLocation_SaveGame(char* self, BGSSaveGameBuffer* w);  // 1408db8f0
extern "C" void sub_14089b620(char* self, void* w);
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(char* a, BGSLoadGameBuffer* b);  // 1408e45b0
extern "C" void CombatPathDestinationLocation_LoadGame(char* a, BGSLoadGameBuffer* b);  // 1408db940
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" bool CombatPathManager_QueueRequest(void* mgr, void* self, void** out);  // 1408dc9d0
extern "C" void* DAT_143254a80;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_14195c818[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void CombatPathingRequest_ctor_87c50(void* self, void* other);  // 140887c50
extern "C" char DAT_14195c7a8[];
extern "C" void CombatPath_dtor_d8c20(CombatPath* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void CombatPath_Stop(CombatPath* self);  // 1408d91d0
extern "C" void operator_delete_sized(void* self, unsigned int size);  // 1415a743c
struct VObj;
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
extern "C" char DAT_141962cc0[];
extern "C" char DAT_141962c50[];
