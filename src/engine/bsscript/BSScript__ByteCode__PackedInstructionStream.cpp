// BSScript__ByteCode__PackedInstructionStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ByteCode__PackedInstructionStream.h
#include "types/BSScript__ByteCode__PackedInstructionStream.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include <cstdint>
#include "global_names.h"  // global names
#include "skd_ints.h"
#include <windows.h>
#include "placeholder_slots.h"
extern "C" void BSScript_ByteCode_PackedInstructionStream_RemoveInstructions(BSScript__ByteCode__PackedInstructionStream* a1);  // 1414a39c0
struct BSScript__ByteCode__PackedInstructionStream;
namespace {
// Struct_1414a3170_srcBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a3170_srcBytes {
    unsigned int unk00;                 // 00
    unsigned short unk04;               // 04
    unsigned char unk06;                // 06
    unsigned char unk07;                // 07
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1414a3170_srcBytes) == 0x10, "Struct_1414a3170_srcBytes layout");
}
namespace {
// Struct_1414a3170_dstBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a3170_dstBytes {
    unsigned int unk00;                 // 00
    unsigned short unk04;               // 04
    unsigned char unk06;                // 06
    unsigned char unk07;                // 07
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1414a3170_dstBytes) == 0x10, "Struct_1414a3170_dstBytes layout");
}
extern "C" void BSScript_ByteCode_Argument_ReleaseBitStream(__int64* cursorState /* src: GUESS (low) */, unsigned int lo /* src: GUESS (low) */, unsigned int hi /* src: GUESS (low) */);  // 1414a2730
extern "C" bool BSScript_ByteCode_PackedInstructionStream_ScanInstruction(BSScript__ByteCode__PackedInstructionStream* self, long long* st, void* fn);  // 1414a37d0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct Cursor {
    uint64_t* p;  // src: GUESS (medium) current packed word pointer
    uint64_t bit;  // src: GUESS (medium) bit offset within the current word
};
}
extern "C" long long BSScript_ByteCode_Argument_SkipBitStream(void*, unsigned int, unsigned int);  // 1414a28c0
namespace {
// Struct_1414a3410_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::ByteCode::PackedInstructionStream at the same offsets
struct Struct_1414a3410_stream {
    unsigned int numInstructionBits;                      // 00
    unsigned short jumpTargetBitCount;                    // 04
    unsigned char ubLocalVariableBitCount;   // 06  // src: FO4_PDB (confidence: medium) (BSScript::ByteCode::PackedInstructionStream::ubLocalVariableBitCount)
    unsigned char ubMemberVariableBitCount;  // 07  // src: FO4_PDB (confidence: medium) (BSScript::ByteCode::PackedInstructionStream::ubMemberVariableBitCount)
    void* instructions;                             // 08
};
static_assert(sizeof(Struct_1414a3410_stream) == 0x10, "Struct_1414a3410_stream layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
// 140eb1100
namespace {
#pragma pack(push, 4)
struct Var {
    uint32_t type;  // 1/2 = BSFixedString value (released with sub_140eb1100), 3 = int, ...
    uint64_t value;  // +4
};
#pragma pack(pop)
static_assert(sizeof(Var) == 12, "Var is 12 bytes");

struct Cursor_1414a3410 {
    uint64_t* p;
    uint64_t bit;
};

struct Visitor;
struct VisitorVtbl {
    void* f00;
    int (*arg)(Visitor* self, Var* v);  // +0x08
    int (*op)(Visitor* self, uint64_t op, uint32_t pos, uint32_t nArgs);  // +0x10
};
struct Visitor {
    VisitorVtbl* vt;
};
}
extern "C" unsigned char BSScript_ByteCode_Argument_ReadBitStream(Var* out, Cursor_1414a3410* cur, unsigned w1, unsigned w2);  // 1414a23a0
namespace {
// Struct_1414a3750_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a3750_self {
    unsigned int numInstructionBits;  // 00  // src: FO4_PDB (confidence: medium) (BSScript::ByteCode::PackedInstructionStream::uiNumInstructionBits)
    unsigned char _pad_4[0x4];
    void* instructions;  // 08  // src: FO4_PDB (confidence: high) (BSScript::ByteCode::PackedInstructionStream::pkInstructions)
};
static_assert(sizeof(Struct_1414a3750_self) == 0x10, "Struct_1414a3750_self layout");
}
extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out /* src: GUESS (low) */, const char* data /* src: GUESS (low) */, unsigned int bits /* src: GUESS (low) */);  // 140ce2510

