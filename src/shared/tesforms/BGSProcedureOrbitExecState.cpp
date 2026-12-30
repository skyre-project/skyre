// BGSProcedureOrbitExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureOrbitExecState.h
#include "types/IBSTCreator.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/BGSProcedureOrbitExecState.h"
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_140478ac0_refcounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140478ac0_refcounted {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140478ac0_refcounted) == 0x10, "Struct_140478ac0_refcounted layout");
}

namespace {
// Struct_140478e90_refcount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140478e90_refcount {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140478e90_refcount) == 0x10, "Struct_140478e90_refcount layout");
}

namespace {
// Struct_1404790a0_refCountBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404790a0_refCountBlock {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404790a0_refCountBlock) == 0x10, "Struct_1404790a0_refCountBlock layout");
}

namespace {
// Struct_140478e00_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140478e00_owner {
    unsigned char _pad_0[0x48];
    unsigned char flags;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140478e00_owner) == 0x49, "Struct_140478e00_owner layout");
}

namespace {
// Struct_140478cb0_oldHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140478cb0_oldHandle {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140478cb0_oldHandle) == 0x10, "Struct_140478cb0_oldHandle layout");
}

// Opaque_140478ac0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140478ac0_key;

// Opaque_140478ac0_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140478ac0_mgr;

// Opaque_140478b70_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140478b70_mgr;

// Opaque_1404790a0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404790a0_key;

// Opaque_1404790a0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404790a0_manager;

namespace {
// Struct_140478bf0_nameRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140478bf0_nameRef {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140478bf0_nameRef) == 0x8, "Struct_140478bf0_nameRef layout");
}

namespace {
// Struct_140478cb0_hashOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140478cb0_hashOwner {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    unsigned long long buckets;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140478cb0_hashOwner) == 0x1A8, "Struct_140478cb0_hashOwner layout");
}

namespace {
// Struct_140478cb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140478cb0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long entryObj;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140478cb0_node) == 0x18, "Struct_140478cb0_node layout");
}
extern "C" char DAT_1418ce548[];
extern "C" char DAT_1418c6910[];
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, char* n);  // 140467bc0
extern "C" char* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
namespace {
typedef char (*RelFn)(void*, char);

struct RelGuard {
    void* v;
    char* r;
    ~RelGuard() {
        if (v) {
            long old = _InterlockedExchangeAdd((volatile long*)((char*)v + 8), -1);
            if (old == 1)
                *r = ((RelFn)(*(const PolymorphicObject_vtbl**)v)->DeletingDtor)(v, 1);
            else
                *r = old;
        }
    }
};
}
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" void Actor_StartFlight(long long self, int param_2);  // 1406a4530
extern "C" void operator_delete_sized();  // 1415a743c

