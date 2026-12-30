// MovementTweenerAgentFixedDelta: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementTweenerAgentFixedDelta.h
#include "types/IMovementState.h"
#include "types/MovementTweenerAgent.h"
#include "types/MovementTweenerAgentFixedDelta.h"
#include "types/MovementControllerNPC.h"
#include "types/PathingStreamSaveGame.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/IMovementControllerRegisterInterface.h"
#include "global_names.h"  // global names

namespace {
// Struct_141222ea0_block_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141222ea0_block_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x8];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141222ea0_block_2) == 0x28, "Struct_141222ea0_block_2 layout");
}

namespace {
// Struct_141222ea0_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141222ea0_block {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x8];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_141222ea0_block) == 0x30, "Struct_141222ea0_block layout");
}

// Opaque_141222c40_stream__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141222c40_stream__p;
extern "C" char DAT_141ac6820[];
extern "C" char DAT_141ac6890[];
extern "C" char DAT_141ac68b8[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_143350fa8[];
typedef void (*VFv)(void*, float);
typedef long long (*VFr)(void*, float);
namespace {
struct Stream {
    virtual void v0();
    virtual void readFloat(float* out);
};

struct Vec3 {
    float x;
    float y;
    float z;
    __forceinline Vec3() : x(0.0f), y(0.0f), z(0.0f) {}
};
}
extern "C" long long MovementTweenerAgentFixedDelta_SetCorrection(void*, void*, void*, void*, void*, void*, void*, float, float, float);  // 141222f30
extern "C" char DAT_141ac6808[];
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Vec3_141222190 {
    float x, y, z;
};
}
namespace {
// Struct_141222350_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141222350_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_141222350_tlsBlock) == 0x2A10, "Struct_141222350_tlsBlock layout");
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void dtor_1417b72b0(void);
extern "C" char DAT_143350fb0[];
extern "C" int DAT_143350fb8;
extern "C" unsigned int DAT_14369a278;

// sub_141221f50  name: MovementTweenerAgentFixedDelta::MovementTweenerAgentFixedDelta  // src: FO4_PDB (??0MovementTweenerAgentFixedDelta@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 9.0)
// sub_141221f50: MovementTweenerAgentFixedDelta ctor (base init + vtables + float defaults), returns this
MovementTweenerAgentFixedDelta* MovementTweenerAgentFixedDelta::Construct_141221f50() {
    SKD_FN(141221f50);
    this->Construct();
    (*(void**)this) = MovementTweenerAgentFixedDelta_vftable;
    this->__vftable_IMovementTweenerAgent_ = MovementTweenerAgentFixedDelta_vftable_IMovementTweenerAgent;
    (*(void**)&static_cast<IMovementSetCorrectionData&>(*this)) = MovementTweenerAgentFixedDelta_vftable_IMovementSetCorrectionData;
    this->unk28 = 0;
    // 8-byte stores zero or fill two adjacent fields at once (0x3F800000 = 1.0f pair)
    *(unsigned long long*)&this->unk34 = 0;
    *(unsigned long long*)&this->unk44 = 0;
    *(unsigned long long*)&this->unk2C = 0x3F800000ULL;
    *(unsigned long long*)&this->unk3C = 0x3F800000ULL;
    *(unsigned long long*)&this->unk4C = 0x3F800000ULL;
    this->unk54 = *(float*)NiPoint3_ZERO;
    this->unk58 = *(float*)g_HighProcessData_ctor_float;
    this->unk5C = *(float*)g_HighProcessData_ctor_float_2;
    this->unk60 = *(float*)NiPoint3_ZERO;
    this->unk64 = *(float*)g_HighProcessData_ctor_float;
    this->unk68 = *(float*)g_HighProcessData_ctor_float_2;
    this->unk6C = *(float*)NiPoint3_ZERO;
    this->unk70 = *(float*)g_HighProcessData_ctor_float;
    this->unk74 = *(float*)g_HighProcessData_ctor_float_2;
    this->unk78 = *(float*)NiPoint3_ZERO;
    this->unk7C = *(float*)g_HighProcessData_ctor_float;
    this->unk80 = *(float*)g_HighProcessData_ctor_float_2;
    this->unk84 = *(float*)NiPoint3_ZERO;
    this->unk88 = *(float*)g_HighProcessData_ctor_float;
    this->unk8C = *(float*)g_HighProcessData_ctor_float_2;
    this->endAngularVelocityX = *(float*)NiPoint3_ZERO;
    this->endAngularVelocityY = *(float*)g_HighProcessData_ctor_float;
    this->endAngularVelocityZ = *(float*)g_HighProcessData_ctor_float_2;
    *(unsigned long long*)&this->startTime = 0;
    this->endTime = 0;
    this->registerInterface = nullptr;
    return this;
}

// sub_141222160  name: MovementTweenerAgentFixedDelta::Activate  // src: FO4_PDB (MovementTweenerAgentFixedDelta::Activate, grow rv6 G2)
// sub_141222160: call vslot 1 of this->[+0x10], store eax to this->[+0x50], return it.
int MovementTweenerAgentFixedDelta::RefreshCachedValue() {
    SKD_FN(141222160);
    // held object at +0x10 has no header type yet, so it stays void*
    void* heldObject = (void*)this->movementState;  // src: GUESS (low)
    int cachedValue = ((IMovementState*)heldObject)->DoGetNumericID();  // src: GUESS (medium)
    this->unk50 = cachedValue;
    return cachedValue;  // src: GUESS (low)
}

// sub_141222300  name: MovementTweenerAgentFixedDelta::UnregisterWithController  // src: FO4_PDB (order: between 1412222d0 and 141223290; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 71, here 51)
// sub_141222300: if this->+0xA8 is non-null, call its vslot 0x20 with &DAT_143350fa8, then null the field.
void MovementTweenerAgentFixedDelta::ClearMovementController() {
    SKD_FN(141222300);
    // vslot 0x20 is Unk_04 (slot 4) in MovementControllerNPC_vtbl
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium) (object held at +0xA8)
    if (controller) {
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementSetCorrectionData_TypeString);
        this->registerInterface = 0;
    }
}

