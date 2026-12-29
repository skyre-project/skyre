// CombatPathingRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingRequest.h
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPathingRequest.h"
#include "types/PathingRequest.h"
#include <intrin.h>
#include "mem_tag_scope_field64.h"
#include "types/BSPathingRequest.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141954488[];
extern "C" char vtbl_141954488[];
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" void PathingRequest_Write();  // 1404e3380
extern "C" int PathingStreamSaveGame_GetClassType();  // 1407ac310
extern "C" unsigned int PathingStreamLoadGame_GetClassType();  // 1407abb60
extern "C" void PathingRequest_Read();  // 1404e3390
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
struct VObj;
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
namespace {
struct Guard {
    void* v[4];
    Guard(char* a, char* b) {
        PathingStreamSaveGame_ctor((char*)v, b);
        (void)a;
    }
    ~Guard() { PathingStreamSaveGame_dtor(v); }
};
}
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" long long RTDynamicCast_a97da(void* p, long off, void* from, void* to, int isRef);  // 1415a97da
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e4b0
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(void* stream);  // 140855090
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" unsigned DAT_14219e55c;
namespace {
struct Guard_1408e51e0 {
    void* v[6];
    ~Guard_1408e51e0() { PathingStreamLoadGame_dtor(v); }
};
}

// sub_1408582e0  name: CombatPathingRequest::`scalar deleting destructor'  // src: LE_MAP (??_GCombatPathingRequest@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatPathingRequest)
// sub_1408582e0: deleting-dtor style wrapper: run dtor body, optionally free (size 0x118), return this
CombatPathingRequest* CombatPathingRequest::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(1408582e0);
    this->Destruct();
    // bit 0 of the flag selects whether the object storage is freed (0x118 bytes)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x118u);
    return this;
}

// sub_140887c50  name: CombatPathingRequest::CombatPathingRequest(const CombatPathingRequest&)  // src: GUESS (confidence: high) (copy ctor: base copy, vtable store, field copy, addref)
// CombatPathingRequest copy constructor: base copy, vtable, field copy, addref of +0x110 pointer.
CombatPathingRequest* CombatPathingRequest::Construct_140887c50(CombatPathingRequest* other /* src: GUESS (high) */) {
    SKD_FN(140887c50);
    // base copy first, then overwrite the vtable with this class's
    this->Construct_1404e32b0(other);
    *(void**)this = CombatPathingRequest_vftable;
    this->actorHandle = other->actorHandle;
    this->flags = other->flags;
    this->searchRadius = other->searchRadius;
    this->updatingPath = other->updatingPath;
    // the copied pointer at +0x110 gains a reference
    volatile long* refPtr = (volatile long*)other->updatingPath;  // src: GUESS (medium)
    if (refPtr)
        _InterlockedIncrement(refPtr);
    return this;
}

// sub_1408e4d90  name: CombatPathingRequest::CombatPathingRequest  // src: FO4_PDB (CombatPathingRequest::CombatPathingRequest, name bridge: our GUESS name, sim 0.90, call graph consistent)
// sub_1408e4d90 -- CombatPathingRequest ctor: base init, vtable, clear target, FLT_MAX radius, clear.
CombatPathingRequest* CombatPathingRequest::Construct() {
    SKD_FN(1408e4d90);
    this->Construct_1404e3260();
    // vtable pointer lives at offset 0 (overlaps _refCount in the header)
    *(void**)this = vtbl_141954488;
    // 8-byte clear of the target slot at 0x100 (unk100 + unk104)
    *(void**)&this->actorHandle = 0;
    // 0x7f7fffff is FLT_MAX as float bits (search radius)
    this->searchRadius = 0x7f7fffff;
    this->updatingPath = 0;
    return this;
}

// sub_1408e4de0  name: CombatPathingRequest::~CombatPathingRequest  // src: LE_MAP (??1CombatPathingRequest@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// CombatPathingRequest dtor: set vtable, release refcounted ptr at +0x110, tail-call base dtor
void CombatPathingRequest::Destruct() {
    SKD_FN(1408e4de0);
    CombatPathingRequest* req = this;  // src: GUESS (high)
    volatile long* refCount = (volatile long*)req->updatingPath;  // src: GUESS (medium)
    ((void**)this)[0] = CombatPathingRequest_vftable;
    if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) {  // last reference: free the object
        BSPathingSolution_dtor((char*)refCount);
        operator_delete_sized((void*)refCount, 0xb0);
    }
    return PathingRequest_dtor((void**)this);
}

namespace {
// reference to the path solution a request updates (BSPathingSolution, count at its start)
struct PathingSolutionRef {
    volatile long* solution;
    __forceinline void operator=(const PathingSolutionRef& other) {
        volatile long* taken = other.solution;
        volatile long* held = solution;
        if (taken != held) {
            if (taken)
                _InterlockedIncrement(taken);
            solution = taken;
            if (held && _InterlockedExchangeAdd(held, -1) == 1) {
                BSPathingSolution_dtor((char*)held);
                operator_delete_sized((void*)held, 0xb0u);
            }
        }
    }
};
}

// sub_1408e4ee0  name: CombatPathingRequest::CopyTo  // src: LE_MAP (?CopyTo@CombatPathingRequest@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of CombatPathingRequest +1 more)
// body: MUDCRAB (skyrim/ai/combat/CombatPathingRequest_8e4ee0.cpp)
void CombatPathingRequest::CopyTo(CombatPathingRequest* apRequest /* name src: FO4_PDB */) {
    SKD_FN(1408e4ee0);
    this->BSPathingRequest::CopyTo(apRequest);
    apRequest->actorHandle = this->actorHandle;
    apRequest->flags = this->flags;
    apRequest->searchRadius = this->searchRadius;
    *(PathingSolutionRef*)&apRequest->updatingPath = *(const PathingSolutionRef*)&this->updatingPath;
}

