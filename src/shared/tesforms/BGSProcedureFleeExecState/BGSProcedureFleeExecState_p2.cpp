// BGSProcedureFleeExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFleeExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureFleeExecState.cpp.
#include "polymorphic_object.h"
#include <intrin.h>
#include "types/BGSProcedureFleeExecState.h"
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/TESObjectCELL.h"
#include "types/Pathing.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_140469fe0_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140469fe0_refCounted {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140469fe0_refCounted) == 0x10, "Struct_140469fe0_refCounted layout");
}

namespace {
// Struct_14046a980_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046a980_this {
    unsigned char _pad_0[0x3C];
    unsigned char unk3C[0x2D];          // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk69[0x1];           // 69  src: SHAPE (embedded object: address only)
    unsigned char unk6A[0x1];           // 6A  src: SHAPE (embedded object: address only)
    unsigned char unk6B[0x5];           // 6B  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14046a980_this) == 0x70, "Struct_14046a980_this layout");
}

// Opaque_140469fe0_procMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140469fe0_procMgr;

// Opaque_140469fe0_treeMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140469fe0_treeMgr;
extern "C" char DAT_1418cb778[];
extern "C" char DAT_1418c6910[];
extern "C" unsigned int DAT_14219e55c;
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" unsigned long long BSTScatterTable_Lookup_5d070(char* self, unsigned long long* keyPtr);  // 14045d070
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
struct BGSSaveGameBuffer;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct IntrusiveGuard {
    char* p;
    __forceinline explicit IntrusiveGuard(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)(ptr + 8));
        }
    }
    __forceinline ~IntrusiveGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct StreamGuard {
    void* data[2];
    __forceinline StreamGuard(BGSSaveGameBuffer* buf) {
        PathingStreamSaveGame_ctor((char*)data, (char*)buf);
    }
    __forceinline ~StreamGuard() {
        PathingStreamSaveGame_dtor(data);
    }
};

__forceinline void WriteBytes(BGSSaveGameBuffer* buf, const void* src, unsigned n) {
    buf->SaveDataEndian(src, n);
}

}
namespace {
// Struct_14046b030_outPos: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046b030_outPos {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14046b030_outPos) == 0xC, "Struct_14046b030_outPos layout");
}
struct TESDataHandler;
namespace {
// Struct_14046b030_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSProcedureFleeExecState at the same offsets
struct Struct_14046b030_ctx {
    unsigned char _pad_0[0x8];
    void* location;  // 08
    unsigned char _pad_10[0x10];
    unsigned int fleePoint;                 // 20
    unsigned int fleePointY;                 // 24
    unsigned int fleePointZ;                 // 28
    unsigned char _pad_2C[0x34];
    unsigned int teleportDoorHandle;  // 60  // src: FO4_PDB (confidence: medium) (BGSProcedureFleeExecState::hTeleportDoor)
    unsigned char _pad_64[0x5];
    char unk69;  // 69
    unsigned char _pad_6A[0x6];
};
static_assert(sizeof(Struct_14046b030_ctx) == 0x70, "Struct_14046b030_ctx layout");
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR* s);  // 1403010a0
extern "C" char BGSProcedureFleeExecState_EvaluateReferenceforTeleportDoor(char* a1, char* a2);  // 14046c110
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void* self, void* obj, float* a3, float a4, float* a5, float a6, char (*a7)(char*, char*), char* a8);  // 1401ba6c0
extern "C" void NiPoint3_Unitize(float* vec);  // 1402b6540
extern "C" float DAT_141835a28;
extern "C" float DAT_141b5bf54;
extern "C" float DAT_1420a5e28;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" Pathing* DAT_1431df208;
extern "C" char* DAT_1431ec7b0;
extern "C" float* DAT_1431ec7c0;
namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct RefGuard_14046b030 {
    char* p;
    __forceinline RefGuard_14046b030() : p(nullptr) {}
    __forceinline ~RefGuard_14046b030() {
        ReleaseRef(p);
    }
};