// sub_141222a20  name: MovementTweenerAgentFixedDelta::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
long long MovementTweenerAgentFixedDelta::SaveGame(PathingStreamSaveGame* stream /* src: GUESS (low) */) {
    SKD_FN(141222a20);
    // slot 1 of the stream vtable is the float writer
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk54);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk58);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk5C);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk60);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk64);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk68);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk6C);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk70);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk74);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk78);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk7C);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk80);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk84);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk88);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk8C);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->endAngularVelocityX);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->endAngularVelocityY);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->endAngularVelocityZ);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->startTime);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unkA0);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk28);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->endTime);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk2C);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk38);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk44);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk30);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk3C);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk48);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk34);
    ((VFv)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk40);
    // retail: 30 calls + the tail jmp [rax+8] = 31 floats (sub_141222c40 reads 31); +0x4C was written twice here
    return ((VFr)(*(const PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->unk4C);
}

// sub_141222c40  name: MovementTweenerAgentFixedDelta::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141222c40: stream-loads scalar float fields (+0x54..+0xa4, +0x28) and a transposed 3x3 matrix (+0x2c..+0x4c)
void MovementTweenerAgentFixedDelta::LoadGame(Opaque_141222c40_stream__p* stream__p) {
    SKD_FN(141222c40);
    Stream* stream /* src: GUESS (medium) */ = (Stream*)stream__p;
    stream->readFloat(&this->unk54);
    stream->readFloat(&this->unk58);
    stream->readFloat(&this->unk5C);
    stream->readFloat(&this->unk60);
    stream->readFloat(&this->unk64);
    stream->readFloat(&this->unk68);
    stream->readFloat(&this->unk6C);
    stream->readFloat(&this->unk70);
    stream->readFloat(&this->unk74);
    stream->readFloat(&this->unk78);
    stream->readFloat(&this->unk7C);
    stream->readFloat(&this->unk80);
    stream->readFloat(&this->unk84);
    stream->readFloat(&this->unk88);
    stream->readFloat(&this->unk8C);
    stream->readFloat(&this->endAngularVelocityX);
    stream->readFloat(&this->endAngularVelocityY);
    stream->readFloat(&this->endAngularVelocityZ);
    stream->readFloat(&this->startTime);
    stream->readFloat(&this->unkA0);
    // unk28 is typed uint32 in the header but is loaded as a float bit pattern
    stream->readFloat(&this->unk28);
    stream->readFloat(&this->endTime);

    Vec3 col;  // src: GUESS (medium) per-row scratch vector
    stream->readFloat(&col.x);
    stream->readFloat(&col.y);
    stream->readFloat(&col.z);
    float rowFirst = col.y;  // src: GUESS (medium) middle element of row 0
    this->unk2C = col.x;
    this->unk44 = col.z;
    this->unk38 = rowFirst;

    stream->readFloat(&col.x);
    stream->readFloat(&col.y);
    stream->readFloat(&col.z);
    float rowSecond = col.y;  // src: GUESS (medium) middle element of row 1
    this->unk30 = col.x;
    this->unk48 = col.z;
    this->unk3C = rowSecond;

    stream->readFloat(&col.x);
    stream->readFloat(&col.y);
    stream->readFloat(&col.z);
    float rowThird = col.y;  // src: GUESS (medium) middle element of row 2
    this->unk34 = col.x;
    this->unk4C = col.z;
    this->unk40 = rowThird;
}

// sub_141222ea0  name: MovementTweenerAgentFixedDelta::SetCorrectionData  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of IMovementSetCorrectionData; the only method of this interface in FO4, 2 slots in both)
// sub_141222ea0: init 0x1C-byte float block in a1 from a2 fields, then call sub_141222f30.
long long MovementTweenerAgentFixedDelta::SetCorrectionData(MovementTweenerAgentFixedDelta* agent /* src: GUESS (medium) */) {
    SKD_FN(141222ea0);
    MovementTweenerAgentFixedDelta* block /* src: GUESS (low) */ = this;
    *(long long*)(*(unsigned char(*)[8])((Struct_141222ea0_block_2*)block)->unk0C) = 0x3F800000LL;
    *(long long*)(*(unsigned char(*)[8])((Struct_141222ea0_block_2*)block)->unk1C) = 0x3F800000LL;
    *(int*)&block->unk2C = 0x3F800000;
    *(long long*)(*(unsigned char(*)[8])((Struct_141222ea0_block_2*)block)->unk14) = 0;
    *(long long*)(*(unsigned char(*)[8])((Struct_141222ea0_block_2*)block)->unk24) = 0;
    return MovementTweenerAgentFixedDelta_SetCorrection((char*)block - 0x20, &agent->unk34, &agent->unk40,
                                                        &agent->unk4C, &agent->unk58, &agent->unk64,
                                                        &agent->unk70, agent->unk7C, agent->unk80,
                                                        agent->unk84);
}

// sub_141223300  name: MovementTweenerAgentFixedDelta::~MovementTweenerAgentFixedDelta  // src: GUESS (confidence: high) (resets vtables, releases +0xa8 controller, calls base dtor, conditional sized delete 0xb0 on flags&1)
// sub_141223300: MovementTweenerAgentFixedDelta vtable setup, +0xa8 release, callees, optional sized free (a2&1).
// body: MUDCRAB (unmapped/support/MovementTweenerAgentFixedDelta_1223300.cpp)
MovementTweenerAgentFixedDelta* MovementTweenerAgentFixedDelta::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(141223300);
    (*(void**)this) = MovementTweenerAgentFixedDelta_vftable;
    this->__vftable_IMovementTweenerAgent_ = MovementTweenerAgentFixedDelta_vftable_IMovementTweenerAgent;
    (*(void**)&static_cast<IMovementSetCorrectionData&>(*this)) = MovementTweenerAgentFixedDelta_vftable_IMovementSetCorrectionData;
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
    if (controller) {
        ((void (*)(void*, void*))(*(const MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementSetCorrectionData_TypeString);
        this->registerInterface = nullptr;
    }
    (*(void**)&static_cast<IMovementSetCorrectionData&>(*this)) = IMovementSetCorrectionData_vftable;
    IMovementInterface_dtor_15fa0((void**)&static_cast<IMovementSetCorrectionData&>(*this));
    this->MovementTweenerAgent::Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0xb0);
    return this;
}

// sub_141222190  name: MovementTweenerAgentFixedDelta::Init  // src: FO4_PDB (MovementTweenerAgentFixedDelta::Init, grow rv6 G2)
// sub_141222190: resets transform and vector fields on an object
void MovementTweenerAgentFixedDelta::Init() {
    SKD_FN(141222190);
    *(uint32_t*)&this->unk28 = 0;
    *(uint64_t*)&this->unk2C = 0x3F800000ULL;
    *(uint64_t*)&this->unk34 = 0;
    *(uint64_t*)&this->unk3C = 0x3F800000ULL;
    *(uint64_t*)&this->unk44 = 0;
    *(uint32_t*)&this->unk4C = 0x3F800000U;

    _ReadWriteBarrier();

    this->unk78 = (*(float*)&NiPoint3_ZERO);
    this->unk7C = (*(float*)&g_HighProcessData_ctor_float);
    this->unk80 = (*(float*)&g_HighProcessData_ctor_float_2);
    _ReadWriteBarrier();

    this->unk54 = (*(float*)&NiPoint3_ZERO);
    this->unk58 = (*(float*)&g_HighProcessData_ctor_float);
    this->unk5C = (*(float*)&g_HighProcessData_ctor_float_2);
    _ReadWriteBarrier();

    this->unk60 = (*(float*)&NiPoint3_ZERO);
    this->unk64 = (*(float*)&g_HighProcessData_ctor_float);
    this->unk68 = (*(float*)&g_HighProcessData_ctor_float_2);
    _ReadWriteBarrier();

    this->unk6C = (*(float*)&NiPoint3_ZERO);
    this->unk70 = (*(float*)&g_HighProcessData_ctor_float);
    this->unk74 = (*(float*)&g_HighProcessData_ctor_float_2);
    _ReadWriteBarrier();

    this->unk84 = (*(float*)&NiPoint3_ZERO);
    this->unk88 = (*(float*)&g_HighProcessData_ctor_float);
    this->unk8C = (*(float*)&g_HighProcessData_ctor_float_2);
    _ReadWriteBarrier();

    this->endAngularVelocityX = (*(float*)&NiPoint3_ZERO);
    this->endAngularVelocityY = (*(float*)&g_HighProcessData_ctor_float);
    this->endAngularVelocityZ = (*(float*)&g_HighProcessData_ctor_float_2);
    _ReadWriteBarrier();

    *(uint64_t*)&this->startTime = 0;
    *(uint32_t*)&this->endTime = 0;
}

// sub_1412222d0  name: MovementTweenerAgentFixedDelta::RegisterWithController  // src: FO4_PDB (MovementTweenerAgentFixedDelta::RegisterWithController, grow rv6 G2)
// sub_1412222d0: sets a1+0xA8 to controller and registers a1+0x20 with controller via vfunc +0x8.
int64_t MovementTweenerAgentFixedDelta::RegisterWithController_1412222d0(MovementControllerNPC* controller /* src: GUESS (medium) */) {
    SKD_FN(1412222d0);
    this->registerInterface = controller;
    typedef int64_t (*VFunc)(void*, void*, void*);
    return ((long long (*)(void*, void*, void*))(*(const IMovementControllerRegisterInterface_vtbl**)controller)->RegisterInterface)(controller, IMovementSetCorrectionData_TypeString, &static_cast<IMovementSetCorrectionData&>(*this));  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_141222350  name: MovementTweenerAgentFixedDelta::QClassAgentType  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementTweenerAgentFixedDelta::QClassAgentType: gives the static name "Fixed Delta"; the registration of the class and the lists of agents use it)
// Thread-safe function-local static init for "Fixed Delta" at DAT_143350fb0 (TLS-guarded fast path).
// static
char** MovementTweenerAgentFixedDelta::QClassAgentType() {
    SKD_FN(141222350);
    try {
        char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TEB ThreadLocalStoragePointer)
        unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index for this module)
        Struct_141222350_tlsBlock* tlsBlock = (Struct_141222350_tlsBlock*)((char**)tlsBase)[(unsigned long long)tlsIndex];  // src: GUESS (medium) (per-module TLS block)
        // Guard already initialised for this thread's block: return the cached string.
        if (MovementTweenerAgentFixedDelta_QClassAgentType_guard <= tlsBlock->unk2A08)
            return (char**)MovementTweenerAgentFixedDelta_QClassAgentType_static_data;
        crt_Init_thread_header(&MovementTweenerAgentFixedDelta_QClassAgentType_guard);
        if (MovementTweenerAgentFixedDelta_QClassAgentType_guard != -1)
            return (char**)MovementTweenerAgentFixedDelta_QClassAgentType_static_data;
        BSFixedString_ctor_b0f90(MovementTweenerAgentFixedDelta_QClassAgentType_static_data, "Fixed Delta");
        try {
            crt_atexit(dtor_1417b72b0);
        } catch (...) { throw; }
        crt_Init_thread_footer(&MovementTweenerAgentFixedDelta_QClassAgentType_guard);
        return (char**)MovementTweenerAgentFixedDelta_QClassAgentType_static_data;
    } catch (...) {
        throw;
    }
}
