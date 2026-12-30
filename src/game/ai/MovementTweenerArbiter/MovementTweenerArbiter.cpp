// MovementTweenerArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementTweenerArbiter.h
#include "types/MovementAgent.h"
#include "types/BSPathingStreamWrite.h"
#include "types/IMovementSetCorrectionData.h"
#include "types/IMovementTweenerAgent.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementArbiter.h"
#include "types/MovementTweenerArbiter.h"
#include <stdint.h>
#include <intrin.h>
#include "types/MovementControllerNPC.h"
#include "types/MovementControllerAI.h"
#include <windows.h>
#include "types/IMovementSetTweener.h"
#include "types/PathingStreamSaveGame.h"
#include "types/IMovementState.h"
#include "global_names.h"  // global names

namespace {
// Struct_141230e70_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141230e70_base {
    char* owner;  // 00  src: GUESS (low)
};
}

namespace {
// Struct_141230f20_base_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141230f20_base_b {
    void* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141231110_a1_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141231110_a1_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_141230f20_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141230f20_base_2 {
    unsigned char _pad_0[0x78];
    unsigned int initialTransform;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x20];
    unsigned char initialPosition[0x20];          // 9C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char correctionSource[0x4];           // BC  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141230f20_base_2) == 0xC0, "Struct_141230f20_base_2 layout");
}

namespace {
// Struct_141230990_subobj160: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141230990_subobj160 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141230990_subobj160) == 0x18, "Struct_141230990_subobj160 layout");
}

namespace {
}

namespace {
// Struct_141230990_subobj90_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141230990_subobj90_2 {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141230990_subobj90_2) == 0x28, "Struct_141230990_subobj90_2 layout");
}

namespace {
// Struct_141230e50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141230e50_self {
    unsigned char _pad_0[0xBC];
    unsigned char correction[0x4];  // BC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141230e50_self) == 0xC0, "Struct_141230e50_self layout");
}

namespace {
// Struct_141230e70_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141230e70_c {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_141230e70_c) == 0xC, "Struct_141230e70_c layout");
}

namespace {
// Struct_141230f20_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141230f20_base {
    unsigned char _pad_0[0x98];
    unsigned int initialScale;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0xAC];
    char* agents;  // 148  src: GUESS (medium)
    unsigned char _pad_150[0x8];
    unsigned int agentCount;  // 158  src: GUESS (medium)
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_141230f20_base) == 0x160, "Struct_141230f20_base layout");
}

namespace {
// Struct_141231110_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141231110_b {
    unsigned char _pad_0[0x24];
    unsigned char translation[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_141231110_b) == 0x30, "Struct_141231110_b layout");
}

namespace {
// Struct_1412312a0_targetVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412312a0_targetVtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412312a0_targetVtbl) == 0x20, "Struct_1412312a0_targetVtbl layout");
}

namespace {
// Struct_141230990_subobj90: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141230990_subobj90 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_141230990_subobj90) == 0x30, "Struct_141230990_subobj90 layout");
}

namespace {
// Struct_1412312a0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412312a0_target {
    Struct_1412312a0_targetVtbl* unk00;  // 00
};
static_assert(sizeof(Struct_1412312a0_target) == 0x8, "Struct_1412312a0_target layout");
}

// Opaque_141230e50_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141230e50_a2;

// Opaque_141231110_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141231110_key;

// Opaque_1412312a0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412312a0_elem;

// Opaque_1412312a0_iface: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412312a0_iface;

// Opaque_1412312a0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412312a0_key;

namespace {
// Struct_141230e70_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141230e70_elem {
    unsigned char _pad_0[0x38];
    void* agent;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141230e70_elem) == 0x40, "Struct_141230e70_elem layout");
}

namespace {
// Struct_141231110_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141231110_slot {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
    unsigned char _pad_30[0x8];
    void* agent;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141231110_slot) == 0x40, "Struct_141231110_slot layout");
}

