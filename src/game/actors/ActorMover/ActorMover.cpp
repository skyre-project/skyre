// ActorMover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMover.h
#include "types/MovementControllerAI.h"
#include "types/MovementMessage.h"
#include "types/IMovementSetState.h"
#include "types/IMovementQueryPathingState.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSPathingRequest.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementParameters.h"
#include "types/ActorMover.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "types/Actor.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/PathingRequestStopMoving.h"
#include "types/PathingDoor.h"
#include <stdint.h>
#include "types/IMovementParameters.h"
#include "types/IMovementSetGoal.h"
#include "global_names.h"  // global names
#include "types/IMovementQueryState.h"
#include "skd_ints.h"

namespace {
// Struct_SP_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SP_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_release_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_a0_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_Release_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Release_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_Ref_q: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_q {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_ReleaseRef_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140790790_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140790790_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_14078fca0_Holder_x: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14078fca0_Holder_x {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_14078fca0_Holder_x) == 0x10, "Struct_14078fca0_Holder_x layout");
}

namespace {
// Struct_140790310_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140790310_obj {
    char* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140790310_obj) == 0x10, "Struct_140790310_obj layout");
}

namespace {
// Struct_14078fd60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078fd60_node {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xF8];          // 08  src: SHAPE (embedded object: address only)
    int unk100;                         // 100
};
static_assert(sizeof(Struct_14078fd60_node) == 0x104, "Struct_14078fd60_node layout");
}

namespace {
// Struct_140792260_matchObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140792260_matchObj {
    char* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_140792260_matchObj) == 0x18, "Struct_140792260_matchObj layout");
}

namespace {
// Struct_140792450_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140792450_ref {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140792450_ref) == 0xC, "Struct_140792450_ref layout");
}
struct Pathing;
struct Opaque_140790400_moveParams;

// Opaque_14078ffb0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078ffb0_extra;

// Opaque_140792260_outRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140792260_outRecord;

namespace {
// Struct_140790400_checkIface: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140790400_checkIface {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140790400_checkIface) == 0x10, "Struct_140790400_checkIface layout");
}