// sub_140478ac0  name: BGSProcedureOrbitExecState::~BGSProcedureOrbitExecState  // src: GUESS (confidence: high) (resets vtable at entry and again at exit, releases child and refcounted members, matching a destruct)
void** BGSProcedureOrbitExecState::Destruct() {
    SKD_FN(140478ac0);
    *(char**)this = BGSProcedureOrbitExecState_vftable;
    char* child = (char*)((void**)this)[1];  // src: GUESS (medium) (held object released below)
    if (child) {
        Opaque_140478ac0_key* key = (Opaque_140478ac0_key*)(*(void* (**)(void*))(*(char**)child + 0x98))(child);  // src: GUESS (low) (result passed as lookup key)
        Opaque_140478ac0_mgr* mgr = (Opaque_140478ac0_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (low) (global manager lookup)
        unsigned long long handle = BSTFactoryManager_GetFactory((char*)mgr, (unsigned long long*)key);  // src: GUESS (low) (handle from manager lookup)
        if (handle)
            (*(void (**)(void*, void*))(*(char**)handle + 0x10))((void*)handle, child);
    }
    ((void**)this)[1] = 0;
    Struct_140478ac0_refcounted* refcounted = (Struct_140478ac0_refcounted*)((void**)this)[2];  // src: GUESS (medium) (refcount at +8, released on last ref)
    if (refcounted && _InterlockedExchangeAdd((volatile long*)&refcounted->refCount, -1) == 1)
        ((PolymorphicObject*)refcounted)->DeletingDtor(1);
    *(char**)this = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_140478b70  name: BGSProcedureOrbitExecState::RecycleChildren  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IProcedureTreeExecState; the LE vtable of the class has the same number of slots and this function there; 23 of 23 other sourced functions in this slot have the name)
// sub_140478b70: if a1->+8 is non-null, look up via sub_140461a70 and dispatch vfunc +0x10; always clear a1->+8.
void BGSProcedureOrbitExecState::RecycleChildren() {
    SKD_FN(140478b70);
    char* target = (char*)this->targetLocation;  // src: GUESS (medium)
    if (target) {
        unsigned long long key = (*(unsigned long long (**)(char*))(*(char**)target + 0x98))(target);  // src: GUESS (medium)
        Opaque_140478b70_mgr* mgr = (Opaque_140478b70_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
        char* handler = (char*)BSTFactoryManager_GetFactory((char*)mgr, (unsigned long long*)key);  // src: GUESS (medium)
        if (handler)
            (*(void (**)(char*, char*))(*(char**)handler + 0x10))(handler, target);
        this->targetLocation = nullptr;
    } else {
        this->targetLocation = nullptr;
    }
}

// sub_140478bf0  name: BGSProcedureOrbitExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureOrbitExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureOrbitExecState)
// Serializes a1's flag/pointer fields into the stream a2 via sub_140639f00 / sub_140639b90.
void BGSProcedureOrbitExecState::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140478bf0);
    bool hasPtr;  // src: GUESS (medium)
    stream->SaveDataEndian(&this->initInFlight, 1);
    // Presence flag for the optional object at unk08 is written before its payload.
    hasPtr = this->targetLocation != 0;
    stream->SaveDataEndian(&hasPtr, 1);
    if (hasPtr) {
        Struct_140478bf0_nameRef* nameRef = (Struct_140478bf0_nameRef*)(*(void* (**)(void*))(*(char**)this->targetLocation + 0x98))(this->targetLocation);  // src: GUESS (low)
        stream->SaveString((const char*)nameRef->name);
        (*(void (**)(void*, void*))(*(char**)this->targetLocation + 0xA0))(this->targetLocation, stream);
    }
    this->hasPathingRequest = this->pathRequest != 0;
    stream->SaveDataEndian(&this->hasPathingRequest, 1);
}

// sub_140478cb0  name: BGSProcedureOrbitExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureOrbitExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureOrbitExecState)
// sub_140478cb0: resolve a keyed object from a hash table into this+8, then release the handle at this+0x10.
void BGSProcedureOrbitExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140478cb0);
    void* resolved;  // src: GUESS (medium)
    Struct_140478cb0_hashOwner* hashOwner;  // src: GUESS (low)
    unsigned long long buckets;  // src: GUESS (low)
    Struct_140478cb0_node* node;  // src: GUESS (medium)
    void* entryObj;  // src: GUESS (low)
    Struct_140478cb0_oldHandle* oldHandle;  // src: GUESS (medium)
    unsigned long long keyBuf[5];  // src: GUESS (medium)
    unsigned char bhasTargetLocation /* name src: FO4_PDB */;  // name was: hasKey (GUESS medium)
    unsigned hashIdx;  // src: GUESS (low)

    stream->LoadDataEndian(&this->initInFlight, 1);
    stream->LoadDataEndian(&bhasTargetLocation, 1);
    if (bhasTargetLocation) {
        keyBuf[0] = 0;
        stream->LoadStringA_140637c30(keyBuf);
        resolved = 0;
        hashOwner = (Struct_140478cb0_hashOwner*)BSTSingletonImplicit_QInstance();
        BSCRC32_CRC_8Bytes(&hashIdx, keyBuf[0]);
        buckets = hashOwner->buckets;
        if (buckets) {
            node = (Struct_140478cb0_node*)(buckets + 0x18ULL * (hashIdx & (unsigned)(hashOwner->capacity - 1)));
            if (node->next) {
                while (node->key != keyBuf[0]) {
                    node = (Struct_140478cb0_node*)node->next;
                    if ((unsigned long long*)node == (unsigned long long*)hashOwner->sentinel)
                        goto LABEL_9;
                }
                entryObj = (void*)node->entryObj;
                if (entryObj)
                    resolved = (*(void* (**)(void*))(*(char**)entryObj + 8))(entryObj);
            }
        }
    LABEL_9:
        (*(void (**)(void*, void*))(*(char**)resolved + 0xA8))(resolved, stream);
        this->targetLocation = resolved;
        BSFixedString_Release((clib::BSFixedString*)keyBuf);
    }
    stream->LoadDataEndian(&this->hasPathingRequest, 1);
    oldHandle = (Struct_140478cb0_oldHandle*)this->pathRequest;
    if (oldHandle) {
        this->pathRequest = 0;
        // release the refcounted handle; free when this was the last reference
        if (_InterlockedExchangeAdd((volatile long*)&oldHandle->refCount, -1) == 1)
            ((PolymorphicObject*)oldHandle)->DeletingDtor(1);
    }
}