namespace {
// Struct_1412313e0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412313e0_rec {
    float rotationXX;                        // 00  src: GUESS (low)
    float rotationXY;                        // 04  src: GUESS (low)
    float rotationXZ;                        // 08  src: GUESS (low)
    float rotationYX;                        // 0C  src: GUESS (low)
    float rotationYY;                        // 10  src: GUESS (low)
    float rotationYZ;                        // 14  src: GUESS (low)
    float rotationZX;                        // 18  src: GUESS (low)
    float rotationZY;                        // 1C  src: GUESS (low)
    float rotationZZ;                        // 20  src: GUESS (low)
    float translationX;                        // 24  src: GUESS (low)
    float translationY;                        // 28  src: GUESS (low)
    float translationZ;                        // 2C  src: GUESS (low)
    float scale;                        // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1412313e0_rec) == 0x38, "Struct_1412313e0_rec layout");
}
extern "C" float NiTransform_MakeIdentity(char* a);  // 140ef5b60
extern "C" char* ZeroInit_0x78(char* a);  // 141218830
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_1417b7890();
extern "C" char vtbl_141ac97f0[];
extern "C" char vtbl_141ac9888[];
extern "C" char vtbl_141ac98b0[];
extern "C" char vtbl_141ac99b0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* DAT_143351188;
extern "C" int DAT_143351190;
extern "C" unsigned int _tls_index;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_143350a38[];
extern "C" char DAT_143351160[];
struct Struct_141232870;
extern "C" void IMovementState_GetTransform(MovementTweenerArbiter* self, char* out);  // 1411d66f0
extern "C" long long MovementTweenerArbiter_SetInitialAgentXForms(MovementTweenerArbiter* self, Struct_141232870* record__p);
extern "C" void MovementCorrection_assign(void*, void*);  // 141218990
extern "C" void sub_141218ca0(char* a);
extern "C" unsigned char DAT_1420d4a30;
extern "C" char DAT_143350fa8[];
extern "C" bool sub_141218cb0(void* a1, void* movementTweenerArbiter, void* output);
namespace {
struct Tr {  // 0x34-byte transform record // src: GUESS (medium)
    unsigned f[16];
};
struct Tween {  // 0x88-byte tween message // src: GUESS (medium)
    unsigned f[34];
};
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
// BSTArrayBase::IAllocatorFunctor
namespace {
// one 0x34-byte record (a 3x3 rotation, translation and scale: initialised by sub_140ef5b60)
struct Rec34 {
    unsigned char b[0x34];
};
struct Functor {
    void* vt;
    char* p;
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool sub_141232a20(char* a, char* b);
extern "C" void MovementCorrection_Write(void* a, PathingStreamSaveGame* b);  // 141218cf0
extern "C" void NiTransform_SaveBinary_32b80(PathingStreamSaveGame* a, void* b);  // 141232b80
namespace {
// Writes one float through the sink's vtable slot 1.
__forceinline void VF8(void* obj /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    ((void (*)(void*, float))(*(const BSPathingStreamWrite_vtbl**)obj)->DoWrite_1)(obj, value);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" char DAT_141ac97f0[];
extern "C" char DAT_141ac9888[];
extern "C" char DAT_141ac98b0[];
extern "C" char DAT_141ac97a0[];
extern "C" char DAT_141ac97c8[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void EmptyDtor();  // 141218890
extern "C" void MovementArbiter_dtor(void** a);  // 141220890
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Guard {
    char* p;
    ~Guard() {}
};
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release_On_b78a0(void);  // 1417b78a0
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143351180;
extern "C" char DAT_143351178[];

// sub_141230990  name: MovementTweenerArbiter::MovementTweenerArbiter  // src: GUESS (confidence: high) (sets the class vtables on self, zero-inits its fields, and runs base and sub-object init; the atexit)
// sub_141230990: MovementTweenerArbiter constructor
MovementTweenerArbiter* MovementTweenerArbiter::Construct() {
    SKD_FN(141230990);
    ((MovementArbiter*)this)->Construct();
    (*(void**)this) = vtbl_141ac97f0;
    (this->__vftable_IMovementSetTweener_) = vtbl_141ac9888;
    (this->__vftable_IMovementQueryTweener_) = vtbl_141ac98b0;

    *(uint64_t*)&this->unk4C = 0;
    this->unk54 = 0;
    this->inputTranslation = 0;
    *(uint32_t*)&this->inputTranslationZ = 0;

    Struct_141230990_subobj90* subobj90 = (Struct_141230990_subobj90*)&this->initialTransform[0];  // src: GUESS (medium) embedded sub-object at +0x90
    *(uint64_t*)((Struct_141230990_subobj90_2*)subobj90)->unk24 = 0;
    subobj90->unk2C = 0;

    this->stateLastFrameSpeedVector.x = NiPoint3_ZERO;
    this->stateLastFrameSpeedVector.y = g_HighProcessData_ctor_float;
    this->stateLastFrameSpeedVector.z = g_HighProcessData_ctor_float_2;
    this->stateLastFrameRotationSpeed = 0;

    NiTransform_MakeIdentity((char*)subobj90);
    ZeroInit_0x78((char*)&this->movementCorrection[0]);
    this->myID = 0;

    Struct_141230990_subobj160* subobj160 = (Struct_141230990_subobj160*)&this->agentsA;  // src: GUESS (medium) embedded sub-object at +0x160
    BSTArrayHeapAllocator_ctor((char*)subobj160);
    BSTArrayBase_ctor((char*)&subobj160->count);
    this->registerInterface = nullptr;

    // one-time guarded init of the static slot, registered with atexit
    if (MovementTweenerArbiter_ctor_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&MovementTweenerArbiter_ctor_guard);
        if (MovementTweenerArbiter_ctor_guard == -1) {
            g_MovementAgentNullTracker_IMovementTweenerAgent_MovementTweenerAgentOutputData = vtbl_141ac99b0;
            crt_atexit(sub_1417b7890);
            crt_Init_thread_footer(&MovementTweenerArbiter_ctor_guard);
        }
    }
    this->dataTracker = &g_MovementAgentNullTracker_IMovementTweenerAgent_MovementTweenerAgentOutputData;
    return this;
}

// sub_141230d00  name: MovementTweenerArbiter::RegisterWithController  // src: FO4_PDB (MovementTweenerArbiter::RegisterWithController, vtable sim 0.88)
// Stores arg at this+0x178, dispatches vtbl[1] on it with two registration tokens, then tail-calls vtbl[1] on the stored object.
long long MovementTweenerArbiter::RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */) {
    SKD_FN(141230d00);
    this->registerInterface = (MovementControllerNPC*)controller;
    ((void (*)(void*, void*, void*))(*(MovementControllerAI_vtbl**)(controller))->RegisterInterface)(controller, IMovementSetTweener_TypeString, &(this->__vftable_IMovementSetTweener_));
    MovementControllerNPC* obj = this->registerInterface;  // src: GUESS (medium)
    return ((long long (*)(void*, void*, void*))(*(MovementControllerNPC_vtbl**)(obj))->RegisterInterface)(obj, IMovementQueryTweener_TypeString, &(this->__vftable_IMovementQueryTweener_));
}

// sub_141230d50  name: MovementTweenerArbiter::UnregisterWithController  // src: FO4_PDB (MovementTweenerArbiter::UnregisterWithController, vtable sim 1.00)
void MovementTweenerArbiter::ReleaseNPC() {
    SKD_FN(141230d50);
    MovementControllerNPC* npc = this->registerInterface;  // src: GUESS (medium)
    if (npc) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(npc))->UnregisterInterface)(npc, IMovementSetTweener_TypeString);
        // Reload: the first call may have changed unk178.
        npc = this->registerInterface;
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(npc))->UnregisterInterface)(npc, IMovementQueryTweener_TypeString);
        this->registerInterface = nullptr;
    }
}

