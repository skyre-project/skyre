// BGSProcedureTravelExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTravelExecState.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/NiPoint3.h"
#include "types/Struct_140463800.h"
#include "types/TESForm.h"
#include "types/BSPathingRequest.h"
#include "types/BGSEquipSlot.h"
#include "types/Struct_14047eee0.h"
#include "types/BSTDerivedCreator.h"
#include "types/IAIWorldLocation.h"
#include "types/Struct_140461c00.h"
#include "types/PackageProcedureNodeState.h"
#include "types/BGSPackageDataLocation.h"
#include "types/BGSProcedureTravelExecState.h"
#include <intrin.h>
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "types/InventoryEntryData.h"
#include "types/PackageLocation.h"
#include "types/TESObjectCELL.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESPackage.h"
#include <stdint.h>
#include <new>
#include "types/PathingRequest.h"
#include "types/Struct_1406de5c0.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140488390.h"
#include "global_names.h"  // global names

namespace {
// Struct_140488980_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140488980_p {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140488980_p) == 0x14, "Struct_140488980_p layout");
}

namespace {
// Struct_140488980_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140488980_p_2 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140488980_p_2) == 0x1B, "Struct_140488980_p_2 layout");
}

namespace {
// Struct_140488760_newHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140488760_newHandle {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140488760_newHandle) == 0xC, "Struct_140488760_newHandle layout");
}

namespace {
// Struct_140488760_oldHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140488760_oldHandle {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140488760_oldHandle) == 0x10, "Struct_140488760_oldHandle layout");
}

namespace {
// Struct_140488980_pkgRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140488980_pkgRef {
    unsigned char _pad_0[0x24];
    unsigned int packFlags;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140488980_pkgRef) == 0x28, "Struct_140488980_pkgRef layout");
}
struct Pathing;

// Opaque_1404883c0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404883c0_key;

// Opaque_1404883c0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404883c0_manager;

// Opaque_140488470_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140488470_key;

// Opaque_140488470_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140488470_manager;

// Opaque_140488980_v39: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140488980_v39;

// Opaque_140488980_v52: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140488980_v52;

// Opaque_140488980_v69: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140488980_v69;

// Opaque_140488980_v79: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140488980_v79;

// Opaque_1404899c0_r8_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404899c0_r8_val;

// Opaque_140489fe0_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140489fe0_mgr;

namespace {
// Struct_1404885d0_valuePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404885d0_valuePtr {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404885d0_valuePtr) == 0x8, "Struct_1404885d0_valuePtr layout");
}

namespace {
// Struct_140488760_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140488760_table {
    unsigned char _pad_0[0xC];
    int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    void* bucket;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140488760_table) == 0x1A8, "Struct_140488760_table layout");
}

