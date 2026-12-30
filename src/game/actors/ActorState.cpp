// ActorState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorState.h
#include "types/ActorState.h"
#include <windows.h>
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include "types/ActorPackageData.h"
#include "types/ActorValueOwner.h"

namespace {
// Struct_1406b5500_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5500_self {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_1406b5500_self) == 0x40, "Struct_1406b5500_self layout");
}

namespace {
struct Struct_1406b5500_target;
}

namespace {
// Struct_1406b5500_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5500_holder {
    unsigned char _pad_0[0x8];
    Struct_1406b5500_target* unk08;  // 08
};
static_assert(sizeof(Struct_1406b5500_holder) == 0x10, "Struct_1406b5500_holder layout");
}

namespace {
// Struct_1406b5500_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5500_target {
    unsigned char _pad_0[0xC4];
    float rotationSpeed;  // C4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b5500_target) == 0xC8, "Struct_1406b5500_target layout");
}
extern "C" char vtbl_14191e470[];
extern "C" char DAT_14191b448[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);
// 140639f00
namespace {

struct PackedFields {
    void* unk00;
    uint32_t f0 : 14;
    uint32_t f1 : 4;
    uint32_t f2 : 3;
    uint32_t f3 : 4;
    uint32_t f4 : 3;
    uint32_t f5 : 4;
    uint32_t b0 : 1;
    uint32_t b1 : 1;
    uint32_t b2 : 1;
    uint32_t b3 : 1;
    uint32_t b4 : 1;
    uint32_t b5 : 3;
    uint32_t b6 : 1;
    uint32_t b9 : 1;
    uint32_t b7 : 2;
    uint32_t b8 : 1;
    uint32_t b10 : 1;
};

template <typename T>
__forceinline void WriteField(BGSSaveGameBuffer* buf, T val) {
    typedef void (*WriteFn)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned);
    reinterpret_cast<WriteFn>(BGSSaveGameBuffer_SaveDataEndian)(buf, &val, sizeof(T), sizeof(T), 0);
}

}
struct BGSLoadGameBuffer;
namespace {
struct BitfieldTarget {
    uint64_t pad00;
    uint32_t f00 : 14;
    uint32_t f01 : 4;
    uint32_t f02 : 3;
    uint32_t f03 : 4;
    uint32_t f04 : 3;
    uint32_t f05 : 4;
    uint32_t f10 : 1;
    uint32_t f11 : 1;
    uint32_t f12 : 1;
    uint32_t f13 : 1;
    uint32_t f14 : 1;
    uint32_t f15 : 3;
    uint32_t f16 : 1;
    uint32_t f17 : 1;
    uint32_t f18 : 2;
    uint32_t f19 : 1;
    uint32_t f1a : 1;
    uint32_t f1b : 18;
};
}

// sub_1406b5500  name: Actor::DoGetRotationSpeed  // src: COMMONLIB (vtable slot 0x6: float DoGetRotationSpeed() override)
// sub_1406b5500: float at (*(a1+0x38))->+8 ->+0xC4, 0.0f when either link is null.
float ActorState::DoGetRotationSpeed() {
    SKD_FN(1406b5500);
    Struct_1406b5500_self* self /* src: GUESS (high) */ = (Struct_1406b5500_self*)this;
    Struct_1406b5500_holder* holder = (Struct_1406b5500_holder*)self->unk38;  // src: GUESS (medium) first link at +0x38
    if (!holder) return 0.0f;
    Struct_1406b5500_target* target = holder->unk08;  // src: GUESS (medium) second link at +8
    if (!target) return 0.0f;
    return target->rotationSpeed;
}

// sub_1406e1460  name: ActorState::ActorState  // src: FO4_PDB (??0ActorState@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 8.3 above the next one)
// sub_1406e1460 -- ActorState base constructor: vtable, zero dword at +8, and the packed state flags at +0xc
// (keeps bits 0xffff9008, sets 0x1008); returns self.
ActorState* ActorState::Construct() {
    SKD_FN(1406e1460);
    this->actorState1.lifeState = 0;
    *(void**)this = vtbl_14191e470;
    this->actorState2.weaponState = (this->actorState2.weaponState & 0xFFFF9008u) | 0x1008u;
    return this;
}