// sub_141230da0  name: MovementTweenerArbiter::Activate  // src: FO4_PDB (MovementTweenerArbiter::Activate, vtable sim 1.00)
long long MovementTweenerArbiter::RefreshTweenerState() {
    SKD_FN(141230da0);
    IMovementState* obj = this->movementState;  // src: GUESS (low) object held at unk10, class unknown
    long long result = ((long long (*)(void*))(*(IMovementState_vtbl**)obj)->DoGetNumericID)(obj);  // vtable slot 1  // src: GUESS (low) value returned by slot 1
    this->myID = result;  // store low 32 bits into the cached state field
    return result;  // src: GUESS (low) value passed back to the caller
}

// sub_141230dd0  name: MovementTweenerArbiter::Init  // src: FO4_PDB (MovementTweenerArbiter::Init, grow rv6 G2)
// sub_141230dd0: calls sub_140ef5b60 on this+0x28 and this+0x5C, then sub_1411d66f0(this->[0x10], this+0x90), then tail-calls sub_141232870(this, this+0x90).
long long MovementTweenerArbiter::Reset() {
    SKD_FN(141230dd0);
    NiTransform_MakeIdentity((char*)&this->accumulatedTweenTransform[0]);
    NiTransform_MakeIdentity((char*)&this->accumulatedInputTransform[0]);
    IMovementState_GetTransform((MovementTweenerArbiter*)this->movementState, (char*)&this->initialTransform[0]);
    return MovementTweenerArbiter_SetInitialAgentXForms(this, (Struct_141232870*)&this->initialTransform[0]);
}