// sub_1414a3150  name: BSScript::ByteCode::PackedInstructionStream::~PackedInstructionStream  // src: LE_MAP (??1PackedInstructionStream@ByteCode@BSScript@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 10.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414a3150: EH-framed forwarding thunk to sub_1414a39c0 (returns its result unchanged).
void BSScript__ByteCode__PackedInstructionStream::Destruct_1414a3150() {
    SKD_FN(1414a3150);
    BSScript__ByteCode__PackedInstructionStream* instructionStream = this;
    try {
        BSScript_ByteCode_PackedInstructionStream_RemoveInstructions(instructionStream);
    } catch (...) {
        throw;
    }
}

// sub_1414a3170  name: BSScript::ByteCode::PackedInstructionStream::Adopt  // src: FO4_PDB (order: between 1414a29f0 and 1414a3350; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 75, here 75)
// sub_1414a3170: reset dest via sub_1414a39c0, copy 16-byte record from src to dest, zero src's two qwords.
long long BSScript__ByteCode__PackedInstructionStream::Adopt(void* srcBytes__p) {
    SKD_FN(1414a3170);
    BSScript__ByteCode__PackedInstructionStream* dst /* src: GUESS (medium) */ = this;
    Struct_1414a3170_srcBytes* srcBytes /* src: GUESS (medium) */ = (Struct_1414a3170_srcBytes*)srcBytes__p;
    BSScript_ByteCode_PackedInstructionStream_RemoveInstructions(dst);
    BSScript__ByteCode__PackedInstructionStream* dstBytes = dst;  // src: GUESS (medium)
    // Copy the 16-byte record field by field: 4 + 2 + 1 + 1 bytes, then one qword.
    dstBytes->numInstructionBits = srcBytes->unk00;
    dstBytes->jumpTargetBitCount = srcBytes->unk04;
    dstBytes->localVariableBitCount = srcBytes->unk06;
    dstBytes->memberVariableBitCount = srcBytes->unk07;
    *(unsigned long long*)&dstBytes->instructions = srcBytes->unk08;
    // Clear the source record so it no longer owns the copied data.
    *(uint64_t*)&srcBytes->unk00 = 0;
    srcBytes->unk08 = 0;
    return 0;
}

// sub_1414a39c0  name: BSScript::ByteCode::PackedInstructionStream::RemoveInstructions  // src: FO4_PDB (BSScript::ByteCode::PackedInstructionStream::RemoveInstructions, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.794), agrees with candidate rank 1)
// sub_1414a39c0: iterate range cursor via sub_1414a37d0, then release/reset self->{+0,+8} under DAT_14369a810 lock.
void BSScript__ByteCode__PackedInstructionStream::RemoveInstructions() {
    SKD_FN(1414a39c0);
    BSScript__ByteCode__PackedInstructionStream* self /* src: GUESS (medium) */ = this;
    long long begin = (long long)self->instructions;  // src: GUESS (medium)
    long long cursor[2];  // src: GUESS (medium)
    cursor[0] = begin;
    cursor[1] = 0;
    unsigned int index = (unsigned int)cursor[1] + 8u * ((unsigned int)cursor[0] - (unsigned int)begin);  // src: GUESS (medium)
    while (index < self->numInstructionBits && BSScript_ByteCode_PackedInstructionStream_ScanInstruction(self, cursor, (void*)BSScript_ByteCode_Argument_ReleaseBitStream)) {
        index = (unsigned int)cursor[1] + 8u * ((unsigned int)cursor[0] - (unsigned int)begin);
    }
    void* buffer = self->instructions;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(buffer, 0);
    self->instructions = 0;
    *(long long*)self = 0;
}

namespace {
// bit position of a cursor counted from the start of the stream (byte distance times 8, plus the bit count)
uint32_t BitPosition_1414a31d0(const Cursor* cursor, const uint64_t* start) {
    return (uint32_t)cursor->bit + 8 * (uint32_t)((uintptr_t)cursor->p - (uintptr_t)start);
}
}

