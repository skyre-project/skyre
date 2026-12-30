// name: BSScript::UnlinkedTypes::Function::WriteToStorage  // src: LE_MAP (?WriteToStorage@Function@UnlinkedTypes@BSScript@@QBE_NABVWritableStringTable@Internal@3@AAVBSStorage@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1414da7d0: serializes a BSScript::UnlinkedTypes::Function to a stream
#include "types/Struct_1414a1170.h"
#include <intrin.h>
#include <stdint.h>
struct BSStorage;

namespace {
// Struct_1414da7d0_func: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414da7d0_func {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x30];          // 08  src: SHAPE (embedded object: address only)
    unsigned short paramCount;               // 38  src: GUESS (medium)
    unsigned char _pad_3A[0x3E];
    unsigned short localCount;  // 78  src: GUESS (medium)
    unsigned char _pad_7A[0x26];
    unsigned char functionCode[0x8];    // A0  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::Function::FunctionCode)
    unsigned short instructionCount;               // A8  src: GUESS (medium)
    unsigned char _pad_AA[0x6];
};
static_assert(sizeof(Struct_1414da7d0_func) == 0xB0, "Struct_1414da7d0_func layout");
}

namespace {
struct Stream {
    void** vtbl;
    uint32_t pad08;
    uint8_t swapEndian;
    uint8_t pad0D[3];
    struct Buf {
        void* pad00[2];
        uint8_t* cur;
    }* buf;
    uint8_t useBuf;
};
}  // namespace

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int Stream_WriteU16(void* self, unsigned short value);  // 1409bb300
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" unsigned int BSScript_Internal_WritableStringTable_WriteString(void* self, BSStorage* a2, void* key);  // 1414ab550
extern "C" bool BSScript_Internal_WritableStringTable_WriteStringCI(void* self, void* a2, void* source);  // 1414ab680
extern "C" void BSScript_UnlinkedTypes_InstructionStream_ForEachInstruction(void* self, void* visitor);  // 1414d85d0

extern "C" void* vtbl_141b2d240[];

namespace {
struct FixedStr {
    void* data;
    __forceinline FixedStr() {
        BSFixedString_ctor_b1040(&data, InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(this);
    }
};

struct WriteInstructionsFunctor {
    void** vtbl;
    char* a2;
    Stream* stream;
    uint64_t f18;
    uint32_t f20;
    bool ok;

    __forceinline WriteInstructionsFunctor(char* p2, Stream* s)
        : vtbl(vtbl_141b2d240), a2(p2), stream(s), f18(0), f20(0), ok(true) {}
    __forceinline ~WriteInstructionsFunctor() {}
};

__forceinline bool WriteU32(Stream* s, uint32_t val) {
    if (s->swapEndian)
        val = _byteswap_ulong(val);
    if (s->useBuf && s->buf) {
        if (BSStorage_PrepareStreamBuffer(s, 4) == 0) {
            Stream::Buf* b = s->buf;
            *(uint32_t*)b->cur = val;
            b->cur += 4;
            return true;
        }
        return false;
    }
    return ((int(__fastcall*)(Stream*, uint64_t, uint32_t*))s->vtbl[5])(s, 4, &val) == 0;
}

__forceinline bool WriteU8(Stream* s, uint8_t val) {
    if (s->useBuf && s->buf) {
        if (BSStorage_PrepareStreamBuffer(s, 1) == 0) {
            Stream::Buf* b = s->buf;
            *b->cur++ = val;
            return true;
        }
        return false;
    }
    return ((int(__fastcall*)(Stream*, uint64_t, uint8_t*))s->vtbl[5])(s, 1, &val) == 0;
}

__forceinline bool WriteU16(Stream* s, uint16_t val) {
    if (s->swapEndian)
        val = _rotr16(val, 8);
    if (s->useBuf && s->buf) {
        if (BSStorage_PrepareStreamBuffer(s, 2) == 0) {
            Stream::Buf* b = s->buf;
            *(uint16_t*)b->cur = val;
            b->cur += 2;
            return true;
        }
        return false;
    }
    return ((int(__fastcall*)(Stream*, uint64_t, uint16_t*))s->vtbl[5])(s, 2, &val) == 0;
}
}  // namespace

// func: the UnlinkedTypes::Function being written; offsets 0x10..0xA8 are its fields
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1414da7d0(Struct_1414da7d0_func* func /* src: GUESS (medium) */,
                              char* ctx /* src: GUESS (low) */,
                              Stream* stream /* src: GUESS (high) */) {
    Struct_1414a1170* const self_ = (Struct_1414a1170*)func;
    bool ok = BSScript_Internal_WritableStringTable_WriteStringCI(ctx, stream, func) &&
              (uint8_t)BSScript_Internal_WritableStringTable_WriteString(ctx, (BSStorage*)stream, &func->unk08) &&
              WriteU32(stream, self_->functionFlags);

    // flags byte: bit 0 from +0x11, bit 1 from +0x10
    uint8_t flags = (self_->unk11 != 0);
    if (self_->isNative)
        flags |= 2;

    if (ok && WriteU8(stream, flags) && Stream_WriteU16(stream, func->paramCount) == 0) {
        ok = true;
        for (uint32_t i = 0; i < self_->paramCount; ++i) {
            FixedStr identifier;
            FixedStr typeName;
            BSFixedString_assign_b11e0(&identifier.data, (char*)self_->paramNames + 8ULL * i);
            BSFixedString_assign_b11e0(&typeName.data, (char*)self_->paramTypes + 8ULL * i);
            ok = BSScript_Internal_WritableStringTable_WriteStringCI(ctx, stream, &identifier.data) && BSScript_Internal_WritableStringTable_WriteStringCI(ctx, stream, &typeName.data);
            if (!ok)
                break;
        }
    } else {
        ok = false;
    }

    if (self_->isNative) {
        return ok && WriteU16(stream, 0) && WriteU16(stream, 0);
    }

    if (!ok || Stream_WriteU16(stream, func->localCount) != 0)
        return false;

    for (uint32_t i = 0; i < self_->localCount; ++i) {
        FixedStr identifier;
        FixedStr typeName;
        BSFixedString_assign_b11e0(&identifier.data, (char*)self_->localNames + 8ULL * i);
        BSFixedString_assign_b11e0(&typeName.data, (char*)self_->localTypes + 8ULL * i);
        ok = BSScript_Internal_WritableStringTable_WriteStringCI(ctx, stream, &identifier.data) && BSScript_Internal_WritableStringTable_WriteStringCI(ctx, stream, &typeName.data);
        if (!ok)
            return false;
    }

    if (Stream_WriteU16(stream, func->instructionCount) != 0)
        return false;

    WriteInstructionsFunctor fn(ctx, stream);
    BSScript_UnlinkedTypes_InstructionStream_ForEachInstruction(&func->functionCode, &fn);
    return fn.ok;
}