// sub_141230e50  name: MovementTweenerArbiter::SetupTweenerForNextAnim  // src: FO4_PDB (MovementTweenerArbiter::SetupTweenerForNextAnim, vtable sim 1.00)
// sub_141230e50: calls sub_141218990(this+0xBC, a2) and returns 1.
char MovementTweenerArbiter::SetupTweenerForNextAnim(Opaque_141230e50_a2* arCorrection /* name src: FO4_PDB */) {
    SKD_FN(141230e50);
    IMovementSetTweener* self = (IMovementSetTweener*)this;
    MovementCorrection_assign(((Struct_141230e50_self*)self)->correction, arCorrection);
    return 1;
}

// sub_141230e70  name: MovementTweenerArbiter::ClearTweenerData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementSetTweener; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 MovementTweenerArbiter::ClearTweenerData() {
    SKD_FN(141230e70);
    // `this` is the IMovementSetTweener sub-object at +0x18 (retail: MovementTweenerArbiter's vtable for IMovementSetTweener, slot 0x2); the object is `outer`
    MovementTweenerArbiter* outer = reinterpret_cast<MovementTweenerArbiter*>(reinterpret_cast<char*>(this) - 0x18);
    char* base = (char*)this;  // src: GUESS (medium)
    struct Frame {
        __m128i a[2];
        unsigned int b;
        unsigned char c[16];
    };
    Frame frame;  // src: GUESS (medium)
    sub_141218ca0((char*)&outer->movementCorrection[0]);
    MovementTweenerArbiter* owner = (MovementTweenerArbiter*)((Struct_141230e70_base*)base)[-1].owner;  // src: GUESS (low)
    *(unsigned long long*)frame.c = 0;
    ((Struct_141230e70_c*)frame.c)->unk08 = 0;
    IMovementState_GetTransform(owner, (char*)&frame);
    __int64 result = frame.b;
    unsigned int i = 0;
    __m128i transformLow = _mm_loadu_si128(&frame.a[0]);
    __m128i transformHigh = _mm_loadu_si128(&frame.a[1]);
    _mm_storeu_si128((__m128i*)&outer->initialTransform[0], transformLow);
    __m128i frameCopy = _mm_loadu_si128((__m128i*)frame.c);  // src: GUESS (confidence: low)
    _mm_storeu_si128((__m128i*)(&outer->initialTransform[16]), transformHigh);  // src: GUESS (confidence: medium) (read off the code: member MovementTweenerArbiter)
    outer->unkB0 = result;
    _mm_storeu_si128((__m128i*)&outer->initialTranslationX, frameCopy);
    // each 0x40-byte element is updated in place by the virtual call below
    for (i = 0; i < outer->agentsA.size; ++i) {
        // retail: r8 = the 0x40-byte element itself (the callee, e.g. sub_1412329c0, copies the 0x34-byte state into it)
        Struct_141230e70_elem* elem = &((Struct_141230e70_elem*)outer->agentsA.data)[(unsigned long long)i];
        IMovementTweenerAgent* target = (IMovementTweenerAgent*)elem->agent;  // src: GUESS (low) [retyped target -> IMovementTweenerAgent: GUESS (confidence: medium), read off the code]
        result = ((long long (*)(void*, void*, void*))(*(const IMovementTweenerAgent_vtbl**)target)->GetInitialXForm)(target, &frame, elem);
    }
    return result;
}