// sub_1414a31d0  name: BSScript::ByteCode::PackedInstructionStream::CountBytecodeInstructions  // src: GUESS (confidence: medium) (walks a bit-packed cursor step by step until bit length a1[0], returns step count or -1)
// sub_1414a31d0: count the instructions in a packed bytecode stream: step the {word ptr, bit offset} cursor with
// sub_1414a37d0 (per-arg callback sub_1414a28c0) until the bit position reaches the stream's bit length;
// returns the step count when the position is exactly the length, -1 when it passes it or a step fails.
// The cursor is ONE 16-byte stack object {u64* p; u64 bit} that the callee writes in full.
// body: MUDCRAB (unmapped/support/Owner14a31d0_14a31d0.cpp)
unsigned int BSScript__ByteCode__PackedInstructionStream::BSScript_ByteCode_PackedInstructionStream_CountBytecodeInstructions() {
    SKD_FN(1414a31d0);
    uint64_t* start = (uint64_t*)instructions;
    unsigned int total = numInstructionBits;
    unsigned int steps = 0;  // src: GUESS (high) instruction count returned to caller
    Cursor cur;  // src: GUESS (high) single 16-byte cursor object passed by address
    cur.p = start;
    cur.bit = 0;
    bool stepped = true;  // false once a step reports failure
    do {
        if (BitPosition_1414a31d0(&cur, start) >= total) {
            if (stepped && BitPosition_1414a31d0(&cur, start) == total)
                return steps;
            break;
        }
        ++steps;
        stepped = BSScript_ByteCode_PackedInstructionStream_ScanInstruction(this, (long long*)&cur, (void*)&BSScript_ByteCode_Argument_SkipBitStream);
    } while (stepped);
    return 0xFFFFFFFFu;
}

namespace {
// Cursor_1414a3270: a read position in the packed stream, same 16-byte layout as the cursor the callee writes.
struct Cursor_1414a3270 {
    Cursor_1414a3270(const void* a_data, uint32_t a_offset) :
        current((const uint64_t*)a_data + (a_offset >> 6)), bit(a_offset & 63) {}
    // bit offset of the cursor, counted from the start of the stream
    uint32_t BitOffset(const void* a_start) const {
        return (uint32_t)(((const char*)current - (const char*)a_start) * 8 + bit);
    }
    const uint64_t* current;  // 00
    uint64_t bit;             // 08
};

// Scan_1414a3270: one instruction step of the walk, sub_1414a37d0 with the skip callback sub_1414a28c0.
bool Scan_1414a3270(BSScript__ByteCode__PackedInstructionStream* self, Cursor_1414a3270& cursor) {
    return BSScript_ByteCode_PackedInstructionStream_ScanInstruction(self, (long long*)&cursor, (void*)BSScript_ByteCode_Argument_SkipBitStream);
}
}

// sub_1414a3270  name: BSScript::ByteCode::PackedInstructionStream::GetOffsetForInstructionNumber  // src: FO4_PDB (order: between 1414a29f0 and 1414a3350; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 198, here 209)
// sub_1414a3270: advances bit-stream cursor up to a2 steps via sub_1414a37d0 and returns the bit offset.
// body: MUDCRAB (unmapped/support/CodeStream_14a3270.cpp)
uint32_t BSScript__ByteCode__PackedInstructionStream::GetOffsetForInstructionNumber(uint32_t maxSteps /* src: GUESS (medium) */) {
    SKD_FN(1414a3270);
    // past the last instruction, or on a bad one, the length of the stream is returned
    const void* const start = instructions;
    uint32_t index = 0;
    Cursor_1414a3270 cursor(start, 0);
    bool valid = true;  // src: GUESS (medium) false once a read step fails
    while (valid && cursor.BitOffset(start) < numInstructionBits && index < maxSteps) {
        ++index;
        valid = Scan_1414a3270(this, cursor);
    }
    if (!valid || cursor.BitOffset(start) >= numInstructionBits)
        cursor = Cursor_1414a3270(start, numInstructionBits);
    return cursor.BitOffset(start);
}