namespace {
// Struct_140488760_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140488760_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* creator;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140488760_node) == 0x18, "Struct_140488760_node layout");
}
extern "C" char DAT_1418d0f20[];
extern "C" char DAT_1418c6910[];
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" char BGSPackageDataList_GetUIDForData(char* a, char* b);  // 14044c140
namespace {
struct Ser {
    void* d[6];
    Ser(char* b) { PathingStreamSaveGame_ctor((char*)d, b); }
    ~Ser() { PathingStreamSaveGame_dtor(d); }
};
typedef void (*Fw5)(char*, const void*, unsigned, unsigned, unsigned);
typedef void (*Fw3)(char*, const char*, unsigned);
}
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
struct BSStringPool__Entry;
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned long long BGSPackageDataList_GetByUID(char* p, unsigned char b);  // 14044bcd0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_14209fe00;
extern "C" float DAT_14209fe18;
extern "C" void* DAT_1431a42f8;
extern "C" void* DAT_1431df300;
extern "C" void* DAT_1431e7768;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" char BGSAIOperationsMeter_CheckPermissionForPathing(unsigned int* self);  // 1404478e0
extern "C" void BGSAIOperationsMeter_LogPathing(char* a);  // 140447920
extern "C" char BGSAIOperationsMeter_CheckAndLogPermissionForPathing(unsigned int* self);  // 140447930
extern "C" char BGSProcedureBase_MountOrDismountHorse(char** self, char abMount);  // 14045c650
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, PathingRequest* newPtr);  // 140467bc0
extern "C" void BGSProcedureTravelExecState_UpdateActorSpeed(void* self, long long** a2, float a3);  // 140489d20
extern "C" void BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" bool TESPackage_GetOncePerDay(char* a);  // 140497320
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" void Actor_InitiateMovementBlockedPackage(void** self);  // 140680db0
extern "C" unsigned int Actor_InitiateLandingPackageAtLocation(Actor* self, PackageLocation* a2, bool setFlag800, bool setFlag1000);  // 140681110
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" char Actor_RequestRotate_a5cc0(Actor* self, float a, float b);  // 1406a5cc0
extern "C" bool Actor_IsPathValid(Actor* self);  // 1406a6920
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" void ActorEquipManager_UnequipItem(void* self, Actor* a2, InventoryEntryData* slotInfo, void* a4);  // 1406dc980
extern "C" bool AIProcess_TestLowProcessFlagsBit6(char* a);  // 1406ea050
extern "C" void AIProcess_SetLastSeenLocation(char* a, char* b);  // 1406f1360
extern "C" float* AIProcess_GetLastSeenLocation(AIProcess* a);  // 1406f1390
extern "C" void AIProcess_SetHigh_EvaluatePackageTimer(char* a, float b);  // 1406f5e20
extern "C" unsigned int AIProcess_GetCurrentHeadTrackType(char* a);  // 1406ff0e0
extern "C" unsigned char AIProcess_GetForceRotate(char* a);  // 1406ff190
extern "C" void* AIProcess_GetBothHands(AIProcess* a);  // 1407206a0
extern "C" void sub_1407231c0(char* a);
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline explicit SmartPtr(RefObj* ptr) : p(ptr) {
        if (p) _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct HandlePtr {
    char* p;
    __forceinline HandlePtr() : p(nullptr) {}
    __forceinline ~HandlePtr() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if ((_InterlockedExchangeAdd(rc, -1) - 1 & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct PathReqAlloc {
    char pad[0x100];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline PathReqAlloc() { PathingRequest_ctor_e3260((void**)this); }
};

}
extern "C" unsigned int _tls_index;
extern "C" Pathing* DAT_1431df208;
extern "C" char* DAT_143242650;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, char* key);  // 1404d71a0
extern "C" void sub_1406681b0(char* self, char* obj, IAIWorldLocation* a3);
extern "C" bool Actor_IsWaitingOnPath(Actor* self);  // 1406a6960
extern "C" bool Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" bool BSPathingLocation_GetNavMeshInfos(long long self, long long a2);  // 1411b6df0
namespace {

struct RefObj_1404899c0 {
    void (**vtbl)(RefObj_1404899c0*, unsigned int);
    volatile long refCount;
};

struct ScrapArray {
    void* unk0;
    void* data;
    unsigned int unk10;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;

    __forceinline ScrapArray() : unk0(nullptr), data(nullptr), unk10(0), size(0) {
        BSTArrayBase_ctor((char*)&size);
    }

    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct LookupResult {
    char buf[48];
    __forceinline LookupResult(void* mgr, char* key) {
        Pathing_MakePathingLocation_d71a0(mgr, buf, key);
    }
    __forceinline ~LookupResult() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

struct Functor {
    void* vtbl;
    void* arr;
    __forceinline Functor(void* a) : vtbl(vtbl_1417efb40), arr(a) {}
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};

}
extern "C" float DAT_141b5be68;
extern "C" void* AIProcess_GetActorPackage(AIProcess*);  // 1407220d0
extern "C" unsigned short ActorState_GetMoveModeForMaxSpeed(void*, unsigned char);  // 1406e1410
extern "C" unsigned short AIProcess_CalculateMoveMode(long long self, long long* param_2, float param_3, float param_4, float param_5, char forceFlag, char param_7);  // 1406f59a0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404883c0  name: BGSProcedureTravelExecState::~BGSProcedureTravelExecState  // src: GUESS (confidence: medium) (resets vptr, releases child at +0x8 and refcounted member at +0x18, then restores base vptr)
char* BGSProcedureTravelExecState::Destruct() {
    SKD_FN(1404883c0);
    *(void**)this = BGSProcedureTravelExecState_vftable;
    IAIWorldLocation* child = this->destination;  // src: GUESS (medium)
    if (child) {
        // child's +0x98 slot yields the key used to look up the child in the manager
        Opaque_1404883c0_key* key = (Opaque_1404883c0_key*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)child)->QType)(child);
        Opaque_1404883c0_manager* manager = (Opaque_1404883c0_manager*)BSTSingletonImplicit_QInstance();  // BGSProcedureManager::GetSingleton  // src: GUESS (low)
        char* found = (char*)BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // BSTHashMap::Find  // src: GUESS (low)
        if (found)
            (*(void (**)(void*, void*))(*(char**)found + 0x10))(found, child);
    }
    this->destination = 0;
    PathingRequest* refCounted = this->request;  // src: GUESS (medium)
    // release the refcount; free the object when it drops to zero
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    *(void**)this = IProcedureTreeExecState_vftable;
    return IProcedureTreeExecState_vftable;
}

// sub_140488470  name: BGSProcedureTravelExecState::RecycleChildren  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IProcedureTreeExecState; the LE vtable of the class has the same number of slots and this function there; 23 of 23 other sourced functions in this slot have the name)
void BGSProcedureTravelExecState::RecycleChildren() {
    SKD_FN(140488470);
    IAIWorldLocation* owned = this->destination;  // src: GUESS (low) -- object held at unk08
    if (owned) {
        Opaque_140488470_key* key = (Opaque_140488470_key*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)owned)->QType)(owned);  // src: GUESS (medium) -- key from owned's slot 0x98
        Opaque_140488470_manager* manager = (Opaque_140488470_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low) -- global lookup result
        unsigned long long found = BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // src: GUESS (low) -- lookup by key
        if (found)
            (*(void (**)(void*, void*))(*(char**)found + 0x10))((void*)found, owned);
        this->destination = nullptr;  // release the owned object
    } else {
        this->destination = nullptr;
    }
}

