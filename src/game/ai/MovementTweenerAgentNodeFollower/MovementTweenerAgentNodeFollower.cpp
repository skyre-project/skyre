// MovementTweenerAgentNodeFollower: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementTweenerAgentNodeFollower.h
#include "types/MovementControllerAI.h"
#include "types/NiRefObject.h"
#include "types/MovementTweenerAgent.h"
#include "types/MovementTweenerAgentNodeFollower.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407ab530_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ab530_base {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ab530_base) == 0x10, "Struct_1407ab530_base layout");
}

extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" char DAT_141932378[];
extern "C" char DAT_1419323e8[];
extern "C" char DAT_141932410[];
extern "C" unsigned int DAT_14219e55c;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key /* src: GUESS (medium) */);  // 1401e5860
extern "C" char DAT_14324fe98[];
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock /* src: GUESS (medium) */);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock /* src: GUESS (medium) */);  // 140ce3520
namespace {
struct LockGuard {
    char* p;  // src: GUESS (medium)
    __forceinline LockGuard(char* l /* src: GUESS (medium) */) : p(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    ~LockGuard() { BSReadWriteLock_UnlockForWrite(p); }
};
}
extern "C" char DAT_141932360[];
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1407ab5c0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ab5c0_a1_2 {
    unsigned char _pad_0[0x20];
    unsigned char nodeFollowerSetup[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ab5c0_a1_2) == 0x28, "Struct_1407ab5c0_a1_2 layout");
}
namespace {
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14179e220(void);
extern "C" int DAT_14324feb0;
extern "C" char DAT_14324fea8[];
extern "C" unsigned int DAT_14369a278;
namespace {
// Struct_1407ab700_self: a record only this function uses, as far as it is known; src: SHAPE (used as MovementTweenerAgentNodeFollower by the code it comes from or goes to, field names from there)
struct Struct_1407ab700_self {
    unsigned char _pad_0[0x1C];
    unsigned char referenceHandle[0x4];           // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* node;                        // 20  src: GUESS (medium)
    unsigned char registerInterface[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407ab700_self) == 0x30, "Struct_1407ab700_self layout");
}
struct TESObjectREFR;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~ReadLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};
struct RefTransform {
    float rot[9];
    float pos[3];
};
}

// sub_1407ab410  name: MovementTweenerAgentNodeFollower::MovementTweenerAgentNodeFollower  // src: FO4_PDB (??0MovementTweenerAgentNodeFollower@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 7.1)
// sub_1407ab410: MovementTweenerAgentNodeFollower ctor (base ctor, vptr stores, zero fields, member ctor at +0x40)
MovementTweenerAgentNodeFollower* MovementTweenerAgentNodeFollower::Construct_1407ab410() {
    SKD_FN(1407ab410);
    try {
        // base (MovementTweenerAgent) ctor runs first
        this->Construct();
        // vftables are installed after the base ctor, one per base interface
        (*(void**)this) = MovementTweenerAgentNodeFollower_vftable;
        this->__vftable_IMovementTweenerAgent_ = MovementTweenerAgentNodeFollower_vftable_IMovementTweenerAgent;
        (*(void**)&static_cast<ITweenerNodeFollowerSetup&>(*this)) = MovementTweenerAgentNodeFollower_vftable_ITweenerNodeFollowerSetup;
        this->registerInterface = nullptr;
        this->myID = 0;
        this->actor = BSUntypedPointerHandle_16_10_hNull;
        this->nodeToFollow = 0;
        // member object at +0x40 constructed last
        BSReadWriteLock_ctor((unsigned int*)&this->lock[0]);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1407ab530  name: MovementTweenerAgentNodeFollower::Activate  // src: LE_MAP (?Activate@MovementTweenerAgentNodeFollower@@UAEXXZ, matched by vtable slot 0x6 of MovementTweenerAgentNodeFollower)
__int64 MovementTweenerAgentNodeFollower::ResolveFormReference() {
    SKD_FN(1407ab530);
    char* obj = (char*)this->movementState;  // src: GUESS (low)
    unsigned key = ((unsigned (*)(void*))(*(TESObjectREFR_vtbl**)obj)->InitializeDataComponent)(obj);  // src: GUESS (medium)
    this->myID = key;
    TESObjectREFR* r = (TESObjectREFR*)TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    __int64 result = (__int64)r;  // src: GUESS (medium)
    // formType 0x3e gates the refcount path
    if (r && ((TESForm*)r)->formType == 0x3e) {
        unsigned out;  // src: GUESS (medium)
        _InterlockedIncrement((volatile long*)&r->_refCount);
        this->actor = *((Actor*)r)->GetActorHandle(&out);
        Struct_1407ab530_base* base = (Struct_1407ab530_base*)&static_cast<BSHandleRefObject&>(*r);  // src: GUESS (medium)
        long old = _InterlockedExchangeAdd((volatile long*)&base->refCount, -1);  // src: GUESS (medium)
        result = (unsigned)(old - 1);
        if (((unsigned)result & 0x3ff) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)base)->DeleteThis)(base);
    }
    return result;
}