// sub_1408e4ff0  name: CombatPathingRequest::Write  // src: LE_MAP (?Write@CombatPathingRequest@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x3 of CombatPathingRequest +15 more)
// sub_1408e4ff0: if a2->vt[16]() == sub_1407ac310() then a1->vt[11](a1, a2[1]), else tail-call sub_1404e3380(a1, a2).
void CombatPathingRequest::Write(void** arStream /* name src: FO4_PDB */) {
    SKD_FN(1408e4ff0);
    int kind = (*(int (**)(void*))(*(char**)arStream + 0x80))(arStream);  // src: GUESS (low)
    if (kind != PathingStreamSaveGame_GetClassType()) {
        ((void (*)(void*, void**))PathingRequest_Write)(this, arStream);
        return;
    }
    this->SaveGame(((void**)arStream)[1]);
}

// sub_1408e5060  name: CombatPathingRequest::Read  // src: LE_MAP (?Read@CombatPathingRequest@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x4 of CombatPathingRequest +15 more)
// sub_1408e5060: if obj->vt[0x88](obj) == sub_1407abb60() tail-call a1->vt[0x60](a1, obj[1]), else tail-jump sub_1404e3390(a1, obj).
long long CombatPathingRequest::Read(void** arStream /* name src: FO4_PDB */) {
    SKD_FN(1408e5060);
    int kind = (*(int (**)(void*))(*(char**)arStream + 0x88))(arStream);  // src: GUESS (low)
    if (kind == (int)PathingStreamLoadGame_GetClassType())
        return this->LoadGame(arStream[1]);
    return ((long long (*)(void*, void*))PathingRequest_Read)(this, arStream);
}

// sub_1408e50d0  name: CombatPathingRequest::SaveGame  // src: LE_MAP (?SaveGame@CombatPathingRequest@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of CombatPathingRequest +1 more)
// Reconstructed: builds a 0x20-byte handle from a1 state, swaps a refcounted ref, emits fields to a2 stream.
void CombatPathingRequest::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408e50d0);
    Guard g((char*)this, (char*)apSaveGameBuffer);
    ((void (*)(char*, void*))PathingRequest_Write)((char*)this, g.v);
    unsigned handleKey = this->actorHandle;  // src: GUESS (medium) key passed to the handle manager
    TESObjectREFR* handleOut = 0;  // src: GUESS (medium) resolved smart pointer
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handleKey, (char**)&handleOut);
    TESObjectREFR* refObj = handleOut;  // src: GUESS (medium) refcounted object being saved
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)apSaveGameBuffer, (unsigned long long)refObj, 0);
    if (refObj) {
        // Release the reference; the object is destroyed when the count reaches zero.
        if ((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3FF) {
        } else {
            static_cast<BSHandleRefObject&>(*refObj).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
        }
    }
    ((void (*)(char*, char*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, (char*)&this->flags, 4, 4, 0);
    ((void (*)(char*, char*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, (char*)&this->searchRadius, 4, 4, 0);
    (*(void (**)(void*, char*))(*(char**)g.v + 0x68))(g.v, (char*)&this->updatingPath);
    CombatObject_Save(apSaveGameBuffer, nullptr);
}

// sub_1408e51e0  name: CombatPathingRequest::LoadGame  // src: LE_MAP (?LoadGame@CombatPathingRequest@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of CombatPathingRequest +1 more)
// sub_1408e51e0: builds an actor-form record at a1 (form id, two 4-byte fields, a 16-byte ref via vtable +0x70) and releases a refcounted object.
void CombatPathingRequest::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408e51e0);
    Guard_1408e51e0 g;
    PathingStreamLoadGame_ctor((char*)g.v, (char*)apLoadGameBuffer);
    ((void (*)(void*, void*))PathingRequest_Read)(this, g.v);
    uint32_t formId = 0;  // src: GUESS (medium)
    apLoadGameBuffer->ReadTag3((int*)&formId);
    Actor* refr = (Actor*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    uint32_t unk100Value;  // src: GUESS (medium)
    if (!refr || (refr->_refCount & 0x3FF) != 0) {
        uint32_t resolved;  // src: GUESS (low)
        BSPointerHandleManager_GetHandle(&resolved, refr);
        unk100Value = resolved;
    } else {
        unk100Value = BSUntypedPointerHandle_16_10_hNull;
    }
    this->actorHandle = unk100Value;
    apLoadGameBuffer->LoadDataEndian(&this->flags, 4);
    apLoadGameBuffer->LoadDataEndian(&this->searchRadius, 4);
    (*(void (**)(void*, void*))(*(char**)g.v + 0x70))(g.v, &this->updatingPath);
    CombatProjectileAimController* held = 0;  // src: GUESS (low)
    CombatProjectileAimController* heldCopy = 0;  // src: GUESS (low)
    CombatProjectileAimController* acquired = ReadTaggedObject_55090(apLoadGameBuffer);  // src: GUESS (low)
    if (acquired) {
        _InterlockedIncrement((volatile long*)(&acquired->_refCount));
        held = acquired;
        heldCopy = acquired;
    }
    if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
        heldCopy->DeleteThis();
}