struct NiPoint3 {
    float x, y, z;
};

}

// sub_140469fe0  name: BGSProcedureFleeExecState::Teardown  // src: GUESS (confidence: medium) (releases held procs/refs, resets fields, returns vtable)
void** BGSProcedureFleeExecState::Teardown() {
    SKD_FN(140469fe0);
    (*(void**)this) = BGSProcedureFleeExecState_vftable;
    char* procRef = (char*)this->location;  // src: GUESS (medium)
    if (procRef) {
        unsigned long long procKey = (*(unsigned long long (**)(void*))(*(char**)procRef + 0x98))(procRef);  // src: GUESS (low)
        Opaque_140469fe0_procMgr* procMgr = (Opaque_140469fe0_procMgr*)BSTSingletonImplicit_QInstance();  // BGSProcedureManager::GetSingleton  // src: GUESS (low)
        char* procEntry = (char*)BSTFactoryManager_GetFactory((char*)procMgr, (unsigned long long*)procKey);  // BSTHashMap::Find  // src: GUESS (low)
        if (procEntry)
            (*(void (**)(void*, void*))(*(char**)procEntry + 0x10))(procEntry, procRef);
    }
    char* treeRef = (char*)this->travelExecState;  // src: GUESS (medium)
    if (treeRef) {
        unsigned long long treeKey = (*(unsigned long long (**)(void*))(*(char**)treeRef + 0x28))(treeRef);  // src: GUESS (low)
        Opaque_140469fe0_treeMgr* treeMgr = (Opaque_140469fe0_treeMgr*)BGSProcedureTreeExecStateFactory_QInstance();  // AIProcedureManager::GetSingleton  // src: GUESS (low)
        char* treeEntry = (char*)BSTScatterTable_Lookup_5d070((char*)treeMgr, (unsigned long long*)treeKey);  // BSTScatterTable::Lookup  // src: GUESS (low)
        if (treeEntry)
            (*(void (**)(void*, void*))(*(char**)treeEntry + 0x10))(treeEntry, treeRef);
    }
    this->location = 0;
    this->travelExecState = 0;
    this->teleportDoorHandle = BSUntypedPointerHandle_16_10_hNull;
    this->refFleeToHandle = BSUntypedPointerHandle_16_10_hNull;
    if (*(void**)&this->avoidRefsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->avoidRefsA);  // BSTArrayBase::FreeBuffer
        this->avoidRefsA.size = 0;
    }
    uint32_t* stateCounter = &this->avoidRefsA.size;  // src: GUESS (medium)
    if (*(void**)&this->avoidRefsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->avoidRefsA);  // BSTArrayBase::FreeBuffer
        *stateCounter = 0;
    }
    BSTArrayBase_dtor_e0ca0(stateCounter);
    BSTArrayHeapAllocator_dtor(&this->avoidRefsA);
    Struct_140469fe0_refCounted* refCounted = (Struct_140469fe0_refCounted*)*(char**)&this->request;  // src: GUESS (medium)
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    (*(void**)this) = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_14046a980  name: BGSProcedureFleeExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureFleeExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureFleeExecState)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14046a980: writes the procedure state in the order ::Load reads it. Draft fk05 checked line by line against the retail asm
// (2026-11-25); it was a trap stub (a save made while an actor flees had no data here, so loading it read the wrong bytes).
void BGSProcedureFleeExecState::SaveGame(BGSSaveGameBuffer* buf, CustomActorPackageData* packageData /* src: GUESS (low) */) {
    SKD_FN(14046a980);
    bool has08 = this->location != nullptr;
    WriteBytes(buf, &has08, 1);
    if (has08) {
        void* obj08 = this->location;
        const char** namePtr = (*(const char** (**)(void*))(*(uintptr_t*)obj08 + 0x98))(obj08);
        buf->SaveString(*namePtr);
        obj08 = this->location;
        (*(void (**)(void*, BGSSaveGameBuffer*))(*(uintptr_t*)obj08 + 0xA0))(obj08, buf);
    }

    bool has10 = this->travelExecState != nullptr;
    WriteBytes(buf, &has10, 1);
    if (has10) {
        void* obj10 = this->travelExecState;
        (*(void (**)(void*, BGSSaveGameBuffer*, void*))(*(uintptr_t*)obj10 + 0x30))(obj10, buf, packageData);
    }

    WriteBytes(buf, &this->fleePoint, 0xC);
    WriteBytes(buf, &this->fleeDist, 4);
    WriteBytes(buf, &this->fleeDestinationRadius, 4);
    WriteBytes(buf, &this->idleElapsedTime, 4);
    WriteBytes(buf, &this->avoidRadius, 4);
    WriteBytes(buf, ((Struct_14046a980_this*)this)->unk3C, 4);
    WriteBytes(buf, &this->maxDistRemaining, 4);

    char* arr = (char*)&this->avoidRefsA;
    unsigned count = arr ? this->avoidRefsA.size : 0;
    buf->SaveVariableSizedValue(count, nullptr, nullptr);
    if (count) {
        size_t offset = 0;
        size_t rem = count;
        do {
            unsigned h = *(unsigned*)(*(char**)arr + offset);
            RefGuard ref;
            BSPointerHandleManagerInterface_GetSmartPointer(&h, &ref.p);
            buf->WriteTag3((unsigned long long)ref.p);
            offset += 4;
            --rem;
        } while (rem);
    }

    {
        unsigned doorHandle = this->teleportDoorHandle;
        RefGuard ref1;
        BSPointerHandleManagerInterface_GetSmartPointer(&doorHandle, &ref1.p);
        buf->WriteTag3((unsigned long long)ref1.p);
    }

    {
        unsigned fleeToHandle = this->refFleeToHandle;
        RefGuard ref2;
        BSPointerHandleManagerInterface_GetSmartPointer(&fleeToHandle, &ref2.p);
        buf->WriteTag3((unsigned long long)ref2.p);
    }

    WriteBytes(buf, &this->fleeSucceeded, 1);
    WriteBytes(buf, ((Struct_14046a980_this*)this)->unk69, 1);
    WriteBytes(buf, ((Struct_14046a980_this*)this)->unk6A, 1);
    WriteBytes(buf, ((Struct_14046a980_this*)this)->unk6B, 1);

    StreamGuard sg(buf);
    {
        IntrusiveGuard ig((char*)this->request);
        (*(void (**)(void*, char**))(*(uintptr_t*)&sg.data[0] + 0x60))(sg.data, &ig.p);
    }
}

