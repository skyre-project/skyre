// CombatPathT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathT.h
#include "types/MemoryManager.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPath.h"
#include "types/CombatPathT.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include <windows.h>
#include <stddef.h>
#include "types/BSPathingRequest.h"
#include "types/PathingRequestFlyOrbit.h"
#include <stdint.h>
#include "types/PathingRequestFlyAction.h"
#include "types/Actor.h"
#include "types/CombatPathingRequestAdapter.h"
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_SaveGame(void* p, void* w);  // 1408ddef0
extern "C" void* CombatPathDestinationLocation_SaveGame(void* p, BGSSaveGameBuffer* w);  // 1408db8f0
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" void CombatPath_LoadGame(CombatPath* self, BGSLoadGameBuffer* r);  // 1408d9df0
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_LoadGame(void* self, void* r);  // 1408ddb60
extern "C" void CombatPathDestinationLocation_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408db940
extern "C" void CombatPath_Stop(CombatPath* self);  // 1408d91d0
extern "C" void CombatPath_dtor_d8c20(CombatPath* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141969a58[];
extern "C" void CombatPathRequest_CombatPathingRequestStandard_SaveGame(char* self, BGSSaveGameBuffer* w);  // 1408f0eb0
extern "C" void* CombatPathRequest_CombatPathingRequestStandard_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408f0c90
extern "C" void* DAT_143254a80;
extern "C" bool CombatPathManager_QueueRequest(void* g, char* self, void** out);  // 1408dc9d0
extern "C" char DAT_141969ac8[];
extern "C" void CombatPathT_Save(char* self, BGSSaveGameBuffer* w);  // 1408dbf70
extern "C" void CombatPathDestinationRef_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408dbfe0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" int CombatPathDestinationRef_Update(long long a, long long b);  // 1408dbeb0
extern "C" void CombatPath_UpdateRequest(void* p);  // 1408da4d0
extern "C" char DAT_141969b38[];
// CombatPathCache::InsertEntry
extern "C" char DAT_141969ba8[];
extern "C" void sub_1408f0e30(char* self, BGSSaveGameBuffer* w);
extern "C" void* CombatPathDestinationLocations_SaveGame(char* self, void* w);  // 1408dbb00
extern "C" void sub_1408f0bb0(void* self, BGSLoadGameBuffer* r);
extern "C" long long CombatPathDestinationLocations_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408dbba0
extern "C" char DAT_141969c18[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void CombatPathDestinationRefs_SaveGame(char* self, void* w);  // 1408dc6a0
extern "C" __int64 CombatPathDestinationRefs_LoadGame(char* self /* src: GUESS (high) */, BGSLoadGameBuffer* r /* src: GUESS (low) */);  // 1408dc7e0
extern "C" int CombatPathDestinationRefs_Update(CombatPath* a, void* b);  // 1408dc4d0
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

}
extern "C" char DAT_141969c88[];
extern "C" void CombatPathRequestWeightedMultiGoal_SaveGame(void* self, BGSSaveGameBuffer* w);  // 1408da840
extern "C" void sub_1408da930(void* self, BGSLoadGameBuffer* buf /* src: GUESS (medium) */);
extern "C" char DAT_141969cf8[];
extern "C" void CombatPathT_Reset(void* p);  // 1408ef750
extern "C" char DAT_141969d68[];
extern "C" char DAT_141969dd8[];
extern "C" char DAT_141969e68[];
extern "C" void CombatPathRequestOrbit_SaveGame(char* self, void* w);  // 1408dafd0
extern "C" void CombatPathRequestOrbit_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408db020
extern "C" void BSPathingRequest_CopyTo(long long src, BSPathingRequest* dst);  // 1411cbb10
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" PathingRequestFlyOrbit* PathingRequestFlyOrbit_ctor_f7310(void* p);  // 1404f7310
extern "C" void* CombatPathingRequestAdapter_ctor(void* a, void* b);  // 1408ef190
extern "C" char DAT_141969ed8[];
extern "C" void CombatPathRequestLanding_SaveGame(void* self, BGSSaveGameBuffer* w);  // 1408db1a0
extern "C" void* CombatPathRequestLanding_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408db240
extern "C" char* PathingRequestFlyLand_ctor_f6d00(char* self);  // 1404f6d00
extern "C" char DAT_141969f48[];
extern "C" void CombatPathRequestHover_SaveGame(char* self, BGSSaveGameBuffer* writer /* src: GUESS (medium) */);  // 1408db520
extern "C" void* sub_1408db5c0(void* self, BGSLoadGameBuffer* r);
extern "C" void* PathingRequestFlyHover_ctor(void* p);  // 1404f60c0
extern "C" char DAT_141969fb8[];
extern "C" void BSTArray_BSPathingGoal_BSTArrayHeapAllocator_dtor(void* p);  // 1404f6700
extern "C" void sub_1408db7a0(char* self, BGSSaveGameBuffer* buf /* src: GUESS (medium) */);
extern "C" long long CombatPathRequestFlyingAttack_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408db7e0
extern "C" PathingRequestFlyAction* PathingRequestFlyAction_ctor_f58b0(void* p);  // 1404f58b0
extern "C" char DAT_14196a028[];
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void* CombatPath_ctor(void* self, Actor* src);  // 1408d8ba0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSPathingLocation_ctor_b6600(void* dst, void* src);  // 1411b6600
