// MovementTweenerAgentAnimationDriven: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementTweenerAgentAnimationDriven.h
#include "types/IMovementState.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/MovementTweenerAgent.h"
#include "types/MovementTweenerAgentAnimationDriven.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <windows.h>
#include "types/PathingStreamLoadGame.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/PathingStreamSaveGame.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}
extern "C" char DAT_1419320a8[];
extern "C" char DAT_141932118[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
extern "C" void Actor_FreezeGraphLocomotionChannel(Actor* self, char flag);  // 1406aded0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
namespace {
// Drops the reference taken by GetSmartPointer: atomic decrement of the count at +0x28;
// when the low bits reach zero, calls the release slot (+8) of the object's vtable at +0x20.
struct RefRelease {
    char* p;
    __forceinline ~RefRelease() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
struct M3;
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" void NiMatrix3_FromEulerAnglesZXY(M3* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct RefHold {
    char* p;
    ~RefHold() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_9e1f0(void);  // 14179e1f0
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14324fe90;
extern "C" char DAT_14324fe88[];
namespace {
struct EhGuard {
    int pad;
    ~EhGuard() {}
};
}

// sub_1407aab10  name: MovementTweenerAgentAnimationDriven::MovementTweenerAgentAnimationDriven  // src: GUESS (confidence: high) (sets two vtables, zeroes fields, calls base init, returns this)
// sub_1407aab10: MovementTweenerAgentAnimationDriven ctor (base init, two vtables, zeroed fields); returns this.
MovementTweenerAgentAnimationDriven* MovementTweenerAgentAnimationDriven::Construct_1407aab10() {
    SKD_FN(1407aab10);
    // base constructor runs first, then the derived vtables replace the base ones
    this->Construct();
    (*(void**)this) = MovementTweenerAgentAnimationDriven_vftable;
    this->__vftable_IMovementTweenerAgent_ = MovementTweenerAgentAnimationDriven_vftable_IMovementTweenerAgent;
    // isTweening and actorFormID are zeroed together as one 8-byte store
    *(unsigned long long*)&this->isTweening = 0;
    this->movementControllerNPC = nullptr;
    this->refHandle = 0;
    return this;
}

// sub_1407aab80  name: MovementTweenerAgentAnimationDriven::Activate  // src: LE_MAP (?Activate@MovementTweenerAgentAnimationDriven@@UAEXXZ, matched by vtable slot 0x6 of MovementTweenerAgentAnimationDriven)
__int64 MovementTweenerAgentAnimationDriven::ResolveTargetForm() {
    SKD_FN(1407aab80);
    try {
        IMovementState* obj = (IMovementState*)this->movementState;  // src: GUESS (medium)
        unsigned formId = obj->DoGetNumericID();  // src: GUESS (medium)
        this->actorFormID = formId;
        this->isTweening = 0;
        __int64 result = (__int64)TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        Actor* target = (Actor*)result;  // src: GUESS (medium)
        // 0x3E is the expected form type for this lookup
        if (result && ((TESForm*)result)->formType == 0x3E) {
            int outVal;  // src: GUESS (low)
            // pin the object's refcount while it is in use
            _InterlockedIncrement((volatile long*)&((Struct_VATS_target*)result)->unk28[0]);
            this->refHandle = *Actor_GetActorHandle((char*)result, (unsigned*)&outVal);
            Actor_FreezeGraphLocomotionChannel(target, true);
            this->isTweening = 1;
            long prevRefs = _InterlockedExchangeAdd((volatile long*)&target->_refCount, -1);  // src: GUESS (medium)
            unsigned newRefCount = prevRefs - 1;  // src: GUESS (medium)
            result = newRefCount;
            // last reference dropped: release the sub-object
            if ((newRefCount & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*target))->DeleteThis)(&static_cast<BSHandleRefObject&>(*target));
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_1407aac20  name: MovementTweenerAgentAnimationDriven::Deactivate  // src: LE_MAP (?Deactivate@MovementTweenerAgentAnimationDriven@@UAEXXZ, matched by vtable slot 0x9 of MovementTweenerAgentAnimationDriven)
void MovementTweenerAgentAnimationDriven::ResetTweenTarget() {
    SKD_FN(1407aac20);
    if (this->isTweening == 1) {
        Actor* refObj = 0;  // src: GUESS (medium) refcounted actor fetched from unk30 handle
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->refHandle, (char**)&refObj);
        RefRelease g = {(char*)refObj};  // scope guard drops the fetched reference on exit
        if (refObj)
            Actor_FreezeGraphLocomotionChannel(refObj, 0);
        this->isTweening = 0;
    } else {
        this->isTweening = 0;
    }
}

// sub_1407aadc0  name: MovementTweenerAgentAnimationDriven::GetInitialXForm  // src: LE_MAP (?GetInitialXForm@MovementTweenerAgentAnimationDriven@@UBEXABVNiTransform@@AAV2@@Z, matched by vtable slot 0x2 of MovementTweenerAgentAnimationDriven (+0x18))
// sub_1407aadc0: init a3 from a2 (copy +0x24..+0x2c, set +0x30=1.0f) and call sub_140edf800/sub_140edf900
void MovementTweenerAgentAnimationDriven::GetInitialXForm(unsigned int* src /* src: GUESS (medium) */, unsigned int* out /* src: GUESS (medium) */) {
    SKD_FN(1407aadc0);
    float constA = NiPoint3_ZERO;  // src: GUESS (low)
    float pair[2];  // src: GUESS (low)
    pair[0] = g_HighProcessData_ctor_float;
    pair[1] = g_HighProcessData_ctor_float_2;
    NiMatrix3_ToEulerAnglesZXY((float*)src, &pair[1], &constA, pair);
    out[0xC] = 0x3f800000;  // 1.0f in the matrix's w slot
    out[9] = src[9];
    out[10] = src[10];
    out[11] = src[11];
    NiMatrix3_FromEulerAnglesZXY((M3*)out, pair[1], 0.0f, 0.0f);
}

// sub_1407ab160  name: MovementTweenerAgentAnimationDriven::LoadGame  // src: LE_MAP (?LoadGame@MovementTweenerAgentAnimationDriven@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0xc of MovementTweenerAgentAnimationDriven)
// sub_1407ab160: query a2 for an int state, store it at this+0x20, and release a refcounted object obtained from this+0x30.
void MovementTweenerAgentAnimationDriven::LoadGame(PathingStreamLoadGame* query /* src: GUESS (low) */) {
    SKD_FN(1407ab160);
    int state;  // src: GUESS (medium)
    ((void (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(query))->DoRead_4)(query, &state);
    this->isTweening = state;
    if (state != 1) {
        // unk30 holds a smart-pointer handle; the RefHold releases the object it resolves to
        RefHold holder;  // src: GUESS (medium)
        holder.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->refHandle, &holder.p);
        if (holder.p)
            Actor_FreezeGraphLocomotionChannel((Actor*)holder.p, 0);
    }
}

// sub_1407ab220  name: MovementTweenerAgentAnimationDriven::`scalar deleting destructor'  // src: LE_MAP (??_GMovementTweenerAgentAnimationDriven@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementTweenerAgentAnimationDriven)
// sub_1407ab220: MovementTweenerAgentAnimationDriven deleting-dtor body (vptr set, base dtor, optional sized free).
MovementTweenerAgentAnimationDriven* MovementTweenerAgentAnimationDriven::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1407ab220);
    bool unk28WasNull = this->movementControllerNPC == 0;  // src: GUESS (medium)
    (*(void**)this) = MovementTweenerAgentAnimationDriven_vftable;
    this->__vftable_IMovementTweenerAgent_ = MovementTweenerAgentAnimationDriven_vftable_IMovementTweenerAgent;
    if (!unk28WasNull)
        this->movementControllerNPC = 0;
    this->Destruct();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1407aacc0  name: MovementTweenerAgentAnimationDriven::RegisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
void MovementTweenerAgentAnimationDriven::RegisterWithController_1407aacc0(unsigned long long b) {
    SKD_FN(1407aacc0);
    *(unsigned long long*)&this->movementControllerNPC = b;
}

// sub_1407aad00  name: MovementTweenerAgentAnimationDriven::GetAgentType  // src: LE_MAP (?GetAgentType@MovementTweenerAgentAnimationDriven@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementTweenerAgentAnimationDriven)
// sub_1407aad00: thread-local-guarded magic-static getter for "Animation Driven" object
void* MovementTweenerAgentAnimationDriven::GetAgentType_1407aad00() {
    SKD_FN(1407aad00);
    EhGuard g;
    g.pad = 0;
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index for this module
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) thread's TLS block array
    char* tlsBlock = (char*)tlsArray[tlsSlot];  // src: GUESS (medium) per-thread block for this module
    unsigned long long tlsOffset = 0x2a08;  // src: GUESS (medium) offset of the guard's slot in the block
    // fast path: per-thread check against the guard, then the global guard under lock
    _ReadWriteBarrier();
    if (MovementTweenerAgentAnimationDriven_GetAgentType_aad00_guard <= *(int*)(tlsBlock + tlsOffset))
        return MovementTweenerAgentAnimationDriven_GetAgentType_aad00_static_data;
    crt_Init_thread_header(&MovementTweenerAgentAnimationDriven_GetAgentType_aad00_guard);
    if (MovementTweenerAgentAnimationDriven_GetAgentType_aad00_guard != -1)
        return MovementTweenerAgentAnimationDriven_GetAgentType_aad00_static_data;
    char* cached = MovementTweenerAgentAnimationDriven_GetAgentType_aad00_static_data;  // src: GUESS (low) static object being constructed
    BSFixedString_ctor_b0f90(cached, "Animation Driven");  // detail::BSFixedString::ctor8 (src: GUESS (low))
    crt_atexit(BSFixedString_Release_On_9e1f0);
    crt_Init_thread_footer(&MovementTweenerAgentAnimationDriven_GetAgentType_aad00_guard);
    return cached;  // src: GUESS (low)
}

// sub_1407ab140  name: MovementTweenerAgentAnimationDriven::SaveGame  // src: LE_MAP (?SaveGame@MovementTweenerAgentAnimationDriven@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0xb of MovementTweenerAgentAnimationDriven)
// sub_1407ab140: tail-call virtual +0x20 on writer with dword at a1+0x20
uint64_t MovementTweenerAgentAnimationDriven::SaveGame_1407ab140(PathingStreamSaveGame* writer /* src: GUESS (high) */) {
    SKD_FN(1407ab140);
    return ((uint64_t (*)(void*, uint32_t))(*(PathingStreamSaveGame_vtbl**)(writer))->DoWrite_4)(
        writer, this->isTweening);
}
