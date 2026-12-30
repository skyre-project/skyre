// MovementMessageJump: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageJump.h
#include "types/IMovementParameters.h"
#include "types/Struct_14121b450.h"
#include "types/MovementMessageJump.h"
#include "types/IPathFollowerAction.h"
#include <stdint.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names

namespace {
// Struct_14121b450_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14121b450_unk18 {
    unsigned char _pad_0[0xF8];
    void* defaultParameters;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14121b450_unk18) == 0x100, "Struct_14121b450_unk18 layout");
}
extern "C" char DAT_141ac4f70[];
extern "C" char DAT_141ac4fa8[];
extern "C" void IPathFollowerAction_dtor(void** a);  // 1411d2460
extern "C" void MovementMessage_dtor(void** a);  // 141236d50
extern "C" float IMovementState_DenormalizeSpeed(void* self, float v);  // 1411d6ac0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14121b2e0_self: the part of an object this function uses; src: SHAPE (a view, used as MovementMessageJump by the code it comes from or goes to, field names from there)
struct Struct_14121b2e0_self {
    unsigned char _pad_0[0x18];
    float jumpHeight;  // 18
};
static_assert(sizeof(Struct_14121b2e0_self) == 0x1C, "Struct_14121b2e0_self layout");
}
extern "C" char vtbl_141ac4f70[];
extern "C" char vtbl_141ac4fa8[];
extern "C" int DAT_143350ae4;
extern "C" int DAT_143350ae0;
extern "C" unsigned int DAT_14369a278;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
namespace {
}
namespace {
// Struct_14121b430_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121b430_a1 {
    unsigned char _pad_0[0x10];
    unsigned char pathFollowerAction[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14121b430_a1) == 0x18, "Struct_14121b430_a1 layout");
}
// sub_14121b4a0: reads float at a2 + 0x40, adds 1.0f, stores to *a3, returns true
namespace {
// Struct_14121b4a0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14121b4a0_a2 {
    unsigned char _pad_0[0x40];
    float unk40;  // 40
};
static_assert(sizeof(Struct_14121b4a0_a2) == 0x44, "Struct_14121b4a0_a2 layout");
}

// sub_14121b310  name: MovementMessageJump::~MovementMessageJump  // src: FO4_PDB (??1MovementMessageJump@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 4.8)
// sub_14121b310: set two vtable pointers (primary at +0, secondary at +0x10), destroy the secondary base, tail-call the primary dtor.
void MovementMessageJump::Destruct() {
    SKD_FN(14121b310);
    (*(void**)(this)) = MovementMessageJump_vftable;
    (*(void**)&static_cast<IPathFollowerAction&>(*this)) = MovementMessageJump_vftable_IPathFollowerAction;
    IPathFollowerAction_dtor(&(*(void**)&static_cast<IPathFollowerAction&>(*this)));
    MovementMessage_dtor((void**)this);
}

// sub_14121b450  name: MovementMessageJump::Prepare  // src: FO4_PDB (MovementMessageJump::Prepare, vtable sim 1.00)
// sub_14121b450: virtual float query via a2->0x18->0xF8, forwards to sub_1411d6ac0, stores float result to *a3, returns true
bool MovementMessageJump::Prepare(Struct_14121b450* arUpdateData /* name src: FO4_PDB */, float* arOutPrepareData /* name src: FO4_PDB */) {
    SKD_FN(14121b450);
    IPathFollowerAction* self /* src: GUESS (low) */ = this;
    void* obj = ((Struct_14121b450_unk18*)arUpdateData->unk18)->defaultParameters;  // src: GUESS (medium) obj: sub-object at +0xF8 of query->0x18
    float v = ((IMovementParameters*)obj)->GetMaxSpeed();  // src: GUESS (medium) v: virtual slot 1 result
    float r = IMovementState_DenormalizeSpeed(arUpdateData->movementState, v);  // src: GUESS (medium) r: value returned by sub_1411d6ac0
    *arOutPrepareData = r;  // output written through the caller's pointer
    return true;
}

