// CombatPathT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathT.h
#include "types/CombatPathingRequestGeneric.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatPath.h"
#include "types/CombatPathT.h"
#include <windows.h>
#include <intrin.h>
#include "types/CombatPathingRequest.h"
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSSaveGameBuffer.h"
#include <stddef.h>
#include "types/CombatProjectileAimController.h"
#include "types/Actor.h"

namespace {
// Struct_14088c950_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088c950_src {
    unsigned char _pad_0[0x118];
    int unk118;                         // 118
    int unk11C;                         // 11C
    int unk120;                         // 120
    int unk124;                         // 124
};
static_assert(sizeof(Struct_14088c950_src) == 0x128, "Struct_14088c950_src layout");
}

namespace {
// Struct_140890ac0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140890ac0_src {
    unsigned char _pad_0[0x100];
    int unk100;                         // 100
    int unk104;                         // 104
    int unk108;                         // 108
    unsigned char _pad_10C[0x4];
    void* unk110;                       // 110
    void* unk118;                       // 118
    int unk120;                         // 120
    int unk124;                         // 124
    int unk128;                         // 128
    int unk12C;                         // 12C
};
static_assert(sizeof(Struct_140890ac0_src) == 0x130, "Struct_140890ac0_src layout");
}

namespace {
// Struct_1408a4710_oldObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a4710_oldObj {
    unsigned char _pad_0[0x118];
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned long long unk128;          // 128
};
static_assert(sizeof(Struct_1408a4710_oldObj) == 0x130, "Struct_1408a4710_oldObj layout");
}

namespace {
// Struct_1408bfef0_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bfef0_source {
    unsigned char _pad_0[0x118];
    unsigned long long unk118;          // 118
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_1408bfef0_source) == 0x130, "Struct_1408bfef0_source layout");
}

namespace {
// Struct_1408cca50_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408cca50_src {
    unsigned char _pad_0[0x118];
    unsigned int unk118;  // 118
    unsigned char _pad_11C[0x4];
    void* unk120;                       // 120
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    void* unk138;                       // 138
    void* unk140;                       // 140
};
static_assert(sizeof(Struct_1408cca50_src) == 0x148, "Struct_1408cca50_src layout");
}

namespace {
// Struct_1408d5980_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d5980_src {
    unsigned char _pad_0[0x100];
    int unk100;                         // 100
    int unk104;                         // 104
    int unk108;                         // 108
    unsigned char _pad_10C[0x4];
    void* unk110;                       // 110
    void* unk118;                       // 118
};
static_assert(sizeof(Struct_1408d5980_src) == 0x120, "Struct_1408d5980_src layout");
}
extern "C" char DAT_14195b450[];
extern "C" void CombatPath_Stop(CombatPath* self);  // 1408d91d0
extern "C" void CombatPath_dtor_d8c20(unsigned long long* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14195b4c0[];
extern "C" CombatPathingRequest* CombatPathingRequest_ctor_e4d90(void** self);  // 1408e4d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" unsigned CombatPathingGoalPolicyRetreat_GetClassType(void);  // 140889a80
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254fc8;
extern "C" int DAT_143254fc4;
extern "C" int DAT_143254fd8;
extern "C" int DAT_143254fd4;
extern "C" int DAT_143254ec8;
extern "C" int DAT_143254ec4;
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPath_LoadGame(CombatPath* self, BGSLoadGameBuffer* r);  // 1408d9df0
extern "C" void CombatPathingGoalPolicyRetreat_LoadGame(char* self, BGSLoadGameBuffer* r);  // 1408ee740
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(char* self, BGSLoadGameBuffer* r);  // 1408e45b0
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(void* mgr, void* obj, void** out);  // 1408dc9d0
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatPathingGoalPolicyRetreat_SaveGame(char* self, BGSSaveGameBuffer* w);  // 1408ee6e0
extern "C" long long CombatPathingSearchPolicyStandard_SaveGame(char* self, void* w);  // 1408e44b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" void CombatPathingRequest_ctor_87c50(void* self, void* src);  // 140887c50
struct VObj;
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
extern "C" void sub_14088f140(void* a, BGSLoadGameBuffer* b);
extern "C" char DAT_14195b988[];
extern "C" void CopyScatterTable(void* dst, void* src);  // 1408919f0
extern "C" char DAT_141954488[];
extern "C" void PathingRequest_ctor_e32b0(void* self, void* src);  // 1404e32b0
extern "C" char DAT_14195b918[];
extern "C" void sub_140891df0(void* self);
extern "C" char DAT_14195e298[];
extern "C" char DAT_14195e228[];
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(void* stream);  // 140855090
extern "C" char DAT_14195e378[];
extern "C" char DAT_14195e308[];
extern "C" char DAT_141962be0[];
extern "C" char DAT_141962b70[];
extern "C" void BGSSaveGameBuffer_WriteObjectHandle(BGSSaveGameBuffer* a, int* b, int c);  // 140442be0
extern "C" void BGSLoadGameBuffer_LoadFormID_Actor_BSUntypedPointerHandle_21_5(BGSLoadGameBuffer* a, void* b);  // 140442b40
extern "C" char DAT_141964dd8[];
extern "C" char DAT_141964d68[];
extern "C" void CombatPathingGoalPolicySearchWander_dtor(void* p);  // 1408ce880
extern "C" void CombatPathingGoalPolicySearch_SaveGame(char* self, BGSSaveGameBuffer* w);  // 1408c9a50
extern "C" void* CombatPathingGoalPolicySearch_LoadGame(char* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 1408c9b10
extern "C" char DAT_141964eb8[];
extern "C" void VCombatPathDestinationNone_ctor(void* dst, void* src);  // 1408ce460
extern "C" char DAT_141964e48[];
extern "C" void CombatPathingGoalPolicySearch_dtor(void* self);  // 1408ce7d0
extern "C" char DAT_1419667b8[];
extern "C" char DAT_141966748[];