// sub_140478e00  name: BGSProcedureOrbitExecState::InitLoadGame  // src: LE_MAP (?InitLoadGame@BGSProcedureOrbitExecState@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x8 of BGSProcedureOrbitExecState)
// sub_140478e00: if flag bit5 of a2+0x48 is clear and a1[0x19] is set, resolve a2+0x28 and release the returned ref; returns flags>>5 or the release result low byte.
char BGSProcedureOrbitExecState::InitLoadGame(char* owner /* src: GUESS (low) */) {
    SKD_FN(140478e00);
    unsigned char flags = ((Struct_140478e00_owner*)owner)->flags;  // src: GUESS (medium)
    char result = flags >> 5;  // src: GUESS (medium)
    if (!(result & 1)) {
        if (this->hasPathingRequest) {
            Actor* resolved = (Actor*)BGSLoadFormData_GetActor(owner + 0x28);  // src: GUESS (medium)
            if (resolved) {
                // guard's destructor releases the resolved ref when this scope ends
                RelGuard guard = {0, &result};  // src: GUESS (medium)
                Actor_GetCurrentPathingRequest(resolved, &guard.v);
                result = (char)(size_t)BSTSmartPointer_PathingRequest_assign((char**)&this->pathRequest, (char*)guard.v);
            }
        }
    }
    return result;
}

// sub_140478e90  name: BGSProcedureOrbitExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedureOrbitExecState@@UAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedureOrbitExecState)
// sub_140478e90: if obj passes gate checks, clear flag at +0x18, call sub_1406a4530, and release refcounted ptr at +0x10.
long long BGSProcedureOrbitExecState::CleanUp(void** arCleanUpContext /* name src: FO4_PDB */) {
    SKD_FN(140478e90);
    TESObjectREFR* obj = (TESObjectREFR*)*arCleanUpContext;  // src: GUESS (medium)
    long long ret = Actor_DoesFly((char*)obj);  // src: GUESS (medium)
    if ((unsigned char)ret) {
        // Flag byte at +0x18 lies in the header's padding, so it is accessed as a raw byte.
        if (this->initInFlight) {
            ret = (long long)obj->Get3D2();
            if (ret) {
                this->initInFlight = 0;
                Actor_StartFlight((long long)obj, 2);
                // Drop the owned reference; free it when the count reaches zero.
                Struct_140478e90_refcount* refcount = (Struct_140478e90_refcount*)this->pathRequest;  // src: GUESS (medium)
                if (refcount) {
                    this->pathRequest = 0;
                    ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refcount->refCount, -1);
                    if ((int)ret == 1)
                        return (long long)((PolymorphicObject*)refcount)->DeletingDtor(1);
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1404790a0  name: BGSProcedureOrbitExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureOrbitExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureOrbitExecState)
unsigned long long* BGSProcedureOrbitExecState::DeletingDtor(unsigned int freeFlags /* src: GUESS (low) */) {
    SKD_FN(1404790a0);
    unsigned long long* object /* src: GUESS (low) */ = (unsigned long long*)this;
    BGSProcedureOrbitExecState* self = (BGSProcedureOrbitExecState*)object;  // src: GUESS (low)
    *object = (unsigned long long)BGSProcedureOrbitExecState_vftable;  // first vtable: handle state while tearing down
    char* refObject = (char*)object[1];  // src: GUESS (low)
    if (refObject) {
        // unregister the referenced object from the manager's map before releasing it
        Opaque_1404790a0_key* key = (Opaque_1404790a0_key*)(*(void* (**)(void*))(*(char**)refObject + 0x98))(refObject);  // src: GUESS (medium)
        Opaque_1404790a0_manager* manager = (Opaque_1404790a0_manager*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned long long result = BSTFactoryManager_GetFactory((char*)manager, (unsigned long long*)key);  // src: GUESS (low)
        if (result)
            ((IBSTCreator*)result)->Destroy(refObject);
    }
    self->targetLocation = 0;
    Struct_1404790a0_refCountBlock* refCountBlock = (Struct_1404790a0_refCountBlock*)self->pathRequest;  // src: GUESS (low)
    // drop one reference; destroy the block when the count hits zero
    if (refCountBlock && _InterlockedExchangeAdd((volatile long*)&refCountBlock->refCount, -1) == 1)
        ((PolymorphicObject*)refCountBlock)->DeletingDtor(1);
    *object = (unsigned long long)IProcedureTreeExecState_vftable;  // final vtable
    if ((freeFlags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x20);  // free-self variant of the destructor
    return object;  // src: GUESS (low)
}