// sub_1407ab5f0  name: MovementTweenerAgentNodeFollower::UnregisterWithController  // src: LE_MAP (?UnregisterWithController@MovementTweenerAgentNodeFollower@@UAEXXZ, matched by vtable slot 0xa of MovementTweenerAgentNodeFollower)
// sub_1407ab5f0: if (self->+0x28) call its vfunc+0x20 with &DAT_14324fe98; then self->+0x28 = 0
long long MovementTweenerAgentNodeFollower::ReleaseHandler() {
    SKD_FN(1407ab5f0);
    long long callResult;  // src: GUESS (low) return value of the vfunc call, left uninitialised when unk28 is null
    MovementControllerAI* handler = (MovementControllerAI*)this->registerInterface;  // src: GUESS (low) object stored at +0x28, its class is not in the headers
    if (handler) {
        callResult = ((long long (*)(void*, void*))(*(MovementControllerAI_vtbl**)handler)->UnregisterInterface)(handler, ITweenerNodeFollowerSetup_TypeString);
    }
    this->registerInterface = 0;
    return callResult;  // src: GUESS (low)
}

// sub_1407ab8c0  name: MovementTweenerAgentNodeFollower::SetFollowNode  // src: LE_MAP (?SetFollowNode@MovementTweenerAgentNodeFollower@@UAEXAAV?$NiPointer@VNiAVObject@@@@@Z, matched by vtable slot 0x1 of MovementTweenerAgentNodeFollower (+0x20))
__int64 MovementTweenerAgentNodeFollower::SetFollowNode(__int64* aspNodeToFollow /* name src: FO4_PDB */) {
    SKD_FN(1407ab8c0);
    MovementTweenerAgentNodeFollower* self = (MovementTweenerAgentNodeFollower*)((char*)this - 0x20);  // `this` is the ITweenerNodeFollowerSetup part
    __int64 result = 0;  // src: GUESS (low) (holds the new pointer, then the release result)
    {
        // Lock lives at 0x20, guarding the IMovementTweenerAgent pointer at 0x18.
        LockGuard g((char*)&(*(void**)&static_cast<ITweenerNodeFollowerSetup&>(*this)));  // src: GUESS (medium)
        volatile long* oldNode = (volatile long*)self->nodeToFollow;  // src: GUESS (medium)
        result = *aspNodeToFollow;
        if ((volatile long*)result != oldNode) {
            if (result) {
                _InterlockedIncrement((volatile long*)(result + 8));
            }
            self->nodeToFollow = (void*)result;
            if (oldNode) {
                result = (unsigned int)_InterlockedExchangeAdd(oldNode + 2, 0xFFFFFFFF);
                if ((int)result == 1)
                    result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldNode)->DeleteThis)(oldNode);
            }
        }
    }
    return result;
}

// sub_1407aba10  name: MovementTweenerAgentNodeFollower::`scalar deleting destructor'  // src: LE_MAP (??_GMovementTweenerAgentNodeFollower@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementTweenerAgentNodeFollower)
MovementTweenerAgentNodeFollower* MovementTweenerAgentNodeFollower::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407aba10);
    (*(void**)this) = MovementTweenerAgentNodeFollower_vftable;
    this->__vftable_IMovementTweenerAgent_ = MovementTweenerAgentNodeFollower_vftable_IMovementTweenerAgent;
    (*(void**)&static_cast<ITweenerNodeFollowerSetup&>(*this)) = MovementTweenerAgentNodeFollower_vftable_ITweenerNodeFollowerSetup;
    MovementControllerAI* child = (MovementControllerAI*)this->registerInterface;  // src: GUESS (low)
    if (child) {
        ((void (*)(void*, void*))(*(MovementControllerAI_vtbl**)child)->UnregisterInterface)(child, ITweenerNodeFollowerSetup_TypeString);
        this->registerInterface = 0;
    }
    NiRefObject* refCounted = (NiRefObject*)this->nodeToFollow;  // src: GUESS (medium)
    // drop one reference; destroy the object when the count reaches zero
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        refCounted->DeleteThis();
    (*(void**)&static_cast<ITweenerNodeFollowerSetup&>(*this)) = ITweenerNodeFollowerSetup_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)&static_cast<ITweenerNodeFollowerSetup&>(*this)));
    this->MovementTweenerAgent::Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1407ab5c0  name: MovementTweenerAgentNodeFollower::RegisterWithController  // src: LE_MAP (?RegisterWithController@MovementTweenerAgentNodeFollower@@UAEXAAVIMovementControllerRegisterInterface@@@Z, matched by vtable slot 0x4 of MovementTweenerAgentNodeFollower)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1407ab5c0: stores registrar at follower+0x28 and tail-calls registrar->vfunc[1](registrar, DAT_14324fe98, follower+0x20)