// sub_141230f20  name: MovementTweenerArbiter::InitTweeningCorrection  // src: FO4_PDB (MovementTweenerArbiter::InitTweeningCorrection, vtable sim 0.73)
long long MovementTweenerArbiter::InitTweeningCorrection() {
    SKD_FN(141230f20);
    MovementTweenerArbiter* self = (MovementTweenerArbiter*)((char*)this - 0x18);  // `this` is the IMovementSetTweener part
    Struct_141230f20_base* base = (Struct_141230f20_base*)this;  // src: GUESS (medium)
    Tr A;  // src: GUESS (medium)
    Tween B;  // src: GUESS (medium)
    // zeroed fields as in retail (everything else is written by the converter)
    B.f[9] = 0;
    B.f[10] = 0;
    B.f[11] = 0;  // +0x24 qword, +0x2c dword
    B.f[13] = 0;
    B.f[14] = 0;
    B.f[15] = 0;  // +0x34 qword, +0x3c dword
    B.f[16] = 0;
    B.f[17] = 0;
    B.f[18] = 0;
    B.f[19] = 0;  // +0x40..
    B.f[20] = 0;
    B.f[21] = 0;
    B.f[22] = 0;
    B.f[23] = 0;
    B.f[24] = 0;
    B.f[25] = 0;
    B.f[26] = 0;
    B.f[27] = 0;
    B.f[28] = 0;
    B.f[29] = 0;                        // +0x70 qword
    B.f[30] = 0;                        // +0x78 dword
    long long result;  // src: GUESS (medium)
    if (bUseTweenedAnimations_Pathfinding && sub_141218cb0(((Struct_141230f20_base_2*)base)->correctionSource, ((Struct_141230f20_base_b*)base)[-1].movementState, &B)) {
        result = MovementTweenerArbiter_SetInitialAgentXForms((MovementTweenerArbiter*)((char*)base - 0x18), (Struct_141232870*)&B);
        IMovementControllerRegisterInterface* iface = *(IMovementControllerRegisterInterface**)&self->registerInterface;  // src: GUESS (medium)
        if (iface) {
            result = (long long)iface->GetInterface_3(IMovementSetCorrectionData_TypeString);
            if (result)
                return ((long long (*)(void*, void*))(*(const IMovementSetCorrectionData_vtbl**)result)->SetCorrectionData)((void*)result, &B);
        }
        return result;
    }
    A.f[9] = 0;
    A.f[10] = 0;
    A.f[11] = 0;
    IMovementState_GetTransform((MovementTweenerArbiter*)((Struct_141230f20_base_b*)base)[-1].movementState, (char*)&A);
    unsigned* dst = &((Struct_141230f20_base_2*)base)->initialTransform;  // src: GUESS (medium)
    for (int i = 0; i < 8; ++i) dst[i] = A.f[i];  // src: GUESS (low)
    base->initialScale = A.f[8];
    for (int i = 0; i < 4; ++i) ((unsigned*)(((Struct_141230f20_base_2*)base)->initialPosition))[i] = A.f[9 + i];  // src: GUESS (low)
    for (unsigned idx = 0; idx < base->agentCount; ++idx) {  // src: GUESS (medium)
        Struct_141230e70_elem* ent = &((Struct_141230e70_elem*)base->agents)[(unsigned long long)idx];  // src: GUESS (medium)
        void* obj = ent->agent;  // src: GUESS (medium)
        // retail +0x120..0x139: r8 = the 0x40-byte element (mov r8d,edi; shl r8,6; add r8,[rbx+0x148]) -- the channel
        // vfunc +0x10 is (obj, in, out element) and writes the 0x34-byte state through r8
        ((long long (*)(void*, void*, void*))(*(const IMovementTweenerAgent_vtbl**)obj)->GetInitialXForm)(obj, &A, ent);
    }
    return A.f[8];
}