// sub_1414a3410  name: BSScript::ByteCode::PackedInstructionStream::ForEachInstruction  // src: FO4_PDB (BSScript::ByteCode::PackedInstructionStream::ForEachInstruction, tufill sim 0.71)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414a3410: walk a packed bytecode stream a1 {u32 bitLen; u16 immBits@+4; u8 w1@+6; u8 w2@+7; u64* bits@+8}
// and feed it to the visitor functor a2: per instruction a 6-bit opcode, the argument count from the opcode
// (call-style ops 0x17/0x18/0x19 carry a 9-bit extra count), then vfunc +0x10 (op, bitPos, nArgs); when that
// returns 1, every argument is decoded (sub_1414a23a0, or an immediate of immBits bits for the label operand of
// 0x14/0x15/0x16) into ONE 12-byte variable record and handed to vfunc +0x08. Stops on an unknown opcode, a
// decode failure, a visitor refusal or the end of the stream.
// The variable record is {u32 type; u64 value} with the value at +4 (retail rbp-0x40 / -0x3c; the 12-byte
// argument slots of the instruction stream in sub_1414d9f40 have the same shape). The earlier version kept type
// and value as two separate locals: MSVC put the type in the r9 home slot, so sub_1414a23a0's 8-byte value store
// at +4 ran into the caller's frame and the immediate path handed the visitor a stale value.
unsigned long long BSScript__ByteCode__PackedInstructionStream::ForEachInstruction(void* apFunctor__p) {
    SKD_FN(1414a3410);
    Struct_1414a3410_stream* stream /* src: GUESS (medium) */ = (Struct_1414a3410_stream*)this;
    Visitor* apFunctor /* name src: FO4_PDB */ = (Visitor*)apFunctor__p;
    uint64_t* data = (uint64_t*)stream->instructions;  // src: GUESS (medium) stream bit words start
    Cursor_1414a3410 cursor;  // src: GUESS (medium) read cursor handed to sub_1414a23a0
    uint64_t* words = data;  // src: GUESS (medium) current 64-bit word
    uint64_t bitPos = 0;  // src: GUESS (medium) bit offset inside words
    unsigned char ok = 1;  // r15b: decode still good
    unsigned char cont = 1;  // r14b: visitor accepted the last op
    uint32_t instrPos = 0;  // src: GUESS (medium) instruction bit position
    unsigned long long consumed = (unsigned long long)data;  // src: GUESS (medium) bytes consumed so far

    while (cont && instrPos < stream->numInstructionBits) {
        u64 nb = bitPos + 6;  // src: GUESS (medium) end bit of the opcode
        uint64_t w = words[0] >> bitPos;  // src: GUESS (medium) opcode window
        if (nb > 0x40)
            w += words[1] << (0x40 - bitPos);
        uint32_t op = w & 0x3f;  // src: GUESS (high) 6-bit opcode
        bitPos = nb & 0x3f;
        cursor.bit = bitPos;
        words += nb >> 6;
        cursor.p = words;
        uint32_t extra = 0;  // src: GUESS (medium) 0/1 extra count for ops 0x17/0x19
        uint32_t immIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index of the immediate operand
        uint32_t nArgs = 0;  // src: GUESS (high) argument count
        switch (op) {
        case 0:
            nArgs = 0;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xF:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x20:
        case 0x21:
            nArgs = 3;
            break;
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0x1E:
        case 0x1F:
            nArgs = 2;
            break;
        case 0x14:
            immIdx = 0;
            nArgs = 1;
            break;
        case 0x15:
        case 0x16:
            nArgs = 2;
            immIdx = 1;
            break;
        case 0x17:
        case 0x19:
            extra = 1;
            // fallthrough
        case 0x18: {
            u64 bitAfterCount = bitPos + 9;  // src: GUESS (medium) end bit of the 9-bit count
            uint64_t countWord = words[0] >> bitPos;  // src: GUESS (medium) count window
            if (bitAfterCount > 0x40)
                countWord += words[1] << (0x40 - bitPos);
            bitPos = bitAfterCount & 0x3f;
            cursor.bit = bitPos;
            words += bitAfterCount >> 6;
            cursor.p = words;
            nArgs = (uint32_t)(countWord & 0x1ff) + 2 + extra;
            break;
        }
        case 0x1A:
            nArgs = 1;
            break;
        case 0x22:
        case 0x23:
            nArgs = 4;
            break;
        default:
            ok = 0;
            break;
        }

        if (ok) {
            int r = apFunctor->vt->op(apFunctor, op, instrPos, nArgs);  // src: GUESS (medium) visitor accept result
            cont = (r == 1);
            if (r == 1) {
                unsigned char argsOk = 1;  // src: GUESS (medium) all args accepted by visitor
                Var var;  // src: GUESS (medium) reused argument record
                var.type = 0;
                var.value = 0;
                for (uint32_t i = 0; i < nArgs && ok; ++i) {  // src: GUESS (high) argument index
                    if (i == immIdx) {
                        uint64_t n = stream->jumpTargetBitCount;  // src: GUESS (medium) immediate width
                        u64 nbi = bitPos + n;
                        uint64_t wi = words[0] >> bitPos;  // src: GUESS (medium) immediate window
                        if (nbi > 0x40)
                            wi += words[1] << (0x40 - bitPos);
                        wi &= (1ULL << n) - 1;
                        bitPos = nbi & 0x3f;
                        cursor.bit = bitPos;
                        words += nbi >> 6;
                        cursor.p = words;
                        Var tmp;  // src: GUESS (medium) immediate int record
                        tmp.value = 0;
                        tmp.type = 3;
                        *(uint32_t*)&tmp.value = wi;
                        uint32_t old = var.type;  // src: GUESS (medium) previous type tag
                        var.type = 3;
                        if (old - 1 <= 1)
                            BSFixedString_Release(&var.value);
                        *(uint32_t*)&var.value = *(uint32_t*)&tmp.value;
                        if (tmp.type - 1 <= 1)
                            BSFixedString_Release(&tmp.value);
                    } else {
                        ok = BSScript_ByteCode_Argument_ReadBitStream(&var, &cursor, stream->ubLocalVariableBitCount, stream->ubMemberVariableBitCount);
                        bitPos = cursor.bit;
                        words = cursor.p;
                    }
                    if (ok)
                        argsOk = argsOk && apFunctor->vt->arg(apFunctor, &var) == 1;
                }
                (void)argsOk;
                if (var.type - 1 <= 1)
                    BSFixedString_Release(&var.value);
            }
        }
        consumed = (uint32_t)((uint32_t)(uintptr_t)words - (uint32_t)(uintptr_t)data);
        instrPos = (uint32_t)bitPos + 8 * (uint32_t)consumed;
        if (!ok)
            break;
    }
    return consumed;  // src: GUESS (low)
}