// sub_1406e1ad0  name: ActorState::~ActorState  // src: COMMONLIB (vtable slot 0x0: ~ActorState() override)
// Scalar deleting destructor for IMovementState: set vptr, base dtor, optional delete(this, 0x10).
ActorState* ActorState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406e1ad0);
    *((void**)this) = IMovementState_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the object after the base dtor
    if ((flags & 1) != 0) {
        operator_delete_sized(this, 0x10u);
    }
    return this;  // src: GUESS (low)
}

// sub_1406e14b0  name: ActorState::DoSetMoveModeBits  // src: FO4_PDB (order: between 1406e1490 and 1406e14d0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 14, here 14)
// sub_1406e14b0 — sets masked 14-bit flags in dword at +0x8 and returns true
bool ActorState::DoSetMoveModeBits(uint16_t flags) {
    SKD_FN(1406e14b0);
    this->actorState1.lifeState |= flags & 0x3FFFu;
    return true;
}

// sub_1406e1550  name: ActorState::SaveGame  // src: LE_MAP (?SaveGame@ActorState@@AAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406e1550: serializes packed bitfields at +0x08 and +0x0C into BGSSaveGameBuffer
void ActorState::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1406e1550);
    const PackedFields* self = (const PackedFields*)this;
    WriteField<uint16_t>(buf, self->f0);
    WriteField<uint8_t>(buf, self->f1);
    WriteField<uint8_t>(buf, self->f2);
    WriteField<uint8_t>(buf, self->f3);
    WriteField<uint8_t>(buf, self->f4);
    WriteField<uint8_t>(buf, self->f5);
    WriteField<bool>(buf, self->b0 != 0);
    WriteField<bool>(buf, self->b1 != 0);
    WriteField<bool>(buf, self->b2 != 0);
    WriteField<bool>(buf, self->b3 != 0);
    WriteField<bool>(buf, self->b4 != 0);
    WriteField<uint8_t>(buf, self->b5);
    WriteField<bool>(buf, self->b6 != 0);
    WriteField<uint8_t>(buf, self->b7);
    WriteField<bool>(buf, self->b8 != 0);
    WriteField<bool>(buf, self->b10 != 0);
    WriteField<bool>(buf, self->b9 != 0);
}

// sub_1406e17f0  name: ActorState::LoadGame  // src: LE_MAP (?LoadGame@ActorState@@AAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406e17f0: deserializes packed bitfields at +0x8 and +0xC from a BGSLoadGameBuffer
void ActorState::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(1406e17f0);
    BitfieldTarget* bitfieldState = (BitfieldTarget*)this;
    uint16_t v_u16;
    uint8_t v_u8;

    buffer->LoadDataEndian(&v_u16, 2u);
    bitfieldState->f00 = v_u16;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f01 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f02 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f03 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f04 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f05 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f10 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f11 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f12 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f13 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f14 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f15 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f16 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f18 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f19 = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f1a = v_u8;

    buffer->LoadDataEndian(&v_u8, 1u);
    bitfieldState->f17 = v_u8;
}

// sub_1406e14f0  name: ActorState::DoGetMoveMode  // src: FO4_PDB (ActorState::DoGetMoveMode; confidence: high; stands at the same place in 2 paired functions; size 1.33)
// locals: src: GUESS (confidence: high) (named from their use)
unsigned short ActorState::DoGetMoveMode() {
    SKD_FN(1406e14f0);
    char* a = (char*)this;
    unsigned short moveModeBits = *(unsigned short*)(a + 0x8);
    return (unsigned short)((unsigned short)((unsigned int)(moveModeBits)) & (unsigned short)(0x3fffu));
}