int64_t MovementTweenerAgentNodeFollower::RegisterWithController_1407ab5c0(MovementControllerAI* registrar /* src: GUESS (high) */) {
    SKD_FN(1407ab5c0);
    MovementTweenerAgentNodeFollower* follower = this;
    follower->registerInterface = registrar;
    return ((int64_t (*)(void*, void*, void*))(*(MovementControllerAI_vtbl**)registrar)->RegisterInterface)(registrar, ITweenerNodeFollowerSetup_TypeString, ((Struct_1407ab5c0_a1_2*)follower)->nodeFollowerSetup);
}

// sub_1407ab640  name: MovementTweenerAgentNodeFollower::GetAgentType  // src: LE_MAP (?GetAgentType@MovementTweenerAgentNodeFollower@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementTweenerAgentNodeFollower)
char** MovementTweenerAgentNodeFollower::GetAgentType_1407ab640() {
    SKD_FN(1407ab640);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    unsigned int tlsOffset = 0x2a08;  // src: GUESS (medium)
    char* threadLocal = ((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    // Fast path: this thread's init generation already covers the guard, so the object is ready.
    if (MovementTweenerAgentNodeFollower_GetAgentType_ab640_guard <= *(int*)(threadLocal + tlsOffset))
        return (char**)MovementTweenerAgentNodeFollower_GetAgentType_ab640_static_data;
    try {
        crt_Init_thread_header(&MovementTweenerAgentNodeFollower_GetAgentType_ab640_guard);
        // Another thread finished construction while we waited for the guard.
        if (MovementTweenerAgentNodeFollower_GetAgentType_ab640_guard != -1)
            return (char**)MovementTweenerAgentNodeFollower_GetAgentType_ab640_static_data;
        char** obj = (char**)MovementTweenerAgentNodeFollower_GetAgentType_ab640_static_data;  // src: GUESS (medium)
        BSFixedString_ctor_b0f90(obj, "Node Follower");  // src: GUESS (low)
        try {
            crt_atexit(dtor_14179e220);
        } catch (...) { throw; }
        crt_Init_thread_footer(&MovementTweenerAgentNodeFollower_GetAgentType_ab640_guard);
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1407ab700  name: MovementTweenerAgentNodeFollower::Update  // src: LE_MAP (?Update@MovementTweenerAgentNodeFollower@@UAEXABUMovementHandlerOutputDataSmallDelta@@AAUMovementTweenerAgentOutputData@@@Z, matched by vtable slot 0x3 of MovementTweenerAgentNodeFollower (+0x18))
// sub_1407ab700: target transform of the node follower (a rider on the saddle node): identity rotation and the world position of the node
// (+0x20) in the space of the reference (handle +0x1c), the zero point without one; under the read lock +0x28.
// From the retail asm (2026-11-26; draft fk05 had both records padded); it was a trap stub (entry of the table 0x141932400).
void MovementTweenerAgentNodeFollower::Update(void* /*unused*/, float* out /* src: GUESS (high) position + 3x3 rotation */) {
    SKD_FN(1407ab700);
    ReadLockGuard lock((unsigned*)&((Struct_1407ab700_self*)this)->registerInterface);
    out[0] = NiPoint3_ZERO;
    out[1] = g_HighProcessData_ctor_float;
    out[2] = g_HighProcessData_ctor_float_2;
    out[3] = 1.0f;
    out[4] = 0.0f;
    out[5] = 0.0f;
    out[6] = 0.0f;
    out[7] = 1.0f;
    out[8] = 0.0f;
    out[9] = 0.0f;
    out[10] = 0.0f;
    out[11] = 1.0f;

    RefGuard ref;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&((Struct_1407ab700_self*)this)->referenceHandle, &ref.p);
    if (ref.p && ((Struct_1407ab700_self*)this)->node) {
        RefTransform t;
        t.pos[0] = 0.0f;
        t.pos[1] = 0.0f;
        t.pos[2] = 0.0f;
        ((TESObjectREFR*)ref.p)->GetTransform(&t);
        const float* node = (const float*)((Struct_1407ab700_self*)this)->node;
        float dx = node[0x28] - t.pos[0];
        float dy = node[0x29] - t.pos[1];
        float dz = node[0x2a] - t.pos[2];
        float z = dy * t.rot[5] + dx * t.rot[2] + dz * t.rot[8];
        float y = dy * t.rot[4] + dx * t.rot[1] + dz * t.rot[7];
        float x = dy * t.rot[3] + dx * t.rot[0] + dz * t.rot[6];
        out[0] = x;
        out[1] = y;
        out[2] = z;
    }
}
