// PathingLockData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingLockData.h
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/PathingLockData.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names
#include "types/ActorLockData.h"
#include "types/Actor.h"

namespace {
// Struct_1404e28f0_unkC0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e28f0_unkC0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404e28f0_unkC0) == 0x10, "Struct_1404e28f0_unkC0 layout");
}

namespace {
// Struct_1404e26d0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e26d0_target {
    unsigned char _pad_0[0x40];
    long long lockSlot;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e26d0_target) == 0x48, "Struct_1404e26d0_target layout");
}

namespace {
// Struct_1404e28f0_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e28f0_resolved {
    unsigned char _pad_0[0x20];
    Struct_1404e28f0_unkC0* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char handleRefCount[0x98];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1404e28f0_unkC0* formVtable;      // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e28f0_resolved) == 0xC8, "Struct_1404e28f0_resolved layout");
}
extern "C" char* ActorLockData_ctor_68110(char* obj /* src: GUESS (low) */);  // 140268110
extern "C" char DAT_1418dd818[];
namespace {
struct MemberGuard {
    char* p;  // src: GUESS (medium)
    __forceinline MemberGuard(char* q /* src: GUESS (medium) */) : p(q) { ActorLockData_ctor_68110(q); }
    ~MemberGuard() {}
};
}
extern "C" char vtbl_1418dd818[];
struct Actor;
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* idp, void* outPtr);  // 14018ff80
extern "C" void* PathingLockData_ctor_68210(char* self, Actor* src);  // 140268210
extern "C" long long* ActorLockData_assign(long long* dst, long long* src);  // 1402682f0
namespace {
struct Tmp {
    char buf[40];
    ~Tmp() { ((ActorLockData*)((PathingLockData*)buf))->Destruct(); }
};
}
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" char DAT_1418dd850[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char* sub_140267820(char* a);
extern "C" void* DoorLock_SetFromDoorRef(char* self, TESObjectREFR* ref);  // 140267920
extern "C" char DoorLock_CanActorUnlockDoorLock(unsigned char* self, char* target, TESObjectREFR* a3, char* outFlag);  // 140267e80
extern "C" bool TESObjectDOOR_TestFlagsBit3(char* a);  // 140283170
extern "C" bool TESObjectREFR_GetInaccessible(TESObjectREFR* a);  // 1402e4800
extern "C" unsigned* PathingDoor_QDoor(char* self, unsigned* out);  // 1404e1d00
extern "C" float DAT_1420d3dc8;
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct SmartPtrGuard {
    RefObj* p;
    __forceinline SmartPtrGuard(RefObj* ptr) : p(ptr) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct HandleRefGuard {
    char* p;
    __forceinline HandleRefGuard() : p(nullptr) {}
    __forceinline ~HandleRefGuard() {
        if (p) {
            char* base = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct Temp40 {
    char buf[0x30];
    __forceinline Temp40(char* src) { PathingLockData_ctor_68210(buf, (Actor*)src); }
    __forceinline ~Temp40() { ((ActorLockData*)((PathingLockData*)buf))->Destruct(); }
};
}
extern "C" unsigned DAT_14219e55c;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
namespace {
struct Guard {
    char d[64];
    Guard() {}
    ~Guard() { ((ActorLockData*)((PathingLockData*)d))->Destruct(); }
};
}
extern "C" char DAT_1418dd7e0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_140268210_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140268210_owner;
namespace {
// Struct_140268210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140268210_self {
    void* objectReference;                        // 00  src: GUESS (medium)
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned short unk20;               // 20
    char isAlarmed;                         // 22  src: GUESS (medium)
    char actorFlag;                         // 23  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140268210_self) == 0x28, "Struct_140268210_self layout");
}
extern "C" unsigned char Actor_IsAlarmed(Actor*);  // 140681d60
extern "C" void* ExtraDataList_GetInventoryChanges(void*);  // 140164c20
extern "C" void sub_140234840(void*, void*);

// sub_1404e2430  name: PathingLockData::PathingLockData  // src: FO4_PDB (??0PathingLockData@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 7.5)
// PathingLockData ctor: vtbl store, zero fields, member ctor at +0x18, flag byte at +0x40, returns this.
PathingLockData* PathingLockData::Construct_1404e2430() {
    SKD_FN(1404e2430);
    // +0x08 is still unnamed in the layout, so it is accessed by offset
    this->BSPathingLockData::_refCount = 0;
    (*(void**)this) = PathingLockData_vftable;
    this->actorHandle = 0;
    MemberGuard g((char*)&this->lockData);  // src: GUESS (low)
    this->respectMinUse = 1;
    return this;
}

// sub_1404e2480  name: PathingLockData::PathingLockData  // src: FO4_PDB (??0PathingLockData@@QEAA@V?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 11.9)
// sub_1404e2480 -- PathingLockData constructor: vtable, copy the handle id, init the string-like member at +0x18,
// store the flag, and if the handle resolves (sub_14018ff80) assign the member from the object name temp.
PathingLockData* PathingLockData::Construct_1404e2480(unsigned* idp /* src: GUESS (medium) handle id pointer */, unsigned char flag /* src: GUESS (medium) stored at +0x40 */) {
    SKD_FN(1404e2480);
    this->BSPathingLockData::_refCount = 0;
    (*(const PathingLockData_vtbl**)this) = (const PathingLockData_vtbl*)vtbl_1418dd818;
    this->actorHandle = *idp;
    ((void (*)(void* p))ActorLockData_ctor_68110)(&this->lockData);
    this->respectMinUse = flag;
    // resolve the handle; the out-pointer receives the referenced object
    RefGuard g;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(idp, &g.p);
    if (g.p) {
        Tmp t;
        (void)ActorLockData_assign((long long*)&this->lockData, (long long*)PathingLockData_ctor_68210(t.buf, (Actor*)g.p));
    }
    return this;
}

// sub_1404e2590  name: PathingLockData::GetType  // src: LE_MAP (?GetType@PathingLockData@@UBEIXZ, matched by vtable slot 0x1 of PathingLockData)
// sub_1404e2590: returns a 32-bit value fetched via sub_140ce2240 using the "PathingLockData" string.
unsigned int PathingLockData::GetTypeID() {
    SKD_FN(1404e2590);
    unsigned int value;  // src: GUESS (medium) out-param of sub_140ce2240
    BSCRC32_GenerateCRC_e2240(&value, str_PathingLockData, 0);  // src: GUESS (low)
    return value;  // src: GUESS (low)
}

// sub_1404e25f0  name: PathingLockData::Copy  // src: LE_MAP (?Copy@PathingLockData@@UBEPAVBSPathingLockData@@XZ, matched by vtable slot 0x6 of PathingLockData +1 more)
// sub_1404e25f0: allocate and initialise a PathingLockData (0x48 bytes) copying fields from a1.
PathingLockData* PathingLockData::Clone() {
    SKD_FN(1404e25f0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        PathingLockData* obj = (PathingLockData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
        if (obj) {
            obj->_refCount = 0;
            (*(const PathingLockData_vtbl**)(obj)) = (const PathingLockData_vtbl*)PathingLockData_vftable;  // vtable install
            obj->actorHandle = 0;
            ActorLockData_ctor_68110((char*)&obj->lockData);
            obj->respectMinUse = 1;
        } else {
            obj = 0;
        }
        // copy unk10 and the PathRecord at +0x18 from the source object
        obj->actorHandle = (int)this->actorHandle;
        ActorLockData_assign((long long*)&obj->lockData, (long long*)&this->lockData);
        return obj;
    } catch (...) {
        throw;
    }
}

// sub_1404e26a0  name: PathingLockData::CanTraverse  // src: LE_MAP (?CanTraverse@PathingLockData@@UBE_NABV?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x3 of PathingLockData +1 more)
// Calls virtual slot +0x10 (vf2) of self with (self, key, &0.0f) and returns its result.
long long PathingLockData::CanTraverse(long long key /* src: GUESS (low) */) {
    SKD_FN(1404e26a0);
    float zeroValue = 0.0f;  // src: GUESS (high) passed by address as a zero float argument
    return ((long long (*)(void*, long long, float*))(*(const PathingLockData_vtbl**)this)->CanTraverse)(this, key, &zeroValue);
}

// sub_1404e26d0  name: PathingLockData::CanTraverse  // src: LE_MAP (?CanTraverse@PathingLockData@@UBE_NABV?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@AAM@Z, matched by vtable slot 0x2 of PathingLockData)
// Evaluates target condition on resolved handles and writes output weight.
unsigned int PathingLockData::EvaluateTargetWeight(void* refIn__p, float* outWeight /* src: GUESS (medium) */) {
    SKD_FN(1404e26d0);
    RefObj** refIn /* src: GUESS (medium) */ = (RefObj**)refIn__p;
    uint8_t result = 0;  // src: GUESS (medium)
    RefObj* obj = *refIn;  // src: GUESS (low)
    SmartPtrGuard objGuard(obj);  // src: GUESS (low)

    if (obj) {
        unsigned int handleTmp;  // src: GUESS (low)
        unsigned int* hPtr = PathingDoor_QDoor((char*)obj, &handleTmp);  // src: GUESS (low)

        HandleRefGuard refGuard;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr, &refGuard.p);  // src: GUESS (low)

        HandleRefGuard targetGuard;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->actorHandle, &targetGuard.p);  // src: GUESS (low)

        TESObjectREFR* ref = (TESObjectREFR*)(refGuard.p);  // src: GUESS (medium)
        Struct_1404e26d0_target* target = (Struct_1404e26d0_target*)targetGuard.p;  // src: GUESS (medium)
        if (target && ref && !TESObjectREFR_GetInaccessible(ref) && ((ref->formFlags >> 11) & 1) == 0) {
            char flagOut = 0;  // src: GUESS (low)
            unsigned char resolveBuf[80];  // src: GUESS (low)
            sub_140267820((char*)resolveBuf);
            DoorLock_SetFromDoorRef((char*)resolveBuf, ref);

            long long* lockSlot = (long long*)&this->lockData;  // src: GUESS (low)
            if (*lockSlot == 0) {
                Temp40 tmp(((char*)target));  // src: GUESS (low)
                ActorLockData_assign(lockSlot, (long long*)tmp.buf);
            } else {
                *lockSlot = target->lockSlot;
            }

            if ((ref->GetOwner() && ref->IsAnOwner((long long*)target, 1, 0)) ||
                DoorLock_CanActorUnlockDoorLock(resolveBuf, (char*)lockSlot, ref, &flagOut)) {
                result = 1;
                *outWeight = 1.0f;
                TESForm* baseForm = (TESForm*)ref->data.objectReference;  // src: GUESS (medium)
                if (baseForm && baseForm->formType == 0x1D && TESObjectDOOR_TestFlagsBit3((char*)baseForm) && this->respectMinUse != 0) {
                    *outWeight = fMinimalUsePathingCost_Pathfinding;
                }
            } else {
                result = 0;
            }
        }
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1404e28f0  name: PathingLockData::Write  // src: LE_MAP (?Write@PathingLockData@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x4 of PathingLockData +1 more)
// sub_1404e28f0: resolve handle at a1+0x10, drive a2 vtable calls, release handle refcount.
long long PathingLockData::Visit(PathingStreamSaveGame* sink /* src: GUESS (low) */) {
    SKD_FN(1404e28f0);
    Struct_1404e28f0_resolved* resolved = 0;  // src: GUESS (medium) out-param of BSPointerHandle::get
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->actorHandle, (char**)&resolved);
    Struct_1404e28f0_resolved* target = resolved;  // src: GUESS (low) object the handle points to
    long long result = ((long long (*)(void*, bool))(*(PathingStreamSaveGame_vtbl**)(sink))->DoWrite_A)(sink, target != 0);  // src: GUESS (low) call status from sink
    if (target) {
        unsigned subValue = (*(unsigned (**)(void*))(target->formVtable)->unk08)(&target->formVtable);  // src: GUESS (low)
        ((void (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(sink))->DoWriteNumericID)(sink, subValue);
        ((void (*)(void*, unsigned char))(*(PathingStreamSaveGame_vtbl**)(sink))->DoWrite_A)(sink, this->respectMinUse);
        // Release the handle's refcount; destroy the object when the low bits reach zero.
        result = (unsigned int)_InterlockedDecrement((volatile long*)&target->handleRefCount);
        if ((result & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)&target->handleRefObject)->DeleteThis)(&target->handleRefObject);
    }
    return result;
}

// Opaque_1404e29a0_lockPath: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404e29a0_lockPath;

// sub_1404e29a0  name: PathingLockData::Read  // src: LE_MAP (?Read@PathingLockData@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x5 of PathingLockData +1 more)
// sub_1404e29a0: reads a vfunc-supplied key, resolves a form via sub_1401e5860, and updates a1 fields through a scoped helper object.
long long PathingLockData::Read(PathingStreamLoadGame* reader /* src: GUESS (low) */) {
    SKD_FN(1404e29a0);
    this->actorHandle = BSUntypedPointerHandle_16_10_hNull;
    this->respectMinUse = 1;
    char hasKey /* src: GUESS (medium) */ = 0;
    s64 result /* src: GUESS (medium) */ = ((long long (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_A)(reader, &hasKey);
    if (hasKey) {
        TESForm* target /* src: GUESS (medium) */ = 0;
        unsigned key /* src: GUESS (medium) */ = 0;
        ((void (*)(void*, unsigned*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoReadNumericID_C)(reader, &key);
        TESForm* form /* src: GUESS (medium) */ = TESForm_GetFormByNumericID(key);
        if (form) {
            // only forms of type 0x3E are accepted as targets
            if (form->formType == 0x3e)
                target = form;
            if (target) {
                unsigned outId /* src: GUESS (medium) */;
                this->actorHandle = *(unsigned*)Actor_GetActorHandle((char*)target, &outId);
                Guard g;
                Opaque_1404e29a0_lockPath* lockPath /* src: GUESS (low) */ = ((Opaque_1404e29a0_lockPath * (*)(char* a)) ActorLockData_ctor_68110)(g.d);
                ActorLockData_assign((long long*)&this->lockData, (long long*)lockPath);
            }
        }
        result = ((long long (*)(void*))(*(PathingStreamLoadGame_vtbl**)(reader))->GetDynamicDataVersionNumber)(reader);
        if ((unsigned)result >= 0x16)
            return ((long long (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_A)(reader, (char*)&this->respectMinUse);
    }
    return result;
}

// sub_1404e2d10  name: PathingLockData::`scalar deleting destructor'  // src: LE_MAP (??_GPathingLockData@@UAEPAXI@Z, matched by vtable slot 0x0 of PathingLockData)
void* PathingLockData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e2d10);
    // byte-offset view of this; pointer arithmetic below is in bytes
    PathingLockData* base = this;  // src: GUESS (low)
    // vtable is set to the base class before and after the child release
    (*(void**)this) = PathingLockData_vftable;
    ((ActorLockData*)((PathingLockData*)&base->lockData))->Destruct();  // src: GUESS (low)
    (*(void**)this) = BSPathingLockData_vftable;
    // bit 0 set: release the object, 0x48 = sizeof(PathingLockData)
    if ((flags & 1) != 0)
        operator_delete_sized(base, 0x48);
    return base;  // src: GUESS (low)
}

// sub_1404e25c0  name: PathingLockData::GetClassType  // src: FO4_PDB (PathingLockData::GetClassType, obj order: same position between paired neighbours, sim 0.82)
// static
unsigned int PathingLockData::GetClassType() {
    SKD_FN(1404e25c0);
    unsigned int icrc /* name src: FO4_PDB */;  // name was: value (GUESS low)
    BSCRC32_GenerateCRC_e2240(&icrc, str_PathingLockData, 0);  // src: GUESS (low)
    return icrc;  // src: GUESS (low)
}

// sub_140268210  name: PathingLockData::PathingLockData  // src: GUESS (confidence: medium) (initializes all self fields from an Actor source, then registers self with an owner)
// sub_140268210 -- snapshot ctor from a source object, register with its owner if present
void* PathingLockData::Construct_140268210(Actor* src) {
    SKD_FN(140268210);
    Struct_140268210_self* self = (Struct_140268210_self*)this;
    self->objectReference = src->data.objectReference;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->isAlarmed = Actor_IsAlarmed(src);
    self->actorFlag = (src->boolBits >> 0x1e) & 1;
    // extraList sits at Actor+0x70; the owner lookup takes its address
    Opaque_140268210_owner* owner = (Opaque_140268210_owner*)ExtraDataList_GetInventoryChanges(&src->extraList);  // src: GUESS (medium)
    if (owner) sub_140234840(owner, self);
    return self;
}
