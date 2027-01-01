// CombatPathT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathT.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatPathT.cpp.
#include "combat_type_hashes.h"
#include "static_name_hash.h"
#include "types/CombatPathT.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPath.h"
#include "types/BGSLoadGameBuffer.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "types/BSPathingRequest.h"
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_SaveGame(void* self, BGSSaveGameBuffer*);  // 1408ddef0
extern "C" void BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* stream, void* src, int flags);  // 14017ad80
extern "C" void BGSWorldLocation_SaveGame(void* a, BGSSaveGameBuffer* b);  // 1402a1070
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elemSize, unsigned flags);  // 140639f00
extern "C" void BGSWorldLocation_LoadGame(CombatPath* a, BGSLoadGameBuffer* b);  // 1402a10c0
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432559a4;
extern "C" unsigned DAT_1432559a0;
extern "C" char DAT_141969930[];
extern "C" int DAT_14325597c;
extern "C" unsigned DAT_143255978;
extern "C" char DAT_141969240[];

// sub_14085ea00  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicyFindTargetLocation() {
    SKD_FN(14085ea00);
    return this->request;
}

// sub_14088acb0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicyRetreat() {
    SKD_FN(14088acb0);
    return this->request;
}

// sub_140890980  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicyFindAttackLocation() {
    SKD_FN(140890980);
    return this->request;
}

// sub_140894210  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicyFlankDistant() {
    SKD_FN(140894210);
    return this->request;
}

// sub_140894db0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicyFlank() {
    SKD_FN(140894db0);
    return this->request;
}

// sub_1408a45f0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicyFlee() {
    SKD_FN(1408a45f0);
    return this->request;
}

// sub_1408a4e50  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicyFindHideCover() {
    SKD_FN(1408a4e50);
    return this->request;
}

// sub_1408bfde0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicyExitWater() {
    SKD_FN(1408bfde0);
    return this->request;
}

// sub_1408c05e0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicyReturnToCombatArea() {
    SKD_FN(1408c05e0);
    return this->request;
}

// sub_1408cc900  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicySearchWander() {
    SKD_FN(1408cc900);
    return this->request;
}

// sub_1408cd1d0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicySearch() {
    SKD_FN(1408cd1d0);
    return this->request;
}

// sub_1408d5870  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathingGoalPolicyFindCover() {
    SKD_FN(1408d5870);
    return this->request;
}

// sub_1408db1a0  name: CombatPathRequestLanding::SaveGame  // src: LE_MAP (order: between 1408db0f0 and 1408db240, callees or strings agree)
// sub_1408db1a0: call sub_1408ddef0(this), push this->[+8] via sub_14017ad80, then copy three 4-byte fields via sub_140639f00.
// body: MUDCRAB (unmapped/support/Obj8db1a0.cpp)
void CombatPathT::Save(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408db1a0);
    CombatPathRequest_CombatPathingRequestAdapter_SaveGame(this, stream);
    int savedValue = this->_refCount;  // src: GUESS (medium) field at +8 is written first
    BGSSaveGameBuffer_WriteRefHandle(stream, &savedValue, 0);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->unk0C, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->actor, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->state, 4u, 4u, 0u);
}

// sub_1408db7a0  name: CombatPathT::CopyFieldTo  // src: GUESS (confidence: low) (calls a helper on self, then passes self+8 by address to a helper on ctx; the purpose is inferred fr)
// sub_1408db7a0: calls sub_1408ddef0(a1), then returns sub_14017ad80(a2, &*(int*)(a1+8), 0)
void CombatPathT::CopyFieldTo(BGSSaveGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(1408db7a0);
    int fieldAt8;  // src: GUESS (medium) copy of this+8, passed by address
    CombatPathRequest_CombatPathingRequestAdapter_SaveGame(this, ctx);
    fieldAt8 = this->_refCount;
    BGSSaveGameBuffer_WriteRefHandle(ctx, &fieldAt8, 0);
}

// sub_1408ddef0  name: CombatPathRequest<CombatPathingRequestAdapter>::SaveGame  // src: GUESS (confidence: high) (writes the held request pointer through a PathingStreamSaveGame; used by hover, orbit and flight paths)
void CombatPathT::SaveGame_ddef0(BGSSaveGameBuffer* arg /* src: GUESS (low) */) {
    SKD_FN(1408ddef0);
    long long tempObj[4];  // src: GUESS (medium) temp built from arg
    PathingStreamSaveGame_ctor((char*)tempObj, (char*)arg);
    long long refPtr = *((long long*)this);
    if (refPtr)
        _InterlockedIncrement((volatile long*)(refPtr + 8));  // take a ref on the shared object
    (*(void (**)(void*, long long*))(*(char**)tempObj + 0x60))(tempObj, &refPtr);
    if (refPtr && _InterlockedExchangeAdd((volatile long*)(refPtr + 8), -1) == 1)  // last ref: destroy
        ((PolymorphicObject*)refPtr)->DeletingDtor(1);
    PathingStreamSaveGame_dtor((void**)tempObj);
}

// sub_1408ea5c0  name: CombatPathT<CombatPathRequestFlight,CombatPathDestinationLocation>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestFlight_CombatPathDestinationLocation() {
    SKD_FN(1408ea5c0);
    return this->request;
}