// sub_141231110  name: MovementTweenerArbiter::AddAgent  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of MovementArbiter; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_141231110 -- resolves a1's key through the object *a2 (vfuncs +0x18 on *a2, +8 on a1), has the result
// (vfunc +0x10) transform the 0x34-byte record at a1+0x90 and appends {record, result} to the 0x40-byte element
// array at a1+0x160.  Returns whether a result was found.
unsigned int MovementTweenerArbiter::AddAgent(void** keyHolder /* src: GUESS (medium) */) {
    SKD_FN(141231110);
    char* target = (char*)*keyHolder;  // src: GUESS (medium) object whose vfunc +0x18 resolves the key
    if (!target)
        return 0;
    Opaque_141231110_key* key = (Opaque_141231110_key*)((void* (*)(void*))(*(const MovementTweenerArbiter_vtbl**)this)->GetPipelineStage)(this);  // src: GUESS (medium) key from this's vfunc +8
    void* result = ((MovementAgent*)target)->GetPipelineStageInterface(key);  // src: GUESS (medium) resolved element
    if (result) {
        Rec34 record = *(Rec34*)&this->initialTransform[0];  // src: GUESS (medium) working copy of the 0x34-byte record [retyped member none: GUESS (confidence: medium), read off the code]
        ((IMovementTweenerAgent*)result)->GetInitialXForm((NiTransform*)&this->initialTransform[0], (NiTransform*)&record);
        Rec34 rec;  // src: GUESS (medium) initialised record appended to the array
        *(unsigned long long*)((Struct_141231110_b*)rec.b)->translation = 0;
        ((Struct_141231110_b*)rec.b)->unk2C = 0;
        NiTransform_MakeIdentity((char*)&rec);
        void* savedResult = result;  // src: GUESS (medium) kept across the allocator call
        rec = record;
        Functor functor;  // src: GUESS (medium) allocator functor over the element array
        functor.vt = vtbl_1417e16e8;
        functor.p = (char*)&this->agentsA;
        unsigned index = BSTArrayBase_AddUninitialized(&this->agentsA.size, (IAllocatorFunctor*)&functor, this->agentsA.capacity, 0x40);  // src: GUESS (medium) new element index
        functor.vt = vtbl_1417e1408;
        Struct_141231110_slot* slot = &((Struct_141231110_slot*)(*(void**)&this->agentsA))[(unsigned long long)index];  // src: GUESS (medium) new element slot
        *(unsigned long long*)((Struct_141230990_subobj90_2*)slot)->unk24 = 0;
        slot->unk2C = 0;
        NiTransform_MakeIdentity((char*)slot);
        slot->agent = savedResult;
        *(Rec34*)slot = rec;
    }
    return (unsigned int)(bool)(result != 0);
}

