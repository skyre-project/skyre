// CombatPathT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathT.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatPath.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <windows.h>
#include "types/CombatPathingRequest.h"
#include <stdint.h>
#include <new>
#include "types/PathingRequest.h"
#include <string.h>
#include "types/Actor.h"
struct Actor;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatPath;
struct CombatPathingRequest;
struct CombatProjectileAimController;
struct MemoryManager;
struct PathingStreamLoadGame;
struct PathingStreamSaveGame;

namespace {
// Struct_14085eb50_srcReq: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085eb50_srcReq {
    unsigned char _pad_0[0x100];
    unsigned int unk100;                // 100
    unsigned int unk104;                // 104
    unsigned int unk108;                // 108
    unsigned char _pad_10C[0x4];
    void* unk110;                       // 110
    void* unk118;                       // 118
    unsigned short unk120;              // 120
    unsigned char _pad_122[0x6];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    void* unk138;                       // 138
    void* unk140;                       // 140
};
static_assert(sizeof(Struct_14085eb50_srcReq) == 0x148, "Struct_14085eb50_srcReq layout");
}

namespace {
// Struct_140894f20_srcRequest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140894f20_srcRequest {
    unsigned char _pad_0[0x118];
    void* unk118;                       // 118
    unsigned short unk120;              // 120
    unsigned char _pad_122[0x6];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    void* unk138;                       // 138
    void* unk140;                       // 140
    void* unk148;                       // 148
};
static_assert(sizeof(Struct_140894f20_srcRequest) == 0x150, "Struct_140894f20_srcRequest layout");
}
struct VObj;
extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a, void* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void* a);  // 1407ac2b0
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(void* a, BGSSaveGameBuffer* b);  // 1408e44b0
extern "C" void CombatPathT_Save(void* a, BGSSaveGameBuffer* b);  // 1408dbf70
extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a);  // 1407abb00
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408e45b0
extern "C" void CombatPathDestinationRef_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408dbfe0
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" unsigned int CombatPathDestinationRef_Update(CombatPath* a, void* b);  // 1408dbeb0
extern "C" char CombatPath_UpdateRequest(void* p);  // 1408da4d0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, void* param_2);  // 1406a56b0
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(void* mgr, void* self, void* out);  // 1408dc9d0
extern "C" CombatPathingRequest* CombatPathingRequest_ctor_e4d90(CombatPathingRequest* self);  // 1408e4d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_141954a38[];
extern "C" char DAT_141954488[];
extern "C" char DAT_1419549c8[];
extern "C" void CombatPath_Stop(CombatPath* self);  // 1408d91d0
extern "C" void CombatPath_dtor_d8c20(CombatPath* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// sub_140894ac0: init/update sequence on self with refcounted sub-object at +0x38, tail-calls sub_1408dbf70.
struct VObj_140894ac0;
extern "C" void CombatPathingGoalPolicyFindTargetLocation_SaveGame(void* a, void* b);  // 14085d1f0
extern "C" void* CombatData_Load(void* self, BGSLoadGameBuffer* r);  // 14089e220
extern "C" char* CombatPathingSearchPolicyFlank_ctor(void* dst, void* src);  // 14089c4b0
extern "C" char DAT_14195c948[];
extern "C" char DAT_14195c8d8[];
extern "C" void sub_14089c800(void* p);