// sub_14046b030  name: BGSProcedureFleeExecState::CalculateFleePointInterior  // src: FO4_PDB (order: between 14046acf0 and 14046bb40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 709, here 701)
// sub_14046b030: computes or retrieves a target 3D position for an actor/reference
float* BGSProcedureFleeExecState::CalculateFleePointInterior(float* outPos /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, float* pivot /* src: GUESS (low) */, bool forceUpdate /* src: GUESS (low) */) {
    SKD_FN(14046b030);
    Struct_14046b030_ctx* ctx /* src: GUESS (low) */ = (Struct_14046b030_ctx*)this;
    *(unsigned long long*)outPos = 0;
    ((Struct_14046b030_outPos*)outPos)->unk08 = 0;

    if (ctx->unk69 != 0) {
        if (pivot) {
            pcombatActor = pivot;
            ctx->teleportDoorHandle = 0;
            if (forceUpdate && TESObjectREFR_GetRefPersists((char*)refr)) {
                float r = kFloat_4000;
                float* pos = (float*)&refr->data.location;
                TESDataHandler_EnumReferencesCloseToPoint(
                    g_pTESDataHandler,
                    refr->parentCell,
                    pos,
                    r,
                    pos,
                    r,
                    BGSProcedureFleeExecState_EvaluateReferenceforTeleportDoor,
                    (char*)refr);
            }
            pcombatActor = nullptr;
            TESObjectREFR* ref = (TESObjectREFR*)spstaticTeleportDoor;  // src: GUESS (medium) (global cached ref)
            if (ref) {
                unsigned int refHandle;  // src: GUESS (medium) (handle of cached ref)
                if ((ref->_refCount & 0x3FF) != 0) {
                    unsigned int handleOut;  // src: GUESS (low) (temp handle out-param)
                    CreateRefHandle(&handleOut, ref);
                    refHandle = handleOut;
                } else {
                    refHandle = BSUntypedPointerHandle_16_10_hNull;
                }
                ctx->teleportDoorHandle = refHandle;
                TESObjectREFR* oldRef = (TESObjectREFR*)spstaticTeleportDoor;  // src: GUESS (medium) (ref to release)
                if (oldRef) {
                    spstaticTeleportDoor = nullptr;
                    ReleaseRef((char*)oldRef);
                }
            }

            RefGuard_14046b030 guard;  // src: GUESS (medium) (scoped ref holder)
            BSPointerHandleManagerInterface_GetSmartPointer(&ctx->teleportDoorHandle, &guard.p);
            TESObjectREFR* target = (TESObjectREFR*)(guard.p);  // src: GUESS (medium) (resolved target object)
            if (target) {
                unsigned int* targetPos = (unsigned int*)TESObjectREFR_GetLinkedDoorTeleportPosition(target);  // src: GUESS (medium) (target position block)
                *(unsigned int*)&outPos[0] = targetPos[0];
                *(unsigned int*)&outPos[1] = targetPos[1];
                *(unsigned int*)&outPos[2] = targetPos[2];
            } else {
                float posY = refr->data.location.y;  // src: GUESS (medium) (ref Y position)
                float posZ = refr->data.location.z;  // src: GUESS (medium) (ref Z position)
                NiPoint3 pt;
                pt.x = refr->data.location.x - pivot[0x15];
                pt.y = posY - pivot[0x16];
                pt.z = posZ - pivot[0x17];
                NiPoint3_Unitize(&pt.x);
                float scale = fFleeDistanceInterior;  // src: GUESS (medium) (offset scale)
                float newZ = posZ + pt.z * scale;  // src: GUESS (medium) (adjusted Z)
                float newY = posY + pt.y * scale;  // src: GUESS (medium) (adjusted Y)
                float newX = pt.x * scale + refr->data.location.x;  // src: GUESS (medium) (adjusted X)
                pt.x = newX;
                pt.y = newY;
                pt.z = newZ;
                outPos[0] = newX;
                outPos[1] = newY;
                outPos[2] = newZ;
                TESObjectCELL* ownerCell = (TESObjectCELL*)(*(void**)&refr->parentCell);  // src: GUESS (medium) (parent cell of ref)
                Pathing* cellArg = Pathing_pInstance;  // src: GUESS (low) (global cell argument)
                TESWorldSpace* world = refr->GetWorldSpace();  // src: GUESS (medium) (worldspace of ref)
                cellArg->FindPointOnNavMesh(world, ownerCell, &pt.x, kFloat_200, outPos);  // src: GUESS (low)
            }
        }
    } else {
        void* ownerObj = ctx->location;  // src: GUESS (low) (owner object)
        unsigned int* posFromObj = (*(unsigned int* (**)(void*))(*(char**)ownerObj + 0x38))(ownerObj);  // src: GUESS (low) (position from owner)
        *(unsigned int*)&outPos[0] = posFromObj[0];
        *(unsigned int*)&outPos[1] = posFromObj[1];
        *(unsigned int*)&outPos[2] = posFromObj[2];
    }

    ctx->fleePoint = *(unsigned int*)&outPos[0];
    ctx->fleePointY = *(unsigned int*)&outPos[1];
    ctx->fleePointZ = *(unsigned int*)&outPos[2];
    return outPos;  // src: GUESS (low)
}
