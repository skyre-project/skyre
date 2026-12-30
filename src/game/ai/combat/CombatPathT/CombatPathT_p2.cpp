// CombatPathT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathT.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatPathT.cpp.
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
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int DAT_143255910;
extern "C" int DAT_14325590c;
extern "C" unsigned DAT_14369a278;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143254fc4;
extern "C" int DAT_143254fc8;
extern "C" int DAT_143254fd4;
extern "C" int DAT_143254fd8;
extern "C" char DAT_141954448[];
extern "C" char DAT_1419549a8[];
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned GetCombatPathDestinationNoneID();  // 1408a7cc0
extern "C" unsigned CombatPathingGoalPolicyRetreat_GetClassType();  // 140889a80
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy();  // 140861130
extern "C" int DAT_143254fd0;
extern "C" int DAT_143254fcc;
namespace {
struct FooterGuard {
    int* g;
    __forceinline ~FooterGuard() { crt_Init_thread_footer(g); }
};
}
namespace {
// Struct_1408f0830_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0830_tls {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408f0830_tls) == 0x2A10, "Struct_1408f0830_tls layout");
}
extern "C" int DAT_143255080;
extern "C" unsigned DAT_14325507c;
extern "C" char DAT_14195c478[];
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
    try {
        // Vtable slot 0x28 yields the sub-object whose id is compared below.
        unsigned* obj = (unsigned*)this->GetRequest();  // src: GUESS (low)
        if (!obj)
            return 0;
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
        if (CombatPathUtilities_GetGoalIndex_guard > tlsBlock->initThreadEpoch) {
            crt_Init_thread_header(&CombatPathUtilities_GetGoalIndex_guard);
            if (CombatPathUtilities_GetGoalIndex_guard == -1) {
                // Resolve the request id once; cache it in DAT_14325590c.
                int resolvedId = 0;  // src: GUESS (medium)
                BSCRC32_GenerateCRC_e2240((unsigned*)&resolvedId, "CombatPathingRequestMultiGoal", 0);
                CombatPathUtilities_GetGoalIndex_static_int = resolvedId;
                crt_Init_thread_footer(&CombatPathUtilities_GetGoalIndex_guard);
            }
        }
        // Cached request id, compared against the object's type id.
        int expectedId = CombatPathUtilities_GetGoalIndex_static_int;  // src: GUESS (medium)
        if ((int)((BSPathingRequest*)obj)->GetType() == expectedId)
            return obj[0x52];
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408efbe0  name: CombatPathT::GetTypeHash  // src: GUESS (confidence: medium) (thread-safe cached hash mixing class-name string hash with nested hash and a second string hash)
// sub_1408efbe0: thread-safe static-local; hash("CombatPathT") ^ sub_1408a7cc0() ^ nested static hash("CombatPathRequestHover"...).
// static
int CombatPathT::GetTypeHash() {
    SKD_FN(1408efbe0);
    // Outer guard: initialises DAT_143254fc4 once.
    if (CombatPathT_GetTypeHash_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&CombatPathT_GetTypeHash_guard);
        if (CombatPathT_GetTypeHash_guard == -1) {
            try {
                // Inner guard: initialises the nested hash value DAT_143254fd4 once.
                if (CombatPathT_GetTypeHash_guard_2 > _Init_thread_epoch) {
                    crt_Init_thread_header(&CombatPathT_GetTypeHash_guard_2);
                    if (CombatPathT_GetTypeHash_guard_2 == -1) {
                        unsigned classNameHash = BSCRC32_Hash(str_CombatPathRequestHover);  // src: GUESS (medium)
                        unsigned mixedHash = CombatPathingGoalPolicyRetreat_GetClassType() ^ classNameHash;  // src: GUESS (low)
                        CombatPathT_GetTypeHash_static_int = mixedHash ^ CombatNavmeshSearch_GetSearchPolicy();
                        crt_Init_thread_footer(&CombatPathT_GetTypeHash_guard_2);
                    }
                }
                int nestedHash = CombatPathT_GetTypeHash_static_int;  // src: GUESS (medium)
                unsigned hoverNameHash = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (medium)
                g_CombatPathT_GetObjectType_8ab70_int = nestedHash ^ GetCombatPathDestinationNoneID() ^ hoverNameHash;
            } catch (...) { throw; }
            crt_Init_thread_footer(&CombatPathT_GetTypeHash_guard);
        }
    }
    return g_CombatPathT_GetObjectType_8ab70_int;
}