// sub_1404885d0  name: BGSProcedureTravelExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureTravelExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureTravelExecState)
// sub_1404885d0: serialize this object's fields to buf, then release a refcounted ref.
void BGSProcedureTravelExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* other /* src: GUESS (medium) */) {
    SKD_FN(1404885d0);
    ((Fw5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->newPackage, 1, 1, 0);
    ((Fw5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->doneClothesChange, 1, 1, 0);
    ((Fw5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->atDestination, 1, 1, 0);
    bool hasUnk08 = this->destination != 0;  // src: GUESS (medium)
    ((Fw5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &hasUnk08, 1, 1, 0);
    if (hasUnk08) {
        IAIWorldLocation* obj = this->destination;  // src: GUESS (medium)
        Struct_1404885d0_valuePtr* valuePtr = (Struct_1404885d0_valuePtr*)((char* (*)(char*))(*(IAIWorldLocation_vtbl**)obj)->QType)((char*)obj);  // src: GUESS (low)
        ((Fw3)BGSSaveGameBuffer_SaveString)((char*)buf, (char*)valuePtr->name, 0);
        IAIWorldLocation* owner = this->destination;  // src: GUESS (low)
        owner->SaveGame(buf);
    }
    char cmpResult = 0xFF;  // src: GUESS (low)
    if (other) {
        BGSPackageDataLocation* loc = this->packLocData;  // src: GUESS (medium)
        char* locData = loc ? (char*)&loc->unk08 : 0;  // src: GUESS (low)
        cmpResult = BGSPackageDataList_GetUIDForData((char*)&other->packageData[0], locData);
    }
    ((Fw5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &cmpResult, 1, 1, 0);
    Ser ser((char*)buf);  // src: GUESS (medium)
    PathingRequest* request = this->request;  // src: GUESS (medium)
    BSPathingRequest* reqCopy = request;  // src: GUESS (medium)
    if (request)
        _InterlockedIncrement((volatile long*)&request->_refCount);
    (*(void (**)(void*, char**))(*(char**)ser.d + 0x60))(ser.d, (char**)&reqCopy);
    BSPathingRequest* released = reqCopy;  // src: GUESS (low)
    if (reqCopy && _InterlockedExchangeAdd((volatile long*)&reqCopy->_refCount, -1) == 1)
        ((PolymorphicObject*)released)->DeletingDtor(1);
}

// sub_140488760  name: BGSProcedureTravelExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureTravelExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureTravelExecState)
// Reads a serialized object reference, resolves it via a table lookup, and swaps a refcounted handle in a1[3].
void BGSProcedureTravelExecState::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* packageContext /* src: GUESS (low) */) {
    SKD_FN(140488760);
    unsigned long long refKey;  // src: GUESS (medium) key read from the stream
    unsigned long long handle[2];  // src: GUESS (medium) refcounted out-handle
    void* tmpPtr[8];  // src: GUESS (low) scratch block passed to sub_1407abae0
    char sentinel;  // src: GUESS (medium) 0xFF marker byte
    char hasRef;  // src: GUESS (medium) flag read from the stream
    unsigned hashKey;  // src: GUESS (low) table index mask input

    handle[1] = 0xFFFFFFFFFFFFFFFEull;
    buf->LoadDataEndian((unsigned long long*)this + 4, 1);
    buf->LoadDataEndian((char*)this + 0x21, 1);
    buf->LoadDataEndian((char*)this + 0x23, 1);
    buf->LoadDataEndian(&hasRef, 1);
    if (hasRef) {
        refKey = 0;
        buf->LoadStringA_140637c30(&refKey);
        char* resolved = 0;  // src: GUESS (medium) resolved object
        Struct_140488760_table* table = (Struct_140488760_table*)BSTSingletonImplicit_QInstance();  // src: GUESS (low) lookup table owner
        BSCRC32_CRC_8Bytes(&hashKey, refKey);
        char* bucket = (char*)table->bucket;  // src: GUESS (low) hash bucket array
        if (bucket) {
            Struct_140488760_node* node = (Struct_140488760_node*)(bucket + 0x18 * (hashKey & (unsigned)(table->bucketCount - 1)));  // src: GUESS (low)
            if (node->next) {
                while (node->key != refKey) {
                    node = (Struct_140488760_node*)node->next;
                    if ((char*)node == (char*)table->sentinel)
                        goto LABEL_9;
                }
                BSTDerivedCreator* entry = (BSTDerivedCreator*)node->creator;  // src: GUESS (low) stored entry
                if (entry)
                    resolved = (char*)entry->CreateImpl();
            }
        }
    LABEL_9:
        (*(void (**)(char*, char*))(*(char**)resolved + 0xA8))(resolved, (char*)buf);
        *(unsigned long long*)&this->destination = (unsigned long long)resolved;
        BSFixedString_Release((clib::BSFixedString*)&refKey);
    }
    sentinel = 0xFF;
    buf->LoadDataEndian(&sentinel, 1);
    this->packLocData = nullptr;
    if (packageContext) {
        unsigned long long loaded = BGSPackageDataList_GetByUID((char*)&packageContext->packageData[0], sentinel);  // src: GUESS (medium) loaded ref
        if (loaded)
            loaded -= 8;
        *(unsigned long long*)&this->packLocData = loaded;
    }
    PathingStreamLoadGame_ctor((char*)tmpPtr, (char*)buf);
    handle[0] = 0;
    (*(void (**)(void*, void*))(*(char**)tmpPtr + 0x68))(tmpPtr, handle);
    Struct_140488760_newHandle* newHandle = (Struct_140488760_newHandle*)handle[0];  // src: GUESS (medium) new handle
    Struct_140488760_oldHandle* oldHandle = (Struct_140488760_oldHandle*)*(unsigned long long*)&this->request;  // src: GUESS (medium) previous handle
    if ((unsigned long long)newHandle != (unsigned long long)oldHandle) {
        if (newHandle)
            _InterlockedIncrement((volatile long*)&newHandle->refCount);
        *(unsigned long long*)&this->request = (unsigned long long)newHandle;
        if (oldHandle && _InterlockedExchangeAdd((volatile long*)&oldHandle->refCount, -1) == 1)
            ((PolymorphicObject*)oldHandle)->DeletingDtor(1);
    }
    char* handleObj = (char*)handle[0];  // src: GUESS (medium) handle object
    if (handle[0] && _InterlockedExchangeAdd((volatile long*)((char*)handle[0] + 8), -1) == 1)
        ((PolymorphicObject*)handleObj)->DeletingDtor(1);
    PathingStreamLoadGame_dtor(tmpPtr);
}

// sub_140488980  name: BGSProcedureTravelExecState::ProcessHigh  // src: FO4_PDB (?ProcessHigh@BGSProcedureTravelExecState@@IEAAXAEAVBGSProcessContext@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 3.2)
// locals: src: GUESS (confidence: low) (named from their use)
// Reconstruct sub_140488980: AI package / movement procedure evaluation and pathing request update
void BGSProcedureTravelExecState::ProcessHigh(long long** actorCtx /* src: GUESS (low) */, char allowRepath /* src: GUESS (low) */) {
    SKD_FN(140488980);
    Struct_140463800* actorRef = (Struct_140463800*)*actorCtx;  // src: GUESS (low)
    Actor* actor = (Actor*)actorRef->actor;  // src: GUESS (medium)
    this->newPackage = 0;
    AIProcess* aiProcess = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (high)
    if (!aiProcess)
        return;

    TESPackage* curPackage = aiProcess->GetPackageThatIsRunning();  // src: GUESS (medium)
    if (!curPackage)
        return;

    IAIWorldLocation* ctx = this->destination;
    float timeScale = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)ctx)->GetRadius)(ctx);  // src: GUESS (low)
    bool flagB = false;  // src: GUESS (low)
    bool flagC = false;  // src: GUESS (low)
    bool isPathing = true;  // src: GUESS (low)
    uint32_t actorFlags = actor->actorState1.lifeState;  // src: GUESS (low)
    bool pathValid = false;  // src: GUESS (low)

    if (this->atDestination &&
        ctx->IsRefAt(actor)) {
        RefObj* cur = (RefObj*)this->request;
        if (cur) {
            this->request = nullptr;
            if (_InterlockedExchangeAdd(&cur->refCount, -1) == 1)
                ((PolymorphicObject*)cur)->DeletingDtor(1);
        }
        goto LABEL_20;
    }

    this->atDestination = 0;
    {
        SmartPtr pathingCurrent;
        Actor_GetCurrentPathingRequest(actor, &pathingCurrent.p);
        RefObj* cur = (RefObj*)this->request;
        if (cur && cur == pathingCurrent.p) {
            isPathing = Actor_IsPathingComplete(actor);
            flagB = Actor_DidPathingFail(actor);  // src: GUESS (low)
            flagC = Actor_IsPathValid(actor);  // src: GUESS (low)
            pathValid = isPathing && !flagB;
            this->atDestination = pathValid;
        }
    }

    if (pathValid) {
    LABEL_20:
        if (!AIProcess_TestLowProcessFlagsBit6((char*)aiProcess))
            sub_1407231c0((char*)aiProcess);

        IAIWorldLocation* orientDest = this->destination;
        if (((bool (*)(void*))(*(IAIWorldLocation_vtbl**)orientDest)->GetPathingShouldOrientAtEnd)(orientDest) &&
            (actorFlags & 0x3C000) == 0 &&
            !AIProcess_GetForceRotate((char*)aiProcess) &&
            !AIProcess_GetCurrentHeadTrackType((char*)actor->currentProcess)) {
            IAIWorldLocation* toleranceDest = this->destination;
            float orientTolerance = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)toleranceDest)->GetPathingOrientAtEndTolerance)(toleranceDest);
            float orientAngle = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)toleranceDest)->GetOrientation)(toleranceDest);
            Actor_RequestRotate_a5cc0(actor, orientAngle, orientTolerance);
        }

        if ((curPackage->packData.packFlags & 2) != 0 && !TESPackage_GetOncePerDay((char*)curPackage))
            AIProcess_SetHigh_EvaluatePackageTimer((char*)aiProcess, 0.0f);

        Struct_140488980_pkgRef* pkgRef = (Struct_140488980_pkgRef*)(aiProcess->currentPackage.package ? ((char*)&aiProcess->currentPackage) : nullptr);  // src: GUESS (medium)
        if (!this->doneClothesChange && pkgRef && (pkgRef->packFlags & 0x200000) != 0) {
            this->doneClothesChange = 1;
            InventoryEntryData* mainWeapon = aiProcess->GetCurrentWeapon(false);
            if (mainWeapon) {
                Struct_1406de5c0* g = (Struct_1406de5c0*)ActorEquipManager_pInstance;
                BGSEquipSlot* rightHandSlot = (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();
                ActorEquipManager_UnequipItem(g, actor, mainWeapon, rightHandSlot);
            }
            InventoryEntryData* offhandWeapon = aiProcess->GetCurrentWeapon(true);
            if (offhandWeapon) {
                Struct_1406de5c0* g = (Struct_1406de5c0*)ActorEquipManager_pInstance;
                BGSEquipSlot* leftHandSlot = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
                ActorEquipManager_UnequipItem(g, actor, offhandWeapon, leftHandSlot);
            }
            InventoryEntryData* bothHandsItem = (InventoryEntryData*)AIProcess_GetBothHands(aiProcess);
            if (bothHandsItem)
                ActorEquipManager_UnequipItem(ActorEquipManager_pInstance, actor, bothHandsItem, nullptr);
        }
        BGSProcessContext_SetNodeSucceeded(actorCtx);
        return;
    }

    if ((isPathing || flagB) && !this->atDestination) {
        if (flagB) {
            Actor_InitiateMovementBlockedPackage((void**)actor);
            return;
        }
        if (Actor_IsInSittingSleepingState(actor, 0)) {
            actor->InitiateGetUpPackage();
            return;
        }
        if (!Actor_IsInSittingSleepingState(actor, 0)) {
            uint32_t mask = actor->actorState1.lifeState & 0x1C0000;
            if (mask != 0 && mask != 0x140000) {
                unsigned targetHandleValue;
                IAIWorldLocation* orientDest = this->destination;
                ((void (*)(void*, unsigned*))(*(IAIWorldLocation_vtbl**)orientDest)->GetAsRef)(orientDest, &targetHandleValue);
                HandlePtr fallbackRef;
                BSPointerHandleManagerInterface_GetSmartPointer(&targetHandleValue, &fallbackRef.p);
                if (fallbackRef.p) {
                    if ((((Struct_140488980_p*)fallbackRef.p)->formFlags & 0x2000) == 0) {
                        if ((actor->actorState1.lifeState & 0x1C0000) == 0x80000)
                            actor->InitiateLandingPackage((TESObjectREFR*)fallbackRef.p, false, false);
                        else
                            actor->InitiateGetUpPackage();
                    }
                } else {
                    BGSPackageDataLocation* packLocation = this->packLocData;
                    if (packLocation) {
                        PackageLocation* landingPoint = (PackageLocation*)(((void* (*)(void*))(*(BGSPackageDataLocation_vtbl**)packLocation)->vf2)(packLocation));
                        Actor_InitiateLandingPackageAtLocation(actor, landingPoint, false, false);
                    }
                }
                return;
            }

            if (!BGSProcedureBase_MountOrDismountHorse((char**)actorCtx, allowRepath) &&
                (actor->actorState1.lifeState & 0x1E00000) != 0x1200000 &&
                BGSAIOperationsMeter_CheckAndLogPermissionForPathing((unsigned int*)BGSAIOperationsMeter_pInstance)) {
                Struct_140461c00* stateBlock = (Struct_140461c00*)actorCtx[1];
                {
                    TagScope tag(0x4E);
                    BGSProcedureTravelExecState_UpdateActorSpeed(this, actorCtx, timeScale);
                    PathReqAlloc* req = new PathReqAlloc();
                    BSTSmartPointer_PathingRequest_assign((char**)&this->request, (PathingRequest*)req);
                    {
                        SmartPtr requestHolder((RefObj*)this->request);
                        IAIWorldLocation* toleranceDest = this->destination;
                        uintptr_t vt = *(uintptr_t*)toleranceDest;
                        TESForm* reqWorldSpace = (TESForm*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)toleranceDest)->GetWorldSpace)(toleranceDest);
                        TESObjectCELL* reqCell = (TESObjectCELL*)(((unsigned long long (*)(void*))((const IAIWorldLocation_vtbl*)(vt))->GetParentCell)(toleranceDest));
                        Opaque_140488980_v39* reqPosition = (Opaque_140488980_v39*)toleranceDest->GetLocationCoord();
                        actor->BuildRequest(&requestHolder.p, reqPosition, reqCell, reqWorldSpace, timeScale, nullptr);
                    }
                }

                IAIWorldLocation* stepDest = this->destination;
                if (((bool (*)(void*))(*(IAIWorldLocation_vtbl**)stepDest)->GetPathingShouldOrientAtEnd)(stepDest)) {
                    IAIWorldLocation* headingDest = this->destination;
                    float orientAngle = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)headingDest)->GetOrientation)(headingDest);
                    PathingRequest* orientRequest = this->request;
                    IAIWorldLocation* endToleranceDest = this->destination;
                    float orientTolerance = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)endToleranceDest)->GetPathingOrientAtEndTolerance)(endToleranceDest);
                    orientRequest->goal.location.clientData = (orientRequest->goal.location.clientData & 0xF7) | 4;
                    orientRequest->goal.targetPoint.x = orientAngle;
                    orientRequest->goal.targetAngleTolerance = orientTolerance;
                }

                PathingRequest* softRequest = this->request;
                IAIWorldLocation* softPathDest = this->destination;
                bool preferSoft = ((bool (*)(void*))(*(IAIWorldLocation_vtbl**)softPathDest)->GetPreferSoftPathing)(softPathDest);
                softRequest->goal.location.clientData = (softRequest->goal.location.clientData & 0xFC) | ((preferSoft == 0) + 1);

                PathingRequest* goalRequest = this->request;
                if (stateBlock->unk22)
                    goalRequest->searchParameters.flags |= 8u;
                else
                    goalRequest->searchParameters.flags &= ~8u;

                bool goalFailed;
                {
                    SmartPtr goalHolder((RefObj*)this->request);
                    goalFailed = !Actor_SetPathfindingGoal_a56b0(actor, (char**)&goalHolder.p);
                }
                if (goalFailed)
                    return;

                Actor_DidPathingFail(actor);
                isPathing = Actor_IsPathingComplete(actor);
                pathValid = (isPathing || ((char*)actor) == TESObjectREFR_pPlayerRefr) && this->atDestination;
            }
        }
    }

    if (pathValid) {
        if (!actor->IsPathing())
            BGSProcessContext_SetNodeSucceeded(actorCtx);
        return;
    }
    if (flagC) {
        if (!Actor_IsInSittingSleepingState(actor, 0) &&
            BGSAIOperationsMeter_CheckPermissionForPathing((unsigned int*)BGSAIOperationsMeter_pInstance)) {
            IAIWorldLocation* orientDest = this->destination;
            if (((bool (*)(void*))(*(IAIWorldLocation_vtbl**)orientDest)->IsMobile)(orientDest)) {
                float* lastSeenLocation = AIProcess_GetLastSeenLocation(aiProcess);
                if (lastSeenLocation) {
                    unsigned lastSeenHandle;
                    IAIWorldLocation* toleranceDest = this->destination;
                    unsigned* h = ((unsigned* (*)(void*, unsigned*))(*(IAIWorldLocation_vtbl**)toleranceDest)->GetAsRef)(toleranceDest, &lastSeenHandle);
                    HandlePtr lastSeenRef;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &lastSeenRef.p);
                    bool isTargetActor = false;
                    if (lastSeenRef.p) {
                        Opaque_140488980_v52* targetCharacter = (Opaque_140488980_v52*)((((Struct_140488980_p_2*)lastSeenRef.p)->formType == 0x3E) ? lastSeenRef.p : nullptr);
                        if (targetCharacter)
                            isTargetActor = true;
                    }
                    float dx = lastSeenLocation[0];
                    float dy = lastSeenLocation[1];
                    float dz = lastSeenLocation[2];
                    IAIWorldLocation* stepDest = this->destination;
                    NiPoint3* lastSeenCoord = stepDest->GetLocationCoord();
                    dx -= lastSeenCoord->x;
                    dy -= lastSeenCoord->y;
                    dz -= lastSeenCoord->z;
                    float thresh = isTargetActor ? fAIMoveDistanceToRecalcTravelToActor : fAIMoveDistanceToRecalcTravelPath;
                    if (((dy * dy + dx * dx) + dz * dz) > (thresh * thresh) ||
                        (!this->atDestination && isPathing)) {
                        if (!BGSProcedureBase_MountOrDismountHorse((char**)actorCtx, allowRepath)) {
                            TagScope tag(0x4E);
                            BGSAIOperationsMeter_LogPathing((char*)BGSAIOperationsMeter_pInstance);
                            BGSProcedureTravelExecState_UpdateActorSpeed(this, actorCtx, timeScale);
                            PathReqAlloc* req = new PathReqAlloc();
                            BSTSmartPointer_PathingRequest_assign((char**)&this->request, (PathingRequest*)req);
                            {
                                SmartPtr repathHolder((RefObj*)this->request);
                                IAIWorldLocation* headingDest = this->destination;
                                uintptr_t vt = *(uintptr_t*)headingDest;
                                TESForm* repathWorldSpace = (TESForm*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)headingDest)->GetWorldSpace)(headingDest);
                                TESObjectCELL* repathCell = (TESObjectCELL*)(((unsigned long long (*)(void*))((const IAIWorldLocation_vtbl*)(vt))->GetParentCell)(headingDest));
                                Opaque_140488980_v69* repathPosition = (Opaque_140488980_v69*)headingDest->GetLocationCoord();
                                actor->BuildRequest(&repathHolder.p, repathPosition, repathCell, repathWorldSpace, timeScale, nullptr);
                            }

                            PathingRequest* repathRequest = this->request;
                            IAIWorldLocation* endToleranceDest = this->destination;
                            bool preferSoft = ((bool (*)(void*))(*(IAIWorldLocation_vtbl**)endToleranceDest)->GetPreferSoftPathing)(endToleranceDest);
                            repathRequest->goal.location.clientData = (repathRequest->goal.location.clientData & 0xFC) | ((preferSoft == 0) + 1);

                            PathingRequest* repathSearch = this->request;
                            if (this->preferPreferredPath)
                                repathSearch->searchParameters.flags |= 8u;
                            else
                                repathSearch->searchParameters.flags &= ~8u;

                            IAIWorldLocation* softPathDest = this->destination;
                            if (((bool (*)(void*))(*(IAIWorldLocation_vtbl**)softPathDest)->GetPathingShouldOrientAtEnd)(softPathDest)) {
                                PathingRequest* repathGoal = this->request;
                                IAIWorldLocation* repathOrientDest = this->destination;
                                float orientTolerance = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)repathOrientDest)->GetPathingOrientAtEndTolerance)(repathOrientDest);
                                IAIWorldLocation* repathHeadingDest = this->destination;
                                float orientAngle = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)repathHeadingDest)->GetOrientation)(repathHeadingDest);
                                repathGoal->goal.location.clientData = (repathGoal->goal.location.clientData & 0xF7) | 4;
                                repathGoal->goal.targetPoint.x = orientAngle;
                                repathGoal->goal.targetAngleTolerance = orientTolerance;
                            }

                            bool repathTolerance;
                            {
                                SmartPtr repathGoalHolder((RefObj*)this->request);
                                repathTolerance = !Actor_SetPathfindingGoal_a56b0(actor, (char**)&repathGoalHolder.p);
                            }
                            if (repathTolerance)
                                return;

                            IAIWorldLocation* lastSeenDest = this->destination;
                            Opaque_140488980_v79* lastSeenPosition = (Opaque_140488980_v79*)lastSeenDest->GetLocationCoord();
                            AIProcess_SetLastSeenLocation((char*)aiProcess, (char*)lastSeenPosition);
                            Actor_DidPathingFail(actor);
                            Actor_IsPathingComplete(actor);
                        }
                    }
                }
            }
        }
    }

    if (Actor_IsInSittingSleepingState(actor, 0))
        actor->InitiateGetUpPackage();
}