// sub_14121b4e0  name: MovementMessageJump::~MovementMessageJump  // src: GUESS (confidence: high) (resets two vptrs, calls base-subobject cleanup, frees 0x20-byte object when flags&1 set)
MovementMessageJump* MovementMessageJump::DeletingDtor(unsigned int flags) {
    SKD_FN(14121b4e0);
    (*(void**)(this)) = MovementMessageJump_vftable;
    (*(void**)&static_cast<IPathFollowerAction&>(*this)) = MovementMessageJump_vftable_IPathFollowerAction;
    IPathFollowerAction_dtor(&(*(void**)&static_cast<IPathFollowerAction&>(*this)));
    MovementMessage_dtor((void**)this);
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_14121b2e0  name: MovementMessageJump::MovementMessageJump  // src: EXE (RTTI MovementMessageJump; stores vtbl_141ac4f70 as its own vptr)
// MovementMessageJump::ctor (sub_14121b2e0)
MovementMessageJump* MovementMessageJump::Construct_14121b2e0(float jumpHeight /* src: GUESS (medium) */) {
    SKD_FN(14121b2e0);
    this->_refCount = 0;
    (*(void**)this) = vtbl_141ac4f70;
    *(void**)&static_cast<IPathFollowerAction&>(*this) = vtbl_141ac4fa8;
    ((Struct_14121b2e0_self*)this)->jumpHeight = jumpHeight;
    return this;
}

// sub_14121b360  name: MovementMessageJump::GetClassType  // src: LE_MAP (?GetClassType@MovementMessageJump@@SAIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Magic-static accessor for DAT_143350ae0 (guarded by DAT_143350ae4): returns the cached init result, initialising once via _Init_thread.
// static
int MovementMessageJump::GetClassType() {
    SKD_FN(14121b360);
    try {
        ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) (per-thread TLS block)
        if (MovementMessageJump_GetClassType_guard <= threadBlock->initThreadEpoch)
            return MovementMessageJump_GetClassType_static_data;
        crt_Init_thread_header(&MovementMessageJump_GetClassType_guard);
        if (MovementMessageJump_GetClassType_guard != -1)
            return MovementMessageJump_GetClassType_static_data;
        MovementMessageJump_GetClassType_static_data = BSCRC32_GenerateCRC_e2240(&MovementMessageJump_GetClassType_static_data, "MovementMessageJump", 0);
        crt_Init_thread_footer(&MovementMessageJump_GetClassType_guard);
        return MovementMessageJump_GetClassType_static_data;
    } catch (...) {
        throw;
    }
}

// sub_14121b410  name: MovementMessageJump::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of MovementMessage; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14121b410: forwards message + 0x18 to vfunc +0x8 of reader
int64_t MovementMessageJump::Read_14121b410(PathingStreamLoadGame* reader /* src: GUESS (high) */) {
    SKD_FN(14121b410);
    MovementMessageJump* message = this;
    return ((int64_t (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)reader)->DoRead_1)(reader, &message->jumpHeight);
}

// sub_14121b430  name: MovementMessageJump::GetPathFollowerActionInterface  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of MovementMessage; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14121b430: null-safe base pointer adjustment (+0x10)
IPathFollowerAction* MovementMessageJump::GetPathFollowerActionInterface() {
    SKD_FN(14121b430);
    Struct_14121b430_a1* message = (Struct_14121b430_a1*)this;
    return (IPathFollowerAction*)(message ? (char*)&message->pathFollowerAction : nullptr);
}

// sub_14121b4a0  name: MovementMessageJump::Execute  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IPathFollowerAction; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14121b4a0: reads float at source + 0x40, adds 1.0f, stores to *a3, returns true
bool MovementMessageJump::Execute_14121b4a0(void* a2__p, float* out /* src: GUESS (medium) */) {
    SKD_FN(14121b4a0);
    void* unusedArg /* src: GUESS (low) */ = (void*)this;
    const Struct_14121b4a0_a2* source = (const Struct_14121b4a0_a2*)a2__p;
    (void)unusedArg;
    *out = source->unk40 + 1.0f;
    return true;
}