// sub_1412312a0  name: MovementTweenerArbiter::RemoveAgent  // src: FO4_PDB (MovementTweenerArbiter::RemoveAgent, vtable sim 0.88)
// sub_1412312a0: find and remove listener entry from BSTArray at +0x160
bool MovementTweenerArbiter::RemoveAgent(void** listenerRef /* src: GUESS (medium) */) {
    SKD_FN(1412312a0);
    Struct_1412312a0_target* target = (Struct_1412312a0_target*)*listenerRef;  // src: GUESS (medium) listener object from ref
    if (!target)
        return false;

    Struct_1412312a0_targetVtbl* targetVtbl = target->unk00;  // src: GUESS (medium) listener's vtable
    Opaque_1412312a0_key* key = (Opaque_1412312a0_key*)((void* (*)(char*))(*(const MovementTweenerArbiter_vtbl**)this)->GetPipelineStage)((char*)this);  // src: GUESS (low) lookup key from this
    Opaque_1412312a0_iface* iface = (Opaque_1412312a0_iface*)((void* (*)(void*, void*))((const MovementAgent_vtbl*)targetVtbl)->GetPipelineStageInterface)(target, key);  // src: GUESS (medium) queried interface; class: RECORDED (receiver seen in the original game)
    bool ok = (iface != nullptr);  // src: GUESS (medium) found-interface flag, also the return value
    if (!iface)
        return ok;

    unsigned int i = 0;  // src: GUESS (low) scan index
    unsigned int size = this->agentsA.size;  // src: GUESS (medium) entry count
    int foundIdx = -1;  // src: GUESS (medium) index of matching entry, -1 = none
    if (size != 0) {
        do {
            int cur = i;  // src: GUESS (low) current scan index
            int prev = foundIdx;  // src: GUESS (low) previous match value
            if (foundIdx != -1)
                break;
            Opaque_1412312a0_elem* elem = (Opaque_1412312a0_elem*)&((Struct_141231110_a1_el*)(*(void**)&this->agentsA))[(uint64_t)i];  // src: GUESS (medium) 64-byte element
            ++i;
            bool match = sub_141232a20((char*)elem, (char*)iface);  // src: GUESS (medium) element matches interface
            foundIdx = match ? cur : prev;
        } while (i < size);
    }

    unsigned int moveCount = 1;  // src: GUESS (low) number of entries to move
    unsigned int rem = size - (unsigned int)foundIdx - 1;  // src: GUESS (medium) entries after the match
    if (rem < moveCount)
        moveCount = rem;

    // swap-remove: move the tail entry into the removed slot
    BSTArrayBase_MoveItems(&this->agentsA.size, (char*)(*(void**)&this->agentsA), foundIdx, size - moveCount, moveCount, 0x40);
    --this->agentsA.size;
    return ok;
}

// sub_1412313e0  name: MovementTweenerArbiter::SaveGame  // src: FO4_PDB (MovementTweenerArbiter::SaveGame, grow rv6 G2)
// sub_1412313e0: per-record float vfunc sweep over arbiter->unk160 array, then finalize calls on sink
long long MovementTweenerArbiter::SaveGame(PathingStreamSaveGame* sink /* src: GUESS (low) */) {
    SKD_FN(1412313e0);
    // Count is written first so the reader knows how many records follow.
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(sink))->DoWrite_4)(sink, this->agentsA.size);
    for (unsigned int idx = 0; idx < this->agentsA.size; ++idx) {  // src: GUESS (medium)
        Struct_1412313e0_rec* rec = (Struct_1412313e0_rec*)&((Struct_141231110_a1_el*)(*(void**)&this->agentsA))[(size_t)idx];  // src: GUESS (medium)
        // 64-byte records; each field is written in a fixed order.
        VF8(sink, rec->translationX);
        VF8(sink, rec->translationY);
        VF8(sink, rec->translationZ);
        VF8(sink, rec->rotationXX);
        VF8(sink, rec->rotationYX);
        VF8(sink, rec->rotationZX);
        VF8(sink, rec->rotationXY);
        VF8(sink, rec->rotationYY);
        VF8(sink, rec->rotationZY);
        VF8(sink, rec->rotationXZ);
        VF8(sink, rec->rotationYZ);
        VF8(sink, rec->rotationZZ);
        VF8(sink, rec->scale);
    }
    MovementCorrection_Write(&this->movementCorrection[0], sink);  // AIData::Save
    NiTransform_SaveBinary_32b80(sink, &this->accumulatedTweenTransform[0]);  // ApplyCoefficientsToObject
    NiTransform_SaveBinary_32b80(sink, &this->accumulatedInputTransform[0]);  // ApplyCoefficientsToObject
    NiTransform_SaveBinary_32b80(sink, &this->initialTransform[0]);  // ApplyCoefficientsToObject
    VF8(sink, this->stateLastFrameSpeedVector.x);
    VF8(sink, this->stateLastFrameSpeedVector.y);
    VF8(sink, this->stateLastFrameSpeedVector.z);
    // Final value is returned from the sink's vtable slot 0x08 call.
    return ((long long (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(sink))->DoWrite_1)(sink, this->stateLastFrameRotationSpeed);
}