// sub_1404899c0  name: BGSProcedureTravelExecState::ProcessLow  // src: FO4_PDB (order: between 140488760 and 140489ea0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 763, here 845)
// sub_1404899c0 — actor magic/effect cast state evaluation and action dispatch
void BGSProcedureTravelExecState::ProcessLow(char*** ctxRef /* src: GUESS (medium) */, char allowRepath /* src: GUESS (low) */) {
    SKD_FN(1404899c0);
    Actor* actor = (Actor*)(**ctxRef);  // src: GUESS (medium)
    this->newPackage = 0;

    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
    if (!process)
        return;
    if (!process->GetPackageThatIsRunning())
        return;
    if (Actor_IsWaitingOnPath(actor))
        return;

    IAIWorldLocation* obj = this->destination;
    char handled = obj->IsRefAt(actor);  // src: GUESS (low)
    this->atDestination = handled;
    if (handled) {
        BGSProcessContext_SetNodeSucceeded(ctxRef);
        return;
    }

    obj = this->destination;
    float threshold = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->GetRadius)(obj);  // src: GUESS (low)
    bool isZero = (actor->IsPathing() == 0);

    if (this->atDestination) {
        obj = this->destination;
        if (((bool (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->GetPathingShouldOrientAtEnd)(obj)) {
            obj = this->destination;
            float f = ((float (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->GetOrientation)(obj);
            actor->SetHeading(f);
        }
        BGSProcessContext_SetNodeSucceeded(ctxRef);
        return;
    }

    if (!isZero)
        return;
    if (BGSProcedureBase_MountOrDismountHorse((char**)ctxRef, allowRepath))
        return;

    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    unsigned int oldTag = tlsBase->memContext;
    tlsBase->memContext = 0x4E;

    {
        LookupResult lookup(Pathing_pInstance, (char*)actor);  // src: GUESS (medium)
        ScrapArray arr;
        {
            Functor func(&arr);
            BSTArrayBase_InitialReserve(&arr.size, (void***)&func, 0x10, 8);
        }
        BSPathingLocation_GetNavMeshInfos((long long)lookup.buf, (long long)&arr);

        unsigned int flags = actor->actorState1.lifeState & 0x1C0000;
        TESObjectCELL* cell;  // src: GUESS (low)
        if (arr.size != 0 ||
            (flags != 0 && flags != 0x140000) ||
            Actor_IsOnFlyingMount(actor) ||
            ((cell = actor->parentCell) != nullptr && (*(char*)&cell->cellFlags & 1) != 0)) {
            PathingRequest* mem = (PathingRequest*)MemoryManager_Allocate_0b9f0(0x100);
            BSPathingRequest* refArg = mem;  // src: GUESS (low)
            PathingRequest* constructed = mem ? mem->Construct_1404e3260() : nullptr;

            char** refSlot = (char**)&this->request;  // src: GUESS (low)
            BSTSmartPointer_PathingRequest_assign(refSlot, constructed);

            RefObj_1404899c0* ref1 = (RefObj_1404899c0*)*refSlot;  // src: GUESS (low)
            refArg = (BSPathingRequest*)ref1;
            if (ref1)
                _InterlockedIncrement(&ref1->refCount);

            IAIWorldLocation* obj2 = this->destination;  // src: GUESS (low)
            Struct_14047eee0* vt = (Struct_14047eee0*)*(uintptr_t*)obj2;  // src: GUESS (low)
            TESForm* rsi_val = (TESForm*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)obj2)->GetWorldSpace)(obj2);  // src: GUESS (low)
            TESObjectCELL* rbx_val = (TESObjectCELL*)(((unsigned long long (*)(void*))((const IAIWorldLocation_vtbl*)vt)->GetParentCell)(obj2));
            Opaque_1404899c0_r8_val* r8_val = (Opaque_1404899c0_r8_val*)obj2->GetLocationCoord();

            actor->BuildRequest(&refArg, r8_val, rbx_val, rsi_val, threshold, nullptr);

            RefObj_1404899c0* ref1Rel = (RefObj_1404899c0*)refArg;  // src: GUESS (low)
            if (ref1Rel && _InterlockedExchangeAdd(&ref1Rel->refCount, -1) == 1)
                ((PolymorphicObject*)ref1Rel)->DeletingDtor(1);

            RefObj_1404899c0* ref2 = (RefObj_1404899c0*)*refSlot;  // src: GUESS (low)
            RefObj_1404899c0* ref2Arg = ref2;  // src: GUESS (low)
            if (ref2)
                _InterlockedIncrement(&ref2->refCount);

            bool mustReturn = !Actor_SetPathfindingGoal_a56b0(actor, (char**)&ref2Arg);  // src: GUESS (low)

            RefObj_1404899c0* ref2Rel = ref2Arg;  // src: GUESS (low)
            if (ref2Rel && _InterlockedExchangeAdd(&ref2Rel->refCount, -1) == 1)
                ((PolymorphicObject*)ref2Rel)->DeletingDtor(1);

            if (mustReturn) {
                tlsBase->memContext = oldTag;
                return;
            }
        } else {
            sub_1406681b0(TaskQueueInterface_pInstance, (char*)actor, this->destination);
        }
    }

    tlsBase->memContext = oldTag;
}

// sub_140489d20  name: BGSProcedureTravelExecState::UpdateActorSpeed  // src: LE_MAP (?UpdateActorSpeed@BGSProcedureTravelExecState@@IAEXAAVBGSProcessContext@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140489d20: conditional update of an entity's cached state via sub_1406f59a0/sub_1406f5b00.
void BGSProcedureTravelExecState::UpdateActorSpeed(long long** refHandle /* src: GUESS (low) */, float radius /* src: GUESS (low) */) {
    SKD_FN(140489d20);
    Actor* entity = (Actor*)(**refHandle);  // src: GUESS (medium)
    if (((long long)entity) != ((long long)TESObjectREFR_pPlayerRefr)) {
        AIProcess* navHandle = (AIProcess*)(*(long long*)&entity->currentProcess);  // src: GUESS (low)
        PackageProcedureNodeState* navInfo = (PackageProcedureNodeState*)AIProcess_GetActorPackage(navHandle);  // src: GUESS (low)
        unsigned short updateFlags;  // src: GUESS (low)
        // when nav info has flag bit 13 set, use the entity's cached table
        if (navInfo && ((navInfo->stateId >> 13) & 1)) {
            updateFlags = ActorState_GetMoveModeForMaxSpeed((char*)&static_cast<ActorState&>(*entity), navInfo->stateFlags);
        } else {
            IAIWorldLocation* provider = this->destination;  // src: GUESS (low)
            float offset = ((float (*)(void*, long long))(*(IAIWorldLocation_vtbl**)provider)->GetRefDistanceSqFrom)(provider, (long long)entity);  // src: GUESS (low)
            float squaredRadius = radius * radius;  // src: GUESS (medium)
            updateFlags = AIProcess_CalculateMoveMode((long long)navHandle, (long long*)entity, offset, squaredRadius, squaredRadius * kFloat_4, 0, 1);
        }
        navHandle->SetActorsAnimation(entity, updateFlags, 1);
    }
}

// sub_140489fe0  name: BGSProcedureTravelExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureTravelExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureTravelExecState)
BGSProcedureTravelExecState* BGSProcedureTravelExecState::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140489fe0);
    *(void**)this = BGSProcedureTravelExecState_vftable;
    IAIWorldLocation* ownedObj = this->destination;  // src: GUESS (medium)
    if (ownedObj) {
        // unregister the owned object from the procedure manager before releasing it
        unsigned long long key = ((unsigned long long (*)(char*))(*(IAIWorldLocation_vtbl**)ownedObj)->QType)((char*)ownedObj);  // src: GUESS (medium)
        Opaque_140489fe0_mgr* mgr = (Opaque_140489fe0_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        BSTDerivedCreator* entry = (BSTDerivedCreator*)BSTFactoryManager_GetFactory((char*)mgr, (unsigned long long*)key);  // src: GUESS (low)
        if (entry)
            entry->Destroy(ownedObj);
    }
    this->destination = 0;
    PathingRequest* refCounted = this->request;  // src: GUESS (medium)
    // drop one reference; destroy when the count hits zero
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    *(void**)this = IProcedureTreeExecState_vftable;
    if (freeFlags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140488390  name: BGSProcedureTravelExecState::BGSProcedureTravelExecState  // src: FO4_PDB (BGSProcedureTravelExecState::BGSProcedureTravelExecState, Diaphora partial match (Same low complexity and names, ratio 0.844), agrees with candidate rank 1)
// sub_140488390: ctor for BGSProcedureTravelExecState (vtable 0x1418d0f20).
Struct_140488390* BGSProcedureTravelExecState::Construct() {
    SKD_FN(140488390);
    // word 0 is the vtable pointer; the header has no vtable struct, so it is written raw
    ((void**)this)[0] = BGSProcedureTravelExecState_vftable;
    *(void**)&(*(int64_t*)&this->destination) = 0;
    *(void**)&(*(int64_t*)&this->packLocData) = 0;
    *(void**)&(*(int64_t*)&this->request) = 0;
    (*(uint32_t*)&this->newPackage) = 1;
    return (Struct_140488390*)this;
}