extern "C" void** Actor_QMovementControllerNPC(void* p);  // 1406a51b0
extern "C" char DAT_143350980[];
namespace {
struct Holder {
    void* p;
    volatile long* rc;
    __forceinline Holder(void* x) : p(x), rc((volatile long*)((Struct_14078fca0_Holder_x*)x)->unk08) {
        if (x != 0) _InterlockedIncrement(rc);
    }
    __forceinline ~Holder() {
        if (p != 0) {
            if (_InterlockedExchangeAdd(rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" long long PathingRequestFly_ctor_f5230(long long);  // 1404f5230
extern "C" long long PathingRequest_ctor_e3260(long long);  // 1404e3260
extern "C" int* TESObjectREFR_GetHandle_f60c0(long long, void*);  // 1402f60c0
extern "C" void Pathing_MakePathingLocation_d75a0(long long, void*, long long, TESObjectCELL*, long long);  // 1404d75a0
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" unsigned char ActorMover_SetGoal_8fca0(ActorMover* self, void* a);  // 14078fca0
extern "C" int dword_14369AC98;
extern "C" char unk_14369A810[];
extern "C" long long qword_1431DF208;
namespace {
struct SP {
    long long p;
    SP() : p(0) {}
    ~SP() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_SP_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" bool ActorMover_SetGoal_8fd60(ActorMover*, void*, TESObjectCELL*, long long, float, void*);  // 14078fd60
extern "C" void BSPathingRequest_SetActorAvoidanceParametersNoActor(char* a);  // 1411cbed0
extern "C" void BSPathing_MakeSimpleRequestFromPath(void* a, char* b, char** c);  // 1411be3c0
extern "C" void* DAT_1431ec8d8;
namespace {
struct RefHold {
    char* p;
    ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char vtbl_1418cc528[];
extern "C" char DAT_143350988[];
extern "C" Pathing* DAT_1431df208;
extern "C" int PathingRequestStopMoving_GetClassType();  // 1404f96b0
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);  // 1404d71a0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" float Actor_GetNormalizedAngleAcceleration(Actor* self);  // 140686220
extern "C" float Actor_GetNormalizedAcceleration(Actor* self);  // 1406861a0
namespace {
inline void release(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_release_a0_2*)p)->unk08[0], -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
typedef void* (*Fn2)(void*, void*);
typedef bool (*FnOut)(void*, void*);
typedef int (*Fn0)(void*);
typedef void (*FnPut)(void*, void*);
}
extern "C" char DAT_143350900[];
extern "C" float DAT_1420a0e98;
extern "C" float DAT_1418121c8;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
namespace {
struct Tag {
    int a;
    float b;
    float c;
    float d;
    float e;
    float f;
};
}
struct Rec;
extern "C" int MovementMessageActivateDoor_GetClassType();  // 141217570
extern "C" void BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" int PathingDoor_GetClassType();  // 1404e0e70
extern "C" char DAT_143350950[];
namespace {
struct Obj48 {
    char d[48];
    Obj48() { BSPathingLocation_ctor_b65c0(d); }
    ~Obj48() { BSPathingLocation_dtor_b6ab0(d); }
};
}
namespace {
struct Release {
    void** slot;
    ~Release() {
        char* obj = (char*)*slot;  // src: GUESS (medium) refcounted object
        if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_Release_obj*)obj)->unk08[0], -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};
}
struct MemoryManager;
extern "C" char DAT_14192e3d8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Ref {
    char* p;  // src: GUESS (low)
    __forceinline ~Ref() {
        char* q = p;  // src: GUESS (low)
        if (q && _InterlockedExchangeAdd((volatile long*)&((Struct_Ref_q*)q)->unk08[0], -1) == 1) ((PolymorphicObject*)q)->DeletingDtor(1);
    }
};
}
namespace {
// Struct_140791cb0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140791cb0_refObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140791cb0_refObj) == 0xC, "Struct_140791cb0_refObj layout");
}
namespace {
__forceinline void ReleaseRef(char* obj /* src: GUESS (medium) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseRef_a0*)obj)->unk08[0], -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}

struct RefGuard {
    char* ref;  // src: GUESS (medium) refcounted object to release on scope exit
    ~RefGuard() { ReleaseRef(ref); }
};
}
namespace {
struct RefGuard_1407924b0 {
    char* obj;  // src: GUESS (medium) (refcounted object pointer, refcount at +8)
    ~RefGuard_1407924b0() {
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1) {
            ((void (*)(void*))((const PolymorphicObject_vtbl*)(*(char**)obj))->DeletingDtor)(obj);
        }
    }
};
}
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
struct RefPtr {
    RefObj* p;
    __forceinline RefPtr(RefObj* r) : p(r) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((void (*)(void*))((const PolymorphicObject_vtbl*)p->vt)->DeletingDtor)(p);
    }
};
}
namespace {
struct RefGuard_140792570 {
    char* p;
    __forceinline ~RefGuard_140792570() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            void (**vt)(void*) = *(void (***)(void*))p;  // src: GUESS (medium)
            ((void (*)(void*))((const PolymorphicObject_vtbl*)vt)->DeletingDtor)(p);
        }
    }
};
}
struct Actor;
namespace {
// Struct_140790a90_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140790a90_refObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140790a90_refObj) == 0xC, "Struct_140790a90_refObj layout");
}
namespace {
// Struct_140790a90_flagField: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140790a90_flagField {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140790a90_flagField) == 0x8, "Struct_140790a90_flagField layout");
}
extern "C" char DAT_143350908[];
namespace {
struct RefRelease {
    char* obj;
    ~RefRelease() {
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            (*(void (**)(char*, int))(*(char**)obj))(obj, 1);
    }
};
}
namespace {
// Struct_1407918b0_releasedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407918b0_releasedObj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407918b0_releasedObj) == 0x10, "Struct_1407918b0_releasedObj layout");
}
namespace {
// Struct_1407918b0_owner: a record only this function uses, as far as it is known; src: SHAPE (used as ActorMover by the code it comes from or goes to, field names from there)
struct Struct_1407918b0_owner {
    unsigned char _pad_0[0x8];
    void* actor;  // 08
};
static_assert(sizeof(Struct_1407918b0_owner) == 0x10, "Struct_1407918b0_owner layout");
}
namespace {
// Struct_1407919f0_childIface: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407919f0_childIface {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1407919f0_childIface) == 0xC, "Struct_1407919f0_childIface layout");
}
namespace {
// Struct_1407919f0_idRefObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407919f0_idRefObject {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407919f0_idRefObject) == 0x10, "Struct_1407919f0_idRefObject layout");
}
namespace {
// Struct_1407919f0_self: a record only this function uses, as far as it is known; src: SHAPE (used as ActorMover by the code it comes from or goes to, field names from there)
struct Struct_1407919f0_self {
    unsigned char _pad_0[0x8];
    void* actor;  // 08
};
static_assert(sizeof(Struct_1407919f0_self) == 0x10, "Struct_1407919f0_self layout");
}

// sub_14078fca0  name: ActorMover::SetGoal  // src: LE_MAP (?SetGoal@ActorMover@@QAE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14078fca0 -- get (addref'd) interface via vcall 3(&IID), forward `a` to its vcall 1
unsigned char ActorMover::SetGoal(void* a) {
    SKD_FN(14078fca0);
    unsigned char r = 0;
    Holder g(*Actor_QMovementControllerNPC(this->actor));
    if (g.p != 0) {
        void* q = ((void* (*)(void*, void*))(*(const MovementControllerAI_vtbl**)g.p)->GetInterface_3)(g.p, IMovementSetGoal_TypeString);
        if (q != 0) r = ((unsigned char (*)(void*, void*))(*(const IMovementSetGoal_vtbl**)q)->SetGoal)(q, a);
    }
    return r;
}

// sub_14078fd60  name: ActorMover::SetGoal  // src: FO4_PDB (order: between 14078fca0 and 140791800; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 571, here 573)
// sub_14078fd60 - build a ref-counted effect/sound node chosen by the owner's flag bits and apply it.
// If the owner's flags (+0xc8 & 0x1c0000) are 0 or 0x140000 a 0x100-byte node is built
// (sub_1404e3260), otherwise a 0x128-byte node (sub_1404f5230) with its +0x100 field copied from
// sub_1402f60c0. The node is held in a local ref, a parameter record is built (sub_1404d75a0),
// applied (sub_140792650), and the held node is finished with sub_14078fca0 before release.
char ActorMover::SetGoal(long long recordA /* src: GUESS (low) */, TESObjectCELL* recordB /* src: GUESS (low) */, TESWorldSpace* recordC /* src: GUESS (low) */, float scale /* src: GUESS (low) */, long long applyCtx /* src: GUESS (low) */) {
    SKD_FN(14078fd60);
    SP slot;
    long long rawNode;  // src: GUESS (medium) raw block from sub_140cde250
    Struct_14078fd60_node* node = 0;  // src: GUESS (medium) ref-counted effect node
    unsigned flagBits = this->actor->actorState1.lifeState & 0x1C0000;  // src: GUESS (medium)
    if (!flagBits || flagBits == 0x140000) {
        if (dword_14369AC98 != 2)
            MemoryManager_OneTimeInit(unk_14369A810, &dword_14369AC98);
        rawNode = (long long)MemoryManager_Allocate_size_align_aligned(unk_14369A810, 0x100, 0, 0);
        if (rawNode)
            node = (Struct_14078fd60_node*)PathingRequest_ctor_e3260(rawNode);
        if ((long long)node != slot.p) {
            long long prevNode = slot.p;  // src: GUESS (medium) old held node
            if (node)
                _InterlockedIncrement((volatile long*)&node->unk08);
            slot.p = (long long)node;
            SP rel;
            rel.p = prevNode;
        }
    } else {
        if (dword_14369AC98 != 2)
            MemoryManager_OneTimeInit(unk_14369A810, &dword_14369AC98);
        rawNode = (long long)MemoryManager_Allocate_size_align_aligned(unk_14369A810, 0x128, 0, 0);
        if (rawNode)
            node = (Struct_14078fd60_node*)PathingRequestFly_ctor_f5230(rawNode);
        SP tmp;
        tmp.p = (long long)node;
        if (node)
            _InterlockedIncrement((volatile long*)&node->unk08);
        node->unk100 = *TESObjectREFR_GetHandle_f60c0((long long)this->actor, &rawNode);
        long long prevNode = slot.p;  // src: GUESS (medium) old held node
        if (node)
            _InterlockedIncrement((volatile long*)&node->unk08);
        slot.p = (long long)node;
        SP rel;
        rel.p = prevNode;
    }
    Actor* actorBits = (Actor*)(*(long long*)&this->actor);  // src: GUESS (medium) actor pointer as integer
    char paramRecord[56];  // src: GUESS (medium) parameter record built by sub_1404d75a0
    Pathing_MakePathingLocation_d75a0(qword_1431DF208, paramRecord, recordA, recordB, (long long)recordC);
    ActorMover::BuildRequest(actorBits, (char**)&slot.p, (Struct_1411b6f20*)paramRecord, scale, (Opaque_140792650_trav__p*)applyCtx);
    BSPathingLocation_dtor_b6ab0(paramRecord);
    return ActorMover_SetGoal_8fca0(this, &slot.p);
}

// sub_14078ffb0  name: ActorMover::SetGoal  // src: FO4_PDB (order: between 14078fca0 and 140791800; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 110, here 104)
// sub_14078ffb0 -- forwarder: sub_14078fd60((ActorMover*)a, &obj->pos(+0x54), obj->+0x60, owner(obj), f, extra)
bool ActorMover::SetGoal(TESObjectREFR* obj /* src: GUESS (medium) */, float f /* src: GUESS (low) */, Opaque_14078ffb0_extra* extra /* src: GUESS (low) */) {
    SKD_FN(14078ffb0);
    TESObjectCELL* parentCell = obj->parentCell;
    long long owner = (long long)obj->GetWorldSpace();  // src: GUESS (medium) -- owner of obj per the forwarder note
    return ActorMover_SetGoal_8fd60(this, &obj->data.location, parentCell, owner, f, extra);  // retail returns the callee's al (sub_1406a58b0 passes it on)
}

// sub_140790310  name: ActorMover::SetStaticPath  // src: LE_MAP (?SetStaticPath@ActorMover@@QAE_NABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@AAV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 ActorMover::SetStaticPath(char* pathData /* src: GUESS (low) */, char** outPtr /* src: GUESS (low) */) {
    SKD_FN(140790310);
    unsigned char result = 0;  // src: GUESS (medium) returned success flag
    RefHold holdRef;  // src: GUESS (medium) releases the counted reference on scope exit
    // Take a counted reference to the object reached through holder+8.
    Struct_140790310_obj* obj = (Struct_140790310_obj*)*(char**)((char* (*)(char* a))Actor_QMovementControllerNPC)((char*)this->actor);  // src: GUESS (medium) object reached via holder+8
    holdRef.p = (char*)obj;
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->unk08);
    if (obj) {
        IMovementSetGoal* queryResult = (IMovementSetGoal*)(char*)((IMovementControllerRegisterInterface*)obj)->GetInterface_3((void*)IMovementSetGoal_TypeString);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (queryResult) {
            BSPathing_MakeSimpleRequestFromPath(BSPathing_pInstance, pathData, outPtr);
            if (*outPtr) {
                BSPathingRequest_SetActorAvoidanceParametersNoActor(*outPtr);
                queryResult->SetPath(pathData, outPtr);
                result = 1;
            }
        }
    }
    return result;
}

// sub_140790400  name: ActorMover::StopMoving  // src: LE_MAP (?StopMoving@ActorMover@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140790400: for the actor-ish object whose handle holder is a1->0x8: look up its controller (interface 0x143350988
// check against sub_1404f96b0, interface 0x143350980), and if needed build a fresh path-follow record
// (0x100 bytes, filled from sub_1404d71a0 + a MovementParameters object with speeds scaled by a2) and hand it to the
// interface through vtable slot 1.
void ActorMover::StopMoving(float speedScale /* src: GUESS (medium) */) {
    SKD_FN(140790400);
    Struct_140790400_checkIface* controller = (Struct_140790400_checkIface*)*(char**)((char* (*)(char* a))Actor_QMovementControllerNPC)((char*)this->actor);  // src: GUESS (medium)
    if (controller)
        _InterlockedIncrement((volatile long*)&controller->unk08);
    if (controller) {
        bool upToDate = true;  // src: GUESS (low)
        Struct_140790400_checkIface* checkIface = (Struct_140790400_checkIface*)((IMovementControllerRegisterInterface*)controller)->GetInterface_3((void*)IMovementQueryPathingState_TypeString);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
        bool skip = false;  // src: GUESS (low)
        if (checkIface) {
            Struct_140790400_checkIface* queried = 0;  // src: GUESS (low)
            if (((IMovementQueryPathingState*)checkIface)->GetCurrentRequest((void*)&queried)) {
                int typeId = ((int (*)(void*))(*(const BSPathingRequest_vtbl**)queried)->GetType)(queried);  // src: GUESS (low)
                if (typeId != PathingRequestStopMoving_GetClassType())
                    upToDate = false;
            }
            release((char*)queried);
            skip = upToDate;
        }
        if (!skip) {
            Struct_140790400_checkIface* pathIface = (Struct_140790400_checkIface*)((IMovementControllerRegisterInterface*)controller)->GetInterface_3((void*)IMovementSetGoal_TypeString);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
            if (pathIface) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                PathingRequestStopMoving* allocated = (PathingRequestStopMoving*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, false);  // src: GUESS (medium)
                PathingRequestStopMoving* pathRecord = (PathingRequestStopMoving*)(allocated ? (char*)allocated->Construct() : 0);  // src: GUESS (medium)
                if (pathRecord)
                    _InterlockedIncrement((volatile long*)&pathRecord->_refCount);
                alignas(8) char moveParamsBuf[0x68];  // src: GUESS (medium)
                Opaque_140790400_moveParams* moveParams = (Opaque_140790400_moveParams*)(Pathing_MakePathingLocation_d71a0(Pathing_pInstance, moveParamsBuf, this->actor));  // src: GUESS (medium)
                BSPathingLocation_assign(&pathRecord->start, moveParams);
                BSPathingLocation_dtor_b6ab0(moveParamsBuf);
                char savedByte = pathRecord->goal.location.clientData;  // src: GUESS (low)
                BSPathingLocation_assign(&pathRecord->goal.location, &pathRecord->start);
                pathRecord->goal.location.clientData = savedByte;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MovementParameters* segment = (MovementParameters*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low)
                if (segment) {
                    float altSpeed = Actor_GetNormalizedAngleAcceleration(this->actor);  // src: GUESS (low)
                    float scaledSpeed = this->actor->GetNormalizedDeceleration() * speedScale;  // src: GUESS (low)
                    float baseSpeed = Actor_GetNormalizedAcceleration(this->actor);  // src: GUESS (low)
                    segment->_refCount = 0;
                    *(void**)segment = vtbl_1418cc528;
                    segment->maxSpeed = 2.0f;
                    segment->acceleration = baseSpeed;
                    segment->deceleration = scaledSpeed;
                    segment->maxRotationSpeed = 2.0f;
                    segment->angleAcceleration = altSpeed;
                } else {
                    segment = 0;
                }
                if (segment) {
                    _InterlockedIncrement((volatile long*)&segment->_refCount);
                    _InterlockedIncrement((volatile long*)&segment->_refCount);
                }
                IMovementParameters* prevSegment = pathRecord->defaultParameters;  // src: GUESS (medium)
                if ((char*)segment != (char*)prevSegment) {
                    if (segment)
                        _InterlockedIncrement((volatile long*)&segment->_refCount);
                    pathRecord->defaultParameters = segment;
                    release((char*)prevSegment);
                }
                release((char*)segment);
                BSPathingRequest_SetActorAvoidanceParametersNoActor((char*)pathRecord);
                BSPathingRequest* recordHandle = pathRecord;  // src: GUESS (medium)
                _InterlockedIncrement((volatile long*)&pathRecord->_refCount);
                ((void (*)(void*, void*))(*(const IMovementSetGoal_vtbl**)pathIface)->SetGoal)(pathIface, &recordHandle);
                release((char*)recordHandle);
                release((char*)segment);
                if (_InterlockedExchangeAdd((volatile long*)&pathRecord->_refCount, -1) == 1)
                    ((PolymorphicObject*)pathRecord)->DeletingDtor(1);
            }
        }
    }
    release((char*)controller);
}

// sub_140790970  name: ActorMover::SetLookAtTarget  // src: FO4_PDB (ActorMover::SetLookAtTarget, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.94; callees same 1, other 0)
// sub_140790970: float-param virtual dispatch on a refcounted object fetched via sub_1406a51b0; releases the ref when done.
long long ActorMover::StartTimedEffect(float x /* src: GUESS (low) */, float duration /* src: GUESS (medium) */, float arg4 /* src: GUESS (low) */, float arg5 /* src: GUESS (low) */) {
    SKD_FN(140790970);
    // -1.0 sentinel means "use the default duration" (global * global)
    float resolvedDuration = duration;  // src: GUESS (medium)
    if (duration == -1.0f)
        resolvedDuration = fDefaultAngleTolerance * kFloat_0p01745329;

    Struct_140790400_checkIface* refHolder = (Struct_140790400_checkIface*)((char* (*)(char* a))Actor_QMovementControllerNPC)((char*)this->actor);  // src: GUESS (low)
    volatile long* refObj = (volatile long*)refHolder->unk00;  // src: GUESS (medium)
    volatile long* refObjHeld = refObj;  // src: GUESS (medium)
    // take a reference on the object for the duration of the call
    if (refObj)
        _InterlockedIncrement(refObj + 2);

    long long result = (long long)refHolder;  // src: GUESS (low)
    if (refObj) {
        result = (long long)((IMovementControllerRegisterInterface*)refObj)->GetInterface_3(IMovementSetState_TypeString);
        if (result) {
            Tag tag;  // src: GUESS (medium)
            tag.a = 1;
            tag.b = NiPoint3_INFINITY_POINT3;
            tag.c = g_ConstructElem34Range_float;
            tag.d = g_ConstructElem34Range_float_2;
            tag.e = x;
            tag.f = resolvedDuration;
            char* obj = (char*)result;  // src: GUESS (low)
            result = ((long long (*)(long long, void*, float, float))(*(const IMovementSetState_vtbl**)result)->SetFaceTarget)(result, &tag, arg4, arg5);
        }
    }
    if (refObj) {
        result = (unsigned int)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
        // last reference released: drop it through the object's vtable
        if ((unsigned int)result == 1)
            return (long long)((PolymorphicObject*)refObjHeld)->DeletingDtor(1);
    }
    return result;  // src: GUESS (low)
}

// sub_140792260  name: ActorMover::GetNextTeleportDoorOnLoadedPath  // src: LE_MAP (?GetNextTeleportDoorOnLoadedPath@ActorMover@@QBE_NAAV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@AAVBSPathingLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140792260: query chain via refcounted objects; on match writes *outValue and copies a 48-byte record into outRecord.
bool ActorMover::GetNextTeleportDoorOnLoadedPath(unsigned* outValue /* src: GUESS (medium) */, Opaque_140792260_outRecord* outRecord /* src: GUESS (medium) */) {
    SKD_FN(140792260);
    bool found;  // src: GUESS (low)
    Actor* actor = this->actor;
    found = actor != 0;
    if (actor) {
        volatile long* refHolder = (volatile long*)((char* (*)(char* a))Actor_QMovementControllerNPC)((char*)actor);  // src: GUESS (low)
        refHolder = *(volatile long**)refHolder;
        if (refHolder)
            _InterlockedIncrement(refHolder + 2);
        if (refHolder) {
            IMovementQueryPathFollowing* queryObj = (IMovementQueryPathFollowing*)((IMovementControllerRegisterInterface*)refHolder)->GetInterface_3(IMovementQueryPathFollowing_TypeString);  // src: GUESS (low)
            if (queryObj) {
                Struct_140792260_matchObj* matchObj = nullptr;  // src: GUESS (medium)
                {
                    Obj48 record;  // src: GUESS (medium)
                    float zOut = 0.0f;  // src: GUESS (low)
                    if (queryObj->GetNextAction(&matchObj, &zOut, record.d) && (((MovementMessage*)matchObj)->GetType() == MovementMessageActivateDoor_GetClassType())) {
                        PathingDoor* resultObj = (PathingDoor*)matchObj->unk10;  // src: GUESS (low)
                        volatile long* resultRefCount = (volatile long*)&resultObj->_refCount;  // src: GUESS (low)
                        if (resultObj)
                            _InterlockedIncrement(resultRefCount);
                        if (resultObj && ((int (*)(char*))(*(PathingDoor_vtbl**)(resultObj))->GetType)((char*)resultObj) == PathingDoor_GetClassType()) {
                            found = true;
                            unsigned keyBuf[2];  // src: GUESS (low)
                            *outValue = *resultObj->QDoor(keyBuf);
                            BSPathingLocation_assign(outRecord, record.d);
                        } else {
                            found = false;
                        }
                        if (resultObj && _InterlockedExchangeAdd(resultRefCount, -1) == 1)
                            ((void (*)(char*, int))(*(PathingDoor_vtbl**)(resultObj))->vf0)((char*)resultObj, 1);
                    } else {
                        found = false;
                    }
                }
                if (matchObj && _InterlockedExchangeAdd((volatile long*)&matchObj->unk08, -1) == 1)
                    ((PolymorphicObject*)matchObj)->DeletingDtor(1);
            }
        }
        if (refHolder && _InterlockedExchangeAdd(refHolder + 2, -1) == 1)
            ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    }
    return found;  // src: GUESS (low)
}

// sub_140792450  name: Actor_CallWithRefHeld  // src: GUESS (confidence: low) (takes a refcounted handle, AddRefs it, calls a callee with it, then releases via guard)
unsigned char ActorMover::sub_140792450(void** handle /* src: GUESS (medium) */) {
    SKD_FN(140792450);
    Struct_140792450_ref* ref = (Struct_140792450_ref*)*handle;  // src: GUESS (medium) refcounted object
    if (ref)
        _InterlockedIncrement((volatile long*)&ref->unk08);
    // Holds a reference for the duration of the call; released by the guard.
    Release guard{(void**)&ref};  // src: GUESS (low)
    // calls ActorMover::SetGoal (sub_14078fca0)
    unsigned char result = ActorMover_SetGoal_8fca0(this, &ref);  // src: GUESS (high)
    return result;
}

// sub_140792e00  name: ActorMover::~ActorMover  // src: COMMONLIB (vtable slot 0x0: virtual ~ActorMover())
// ActorMover scalar deleting dtor: set vtable, conditionally free (size 0x10), return this
ActorMover* ActorMover::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140792e00);
    *(void**)this = ActorMover_vftable;
    // bit 0 of flags requests the delete path (size 0x10)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140790790  name: ActorMover::ClearPath  // src: FO4_PDB (?ClearPath@ActorMover@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 6.3)
// sub_140790790 -- fetch a ref-counted object via sub_1406a51b0(this->+8), AddRef (lock inc at +8), QueryInterface
// style vtbl[3](obj, &iid) and release the result via vtbl[3](r), then drop our ref (deleting dtor at 0 when last).
void ActorMover::ClearPath() {
    SKD_FN(140790790);
    Ref held;  // src: GUESS (low)
    held.p = *((char** (*)(void*))Actor_QMovementControllerNPC)(this->actor);
    if (held.p) {
        _InterlockedIncrement((volatile long*)&((Struct_140790790_p*)held.p)->unk08[0]);
        IMovementSetGoal* queried = (IMovementSetGoal*)((IMovementControllerRegisterInterface*)held.p)->GetInterface_3((void*)IMovementSetGoal_TypeString);  // src: GUESS (low)
        if (queried) queried->ClearGoal();
    }
}

// sub_140791cb0  name: ActorMover::IsStopping  // src: FO4_PDB (order: between 140791c00 and 140792040; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 227, here 246)
// sub_140791cb0: query refcounted interface on a1->slot, compare type id against sub_1404f96b0, release refs.
bool ActorMover::IsStopping() {
    SKD_FN(140791cb0);
    bool result = false;  // src: GUESS (high) return value, set true only on type match
    Struct_140791cb0_refObj* refObj = (Struct_140791cb0_refObj*)*(char**)((char* (*)(char* a))Actor_QMovementControllerNPC)((char*)this->actor);  // retail +0x19: mov rcx,[rcx+8]  // src: GUESS (medium)
    RefGuard refGuard;  // src: GUESS (high) scope guard releasing refObj on every exit path
    refGuard.ref = (char*)refObj;
    if (refObj)
        _InterlockedIncrement((volatile long*)&refObj->unk08);
    if (refObj) {
        IMovementQueryPathingState* iface = (IMovementQueryPathingState*)((IMovementControllerRegisterInterface*)refObj)->GetInterface_3(IMovementQueryPathingState_TypeString);  // src: GUESS (medium)
        if (iface) {
            if (((unsigned char (*)(void*))(*(const IMovementQueryPathingState_vtbl**)iface)->IsPathing)(iface)) {
                char* outObj = 0;  // src: GUESS (medium) out-parameter filled by the vfunc at +8
                iface->GetCurrentRequest(&outObj);
                result = false;
                if (outObj) {
                    int typeId = ((BSPathingRequest*)outObj)->GetType();  // src: GUESS (medium)
                    int expectedTypeId = PathingRequestStopMoving_GetClassType();  // src: GUESS (medium) type id to compare against
                    if (typeId == expectedTypeId)
                        result = true;
                }
                ReleaseRef(outObj);
            }
        }
    }
    return result;
}

// sub_1407924b0  name: ActorMover::SetRefCountedTarget  // src: GUESS (confidence: low) (addrefs a smart pointer from *srcRef, passes it to a callee, then releases it via RefGuard)
unsigned char ActorMover::SetRefCountedTarget(void** srcRef /* src: GUESS (medium) */) {
    SKD_FN(1407924b0);
    RefGuard_1407924b0 g;  // src: GUESS (medium) (local scope guard that releases the copy)
    g.obj = (char*)*srcRef;
    if (g.obj)
        _InterlockedIncrement((volatile long*)(g.obj + 8));
    unsigned char result = ((unsigned char (*)(char* self, void* a))ActorMover_SetGoal_8fca0)((char*)this, &g.obj);  // src: GUESS (low)
    return result;
}

// sub_140792510  name: ActorMover::Actor_CallWithRefGuard  // src: GUESS (confidence: low) (copies refcounted pointer into temp guard, forwards to sub_14078fca0, releases after)
// Copies a refcounted smart pointer into a temp guard, calls sub_14078fca0 with it, then releases it.
unsigned char ActorMover::Actor_CallWithRefGuard(void* refSlot__p) {
    SKD_FN(140792510);
    RefObj** refSlot /* src: GUESS (medium) */ = (RefObj**)refSlot__p;
    RefPtr t(*refSlot);
    return ((unsigned char (*)(char* self, void* a))ActorMover_SetGoal_8fca0)((char*)this, &t);
}

// sub_140792570  name: ActorMover::Actor_CallWithRefCountedCopy  // src: GUESS (confidence: low) (copies a refcounted pointer from *srcPtr, takes a ref, forwards to sub_14078fca0, releases on exit)
// Refcounted local copy of *srcPtr passed to sub_14078fca0; releases the copy on exit.
unsigned char ActorMover::Actor_CallWithRefCountedCopy(void** srcPtr /* src: GUESS (medium) */) {
    SKD_FN(140792570);
    RefGuard_140792570 g;  // src: GUESS (medium)
    g.p = (char*)*srcPtr;
    if (g.p)
        _InterlockedIncrement((volatile long*)(g.p + 8));  // take a reference on the copy
    unsigned char result = ((unsigned char (*)(char* self, void* a))ActorMover_SetGoal_8fca0)((char*)this, &g.p);  // src: GUESS (medium)
    return result;
}

// sub_140790a90  name: ActorMover::HasLookAtTarget  // src: FO4_PDB (ActorMover::HasLookAtTarget, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.38; callees same 1, other 0)
bool ActorMover::HasLookAtTarget() {
    SKD_FN(140790a90);
    bool hasFlag = false;  // src: GUESS (medium)
    Struct_140790a90_refObj* refObj = (Struct_140790a90_refObj*)*(char**)((char* (*)(Actor* a))Actor_QMovementControllerNPC)(this->actor);  // src: GUESS (medium)
    if (refObj)
        _InterlockedIncrement((volatile long*)&refObj->unk08);
    RefRelease releaser = {(char*)refObj};  // src: GUESS (medium)
    if (refObj) {
        char* queryObj = (*(char* (**)(char*, void*))(*(char**)refObj + 0x18))((char*)refObj, IMovementQueryState_TypeString);  // src: GUESS (low)
        if (queryObj) {
            Struct_140790a90_flagField* flagField = (Struct_140790a90_flagField*)((char* (*)(char*))(*(const IMovementQueryState_vtbl**)queryObj)->QFaceTarget)(queryObj);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            hasFlag = flagField->unk00 != 0;
        }
    }
    return hasFlag;  // src: GUESS (low)
}

// sub_1407918b0  name: ActorMover::IsRequestComplete  // src: FO4_PDB (order: between 140791800 and 140791c00; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 284, here 304)
// sub_1407918b0: fetches a cached refcounted object via sub_1406a51b0, queries it against *a2 and returns the match flag (also writes *a3 when non-null).
bool ActorMover::IsRequestComplete(s64* queryKey /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1407918b0);
    Struct_1407918b0_owner* owner /* src: GUESS (low) */ = (Struct_1407918b0_owner*)this;
    bool matched = true;  // src: GUESS (high) returned match flag
    bool cachedFlag = true;  // src: GUESS (low) value written to *outFlag
    volatile long* cachedRef = *(volatile long**)((char* (*)(char* a))Actor_QMovementControllerNPC)((char*)owner->actor);  // src: GUESS (medium)
    volatile long* heldRef = cachedRef;  // src: GUESS (low) copy kept for final release
    // take an extra reference while the cached object is queried
    if (cachedRef) {
        _InterlockedIncrement(cachedRef + 2);
        cachedRef = heldRef;
    }
    if (cachedRef) {
        void** queryObj = (void**)(*(char* (**)(void*, void*))(*(char**)cachedRef + 0x18))((void*)cachedRef, IMovementQueryPathingState_TypeString);  // src: GUESS (low)
        if (queryObj) {
            long long queryValue = 0;  // src: GUESS (low)
            ((void (*)(void*, long long*))(*(const IMovementQueryPathingState_vtbl**)queryObj)->GetCurrentRequest)(queryObj, &queryValue);  // class: GUESS (confidence: medium) (read, not recorded)
            long long queryResult = queryValue;  // src: GUESS (low)
            if (queryValue && *queryKey == queryValue) {
                matched = ((int (*)(void*, long long*))(*(const IMovementQueryPathingState_vtbl**)queryObj)->DidRequestComplete)(queryObj, &queryValue) == 1;  // class: GUESS (confidence: medium) (read, not recorded)
                cachedFlag = ((int (*)(void*, long long*))(*(const IMovementQueryPathingState_vtbl**)queryObj)->DidRequestFail)(queryObj, &queryValue) == 1;  // class: GUESS (confidence: medium) (read, not recorded)
                queryResult = queryValue;
            } else {
                matched = false;
                cachedFlag = false;
            }
            // drop the reference returned by the query; free it when this was the last one
            if (queryResult) {
                Struct_1407918b0_releasedObj* releasedObj = (Struct_1407918b0_releasedObj*)queryResult;  // src: GUESS (low)
                if (!_InterlockedDecrement((volatile long*)&releasedObj->unk08))
                    ((PolymorphicObject*)releasedObj)->DeletingDtor(1);
                cachedRef = heldRef;
            }
        }
    }
    if (outFlag)
        *outFlag = cachedFlag;
    // release the extra reference taken above
    if (cachedRef && _InterlockedExchangeAdd(cachedRef + 2, -1) == 1)
        ((PolymorphicObject*)((void*)heldRef))->DeletingDtor(1);
    return matched;  // src: GUESS (low)
}

// sub_1407919f0  name: ActorMover::IsRequestCompleteResend  // src: FO4_PDB (order: between 140791800 and 140791c00; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 322, here 343)
bool ActorMover::IsRequestCompleteResend(s64* expectedId /* src: GUESS (low) */, bool* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1407919f0);
    Struct_1407919f0_self* self /* src: GUESS (low) */ = (Struct_1407919f0_self*)this;
    bool matchResult = 1;  // src: GUESS (medium)
    bool outFlagLocal = 1;  // src: GUESS (medium)
    Struct_1407919f0_childIface* childIface = (Struct_1407919f0_childIface*)*(char**)((char* (*)(Actor* a))Actor_QMovementControllerNPC)((Actor*)self->actor);  // src: GUESS (medium)
    char* heldChildIface = (char*)childIface;  // src: GUESS (medium)
    if (childIface) {
        _InterlockedIncrement((volatile long*)&childIface->unk08);
        childIface = (Struct_1407919f0_childIface*)heldChildIface;
    }
    if (childIface) {
        char* resolvedIface = (*(char* (**)(char*, void*))(*(char**)childIface + 0x18))((char*)childIface, IMovementQueryPathingState_TypeString);  // src: GUESS (medium)
        char* resolvedIfaceCopy = resolvedIface;  // src: GUESS (low)
        if (resolvedIface) {
            long long resolvedId = 0;  // src: GUESS (medium)
            ((void (*)(char*, long long*))(*(const IMovementQueryPathingState_vtbl**)resolvedIface)->GetCurrentRequest)(resolvedIface, &resolvedId);  // class: GUESS (confidence: medium) (read, not recorded)
            if (resolvedId && *expectedId == resolvedId) {
                matchResult = (*(unsigned (**)(char*, long long*))(*(char**)resolvedIfaceCopy + 0x18))(resolvedIfaceCopy, &resolvedId) == 1;
                outFlagLocal = (*(unsigned (**)(char*, long long*))(*(char**)resolvedIfaceCopy + 0x20))(resolvedIfaceCopy, &resolvedId) == 1;
            } else {
                matchResult = 0;
                outFlagLocal = 0;
                char* fallbackIface = (*(char* (**)(char*, void*))(*(char**)childIface + 0x18))((char*)childIface, IMovementSetGoal_TypeString);  // src: GUESS (low)
                if (fallbackIface)
                    ((void (*)(char*, long long*))(*(const IMovementSetGoal_vtbl**)fallbackIface)->SetGoal)(fallbackIface, expectedId);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            Struct_1407919f0_idRefObject* idRefObject = (Struct_1407919f0_idRefObject*)resolvedId;  // src: GUESS (low)
            if (resolvedId) {
                if (_InterlockedExchangeAdd((volatile long*)&idRefObject->unk08, -1) == 1)
                    ((PolymorphicObject*)((char*)idRefObject))->DeletingDtor(1);
                childIface = (Struct_1407919f0_childIface*)heldChildIface;
            }
        }
    }
    if (outFlag)
        *outFlag = outFlagLocal;
    if (childIface && _InterlockedExchangeAdd((volatile long*)&childIface->unk08, -1) == 1)
        ((PolymorphicObject*)heldChildIface)->DeletingDtor(1);
    return matchResult;  // src: GUESS (low)
}