// sub_1408f0700  name: CombatPathT::GetGenericRequestHash  // src: GUESS (confidence: medium) (lazy static hash of "CombatPathingRequestGeneric" behind a TLS-generation init guard)
// sub_1408f0700: lazily computed cached hash seed guarded by per-thread TLS generation check.
// static
unsigned CombatPathT::GetGenericRequestHash() {
    SKD_FN(1408f0700);
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS slot index for this module
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) per-thread TLS block array
    unsigned tlsOffset = 0x2a08;  // src: GUESS (medium) offset of generation field in thread block
    char* threadBlock = (char*)tlsBlocks[tlsSlot];  // src: GUESS (medium) this thread's block
    // Fast path: this thread already saw the current generation, so the cached value is valid.
    if (CombatPathT_GetGenericRequestHash_guard <= *(int*)(threadBlock + tlsOffset))
        return CombatPathT_GetGenericRequestHash_static_int;
    crt_Init_thread_header(&CombatPathT_GetGenericRequestHash_guard);
    if (CombatPathT_GetGenericRequestHash_guard != -1)
        return CombatPathT_GetGenericRequestHash_static_int;
    {
        FooterGuard guard = {&CombatPathT_GetGenericRequestHash_guard};  // src: GUESS (low) scope guard releasing the lock
        unsigned hashOut = 0;  // src: GUESS (medium) output of the string hash
        BSCRC32_GenerateCRC_e2240(&hashOut, "CombatPathingRequestGeneric", 0);
        unsigned hashValue = hashOut;  // src: GUESS (medium) hash of the request name
        unsigned saltHash = CombatPathingGoalPolicyRetreat_GetClassType();  // src: GUESS (low) second hash term
        CombatPathT_GetGenericRequestHash_static_int = hashValue ^ CombatNavmeshSearch_GetSearchPolicy() ^ saltHash;
    }
    return CombatPathT_GetGenericRequestHash_static_int;
}

// sub_1408f0830  name: CombatPathT::GetDestinationLocationHash  // src: GUESS (confidence: medium) (TLS-guarded one-time init caching a string hash of a literal; sibling GetNameHash/GetHash callers)
// sub_1408f0830: TLS-checked one-time init of a cached unsigned (CombatPathDestinationLocation lookup).
// static
unsigned CombatPathT::GetDestinationLocationHash() {
    SKD_FN(1408f0830);
    try {
        // Per-thread block selected by the TLS index; the guard is compared against its slot at +0x2a08.
        Struct_1408f0830_tls* tls = (Struct_1408f0830_tls*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
        if (CombatPathT_GetDestinationLocationHash_guard <= tls->initThreadEpoch)
            return CombatPathT_GetDestinationLocationHash_static_int;
        ((void (*)(int* initGuard /* src: GUESS (medium) */))crt_Init_thread_header)(&CombatPathT_GetDestinationLocationHash_guard);
        // Another thread already finished the init while we waited on the lock.
        if (CombatPathT_GetDestinationLocationHash_guard != -1)
            return CombatPathT_GetDestinationLocationHash_static_int;
        CombatPathT_GetDestinationLocationHash_static_int = ((unsigned (*)(const char* str /* src: GUESS (medium) */))BSCRC32_Hash)(str_CombatPathDestinationLocation);
        ((void (*)(int* initGuard /* src: GUESS (medium) */))crt_Init_thread_footer)(&CombatPathT_GetDestinationLocationHash_guard);
        return CombatPathT_GetDestinationLocationHash_static_int;
    } catch (...) {
        throw;
    }
}

// sub_1408f08b0  name: CombatPathT::ComputeCachedHash  // src: GUESS (confidence: medium) (lazily hashes the "CombatPathDestinationLocations" string once, caches it in DAT_1432559a0, and is c)
// sub_1408f08b0: TLS-indexed lazy init of the "CombatPathDestinationLocations" id (guard DAT_1432559a4, value DAT_1432559a0).
// static
unsigned CombatPathT::ComputeCachedHash() {
    SKD_FN(1408f08b0);
    try {
        // Per-thread TLS block lookup; the guard is re-checked against the thread's slot value.
        if (CombatPathT_ComputeCachedHash_guard > *(int*)((char*)((char**)__readgsqword(0x58))[(*(int*)&g_tls_index)] + 0x2a08)) {
            crt_Init_thread_header(&CombatPathT_ComputeCachedHash_guard);
            // Only the thread that wins the -1 sentinel computes and caches the id.
            if (CombatPathT_ComputeCachedHash_guard == -1) {
                CombatPathT_ComputeCachedHash_static_int = BSCRC32_Hash(str_CombatPathDestinationLocations);
                crt_Init_thread_footer(&CombatPathT_ComputeCachedHash_guard);
            }
        }
        return CombatPathT_ComputeCachedHash_static_int;
    } catch (...) {
        throw;
    }
}

// sub_1408f09b0  name: CombatPathT::GetStaticNameHash  // src: GUESS (confidence: medium) (TLS-guarded one-time init hashes a fixed string, caches result; caller GetNameHash fits)
// sub_1408f09b0: TLS-guarded one-time init of CombatPathRequestFlight id; returns cached value.
// static
unsigned CombatPathT::GetStaticNameHash() {
    SKD_FN(1408f09b0);
    try {
        // Per-thread block indexed by a TLS slot; holds a per-thread generation counter at +0x2a08.
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        // Fast path: the cached value is valid for this thread's generation.
        if (CombatPathT_GetStaticNameHash_guard <= tlsBlock->initThreadEpoch)
            return CombatPathT_GetStaticNameHash_static_int;
        ((void (*)(int* guard /* src: GUESS (low) */))crt_Init_thread_header)(&CombatPathT_GetStaticNameHash_guard);
        // Another thread already finished initialisation.
        if (CombatPathT_GetStaticNameHash_guard != -1)
            return CombatPathT_GetStaticNameHash_static_int;
        CombatPathT_GetStaticNameHash_static_int = ((unsigned (*)(const char* s /* src: GUESS (low) */))BSCRC32_Hash)(str_CombatPathRequestFlight);
        ((void (*)(int* guard /* src: GUESS (low) */))crt_Init_thread_footer)(&CombatPathT_GetStaticNameHash_guard);
        return CombatPathT_GetStaticNameHash_static_int;
    } catch (...) {
        throw;
    }
}