// sub_141232e90  name: MovementTweenerArbiter::~MovementTweenerArbiter  // src: GUESS (confidence: high) (resets vtables, releases held controller and tweeners, optional free of 0x188-byte object)
// MovementTweenerArbiter deleting dtor (vtables reset, releases held tweeners, optional free of 0x188-byte object).
MovementTweenerArbiter* MovementTweenerArbiter::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141232e90);
    Guard g{((char*)this)};
    (*(void**)this) = MovementTweenerArbiter_vftable;
    (this->__vftable_IMovementSetTweener_) = MovementTweenerArbiter_vftable_IMovementSetTweener;
    (this->__vftable_IMovementQueryTweener_) = MovementTweenerArbiter_vftable_IMovementQueryTweener;
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementSetTweener_TypeString);
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this->registerInterface))->UnregisterInterface)(this->registerInterface, IMovementQueryTweener_TypeString);
        this->registerInterface = 0;
    }
    if (*(void**)&this->agentsA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->agentsA);
        this->agentsA.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    EmptyDtor();
    (this->__vftable_IMovementQueryTweener_) = IMovementQueryTweener_vftable;
    IMovementInterface_dtor_15fa0(&(this->__vftable_IMovementQueryTweener_));
    (this->__vftable_IMovementSetTweener_) = IMovementSetTweener_vftable;
    IMovementInterface_dtor_15fa0(&(this->__vftable_IMovementSetTweener_));
    MovementArbiter_dtor((void**)this);
    if (deleteFlags & 1) {
        operator_delete_sized(this, 0x188);
    }
    return this;
}

// sub_141230c40  name: MovementTweenerArbiter::GetSingleton  // src: GUESS (confidence: medium) (TLS-gated guarded static init returns static storage address; constructs "Tweener Arbiter" name and )
// sub_141230c40: TLS-gated thread-safe static init of the "Tweener Arbiter" singleton; returns its address.
// static
void* MovementTweenerArbiter::GetSingleton() {
    SKD_FN(141230c40);
    unsigned off = 0x2a08;
    if (MovementTweenerArbiter_GetSingleton_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + off))
        return MovementTweenerArbiter_GetSingleton_static_pMovementTweenerArbiter;
    try {
        MovementTweenerArbiter* base = (MovementTweenerArbiter*)MovementTweenerArbiter_GetSingleton_static_pMovementTweenerArbiter;  // src: GUESS (medium)
        ((void (*)(void* guard))crt_Init_thread_header)(&MovementTweenerArbiter_GetSingleton_guard);
        if (MovementTweenerArbiter_GetSingleton_guard != -1)
            return base;
        BSFixedString_ctor_b0f90(base, "Tweener Arbiter");
        try {
            crt_atexit(BSFixedString_Release_On_b78a0);
        } catch (...) { throw; }
        ((void (*)(void* guard))crt_Init_thread_footer)(&MovementTweenerArbiter_GetSingleton_guard);
        return base;
    } catch (...) {
        throw;
    }
}