// sub_1408ea7b0  name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationLocation>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestStandard_CombatPathDestinationLocation() {
    SKD_FN(1408ea7b0);
    return this->request;
}

// sub_1408ea990  name: CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestFlight_CombatPathDestinationRef() {
    SKD_FN(1408ea990);
    return this->request;
}

// sub_1408eabc0  name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestStandard_CombatPathDestinationRef() {
    SKD_FN(1408eabc0);
    return this->request;
}

// sub_1408eadb0  name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestMultiGoal_CombatPathDestinationLocations() {
    SKD_FN(1408eadb0);
    return this->request;
}

// sub_1408eb020  name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestMultiGoal_CombatPathDestinationRefs() {
    SKD_FN(1408eb020);
    return this->request;
}

// sub_1408eb250  name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations() {
    SKD_FN(1408eb250);
    return this->request;
}

// sub_1408eb4a0  name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs() {
    SKD_FN(1408eb4a0);
    return this->request;
}

// sub_1408eb670  name: CombatPathT<CombatPathRequestStraightPath,CombatPathDestinationLocation>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestStraightPath() {
    SKD_FN(1408eb670);
    return this->request;
}

// sub_1408eb810  name: CombatPathT<CombatPathRequestRotatePath,CombatPathDestinationLocation>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestRotatePath() {
    SKD_FN(1408eb810);
    return this->request;
}

// sub_1408eba60  name: CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestOrbit() {
    SKD_FN(1408eba60);
    return this->request;
}

// sub_1408ebda0  name: CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestLanding() {
    SKD_FN(1408ebda0);
    return this->request;
}

// sub_1408ec0c0  name: CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestHover() {
    SKD_FN(1408ec0c0);
    return this->request;
}

// sub_1408ec3f0  name: CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>::GetRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatPath; the LE vtable of the class has the same number of slots and this function there)
void* CombatPathT::GetRequest_CombatPathRequestFlyingAttack() {
    SKD_FN(1408ec3f0);
    return this->request;
}

// sub_1408eddc0  name: CombatPathUtilities::GetGoalIndex  // src: FO4_PDB (?GetGoalIndex@CombatPathUtilities@@SAIPEBVCombatPath@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 5.6)
// sub_1408eddc0: lazily resolves dword_143255910 (CombatPathingRequestMultiGoal id) per-TLS check, then returns v1[0x52] if vtbl+8 matches.
int CombatPathT::GetMultiGoalPathingRequest() {
    SKD_FN(1408eddc0);
    // Vtable slot 0x28 yields the sub-object whose id is compared below.
    unsigned* obj = (unsigned*)this->GetRequest();  // src: GUESS (low)
    if (!obj)
        return 0;
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
    int expectedId = CombatPathingRequestMultiGoalType();
    if ((int)((BSPathingRequest*)obj)->GetType() == expectedId)
        return obj[0x52];
    return 0;
}

// sub_1408efbe0  name: CombatPathT::GetTypeHash  // src: GUESS (confidence: medium) (thread-safe cached hash mixing class-name string hash with nested hash and a second string hash)
// sub_1408efbe0: thread-safe static-local; hash("CombatPathT") ^ sub_1408a7cc0() ^ nested static hash("CombatPathRequestHover"...).
// static
int CombatPathT::GetTypeHash() {
    SKD_FN(1408efbe0);
    return CombatPathRetreatNoneType(false);
}

// sub_1408f0700  name: CombatPathT::GetGenericRequestHash  // src: GUESS (confidence: medium) (lazy static hash of "CombatPathingRequestGeneric" behind a TLS-generation init guard)
// sub_1408f0700: lazily computed cached hash seed guarded by per-thread TLS generation check.
// static
unsigned CombatPathT::GetGenericRequestHash() {
    SKD_FN(1408f0700);
    return CombatPathingRequestRetreatType();
}

// sub_1408f0830  name: CombatPathT::GetDestinationLocationHash  // src: GUESS (confidence: medium) (TLS-guarded one-time init caching a string hash of a literal; sibling GetNameHash/GetHash callers)
// sub_1408f0830: TLS-checked one-time init of a cached unsigned (CombatPathDestinationLocation lookup).
// static
unsigned CombatPathT::GetDestinationLocationHash() {
    SKD_FN(1408f0830);
    return CombatPathDestinationLocationHash();
}

// sub_1408f08b0  name: CombatPathT::ComputeCachedHash  // src: GUESS (confidence: medium) (lazily hashes the "CombatPathDestinationLocations" string once, caches it in DAT_1432559a0, and is c)
// static
unsigned CombatPathT::ComputeCachedHash() {
    SKD_FN(1408f08b0);
    static const unsigned type = BSCRC32_Hash("CombatPathDestinationLocations");
    return type;
}

// sub_1408f09b0  name: CombatPathT::GetStaticNameHash  // src: GUESS (confidence: medium) (TLS-guarded one-time init hashes a fixed string, caches result; caller GetNameHash fits)
// static
unsigned CombatPathT::GetStaticNameHash() {
    SKD_FN(1408f09b0);
    static const unsigned type = BSCRC32_Hash("CombatPathRequestFlight");
    return type;
}