// sub_1414a3750  name: BSScript::ByteCode::PackedInstructionStream::GetChecksum  // src: FO4_PDB (BSScript::ByteCode::PackedInstructionStream::GetChecksum, tufill sim 0.97)
unsigned int BSScript__ByteCode__PackedInstructionStream::GetChecksum() {
    SKD_FN(1414a3750);
    Struct_1414a3750_self* self /* src: GUESS (medium) */ = (Struct_1414a3750_self*)this;
    char* data = (char*)self->instructions;  // src: GUESS (medium)
    unsigned int crc = 0;  // src: GUESS (medium)
    if (!data || !self->numInstructionBits)
        return 0;
    // Bit count rounded up to whole bytes, then to a multiple of 4 bytes.
    BSCRC32_GenerateCRC_e2510(&crc, data, ((self->numInstructionBits + 0x1F) >> 3) & 0x1FFFFFFC);  // src: GUESS (low)
    return crc;  // src: GUESS (low)
}

// sub_1414a37a0  name: BSScript::ByteCode::PackedInstructionStream::PackedInstructionStream  // src: FO4_PDB (BSScript::ByteCode::PackedInstructionStream::PackedInstructionStream; confidence: medium; stands at the same place in 1 paired function; size 1.0)
char* BSScript__ByteCode__PackedInstructionStream::PackedInstructionStream(char* b, char* c, char* d, unsigned char e, unsigned char f) {
    SKD_FN(1414a37a0);
    char* a = (char*)this;
    *(unsigned char*)(a + 0x6) = (unsigned char)((unsigned int)(e));
    *(unsigned char*)(a + 0x7) = (unsigned char)((unsigned int)(f));
    *(unsigned int*)(a) = (unsigned int)(unsigned long long)(c);
    *(unsigned short*)(a + 0x4) = (unsigned short)(unsigned long long)(d);
    *(char**)(a + 0x8) = b;
    return a;
}
