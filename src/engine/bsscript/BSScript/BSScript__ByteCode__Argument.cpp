// BSScript__ByteCode__Argument: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ByteCode__Argument.h
#include "types/BSScript__ByteCode__Argument.h"
#include <intrin.h>
#include "types/BSScriptBitStreamCursor.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include <stdint.h>
#include "types/Struct_1414ab550.h"
#include "types/SkyrimScript__Store.h"
#include "types/BSStorage.h"
#include "types/CompiledScriptStringTable.h"
#include "global_names.h"  // global names
#include "types/Struct_1414a2300.h"

namespace {
// Struct_1414a23a0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 11 accesses, class not known)
struct Struct_1414a23a0_a0 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}
// sub_1414a2140 -- Value::GetIdentifier(out): assign *out (BSFixedString) from the Value's string payload when the tag is 1
// (identifier), else from the shared "none" fixed string (sub_140545380).
// Opaque_1414a2140_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a2140_out;
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
// sub_1414a2180 -- Value::GetString(out): assign *out (BSFixedString) from the Value's string payload when the tag is 2
// (string), else from the shared "none" fixed string (sub_140545380).
// Opaque_1414a2180_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a2180_out;
// Opaque_1414a2260_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a2260_other;
extern "C" void BSFixedString_Release(void*);  // 140eb1100
// 140eb11e0: BSFixedString::operator=
namespace {
struct FS {
    void* h;
    FS() { h = 0; }
    ~FS() { BSFixedString_Release(this); }  // releases the held string handle
};
}
extern "C" unsigned BitReader_ReadBits(long long*, long long);  // 1414a3ab0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
// Switch-dispatched encoder: emits a tagged value (kind in *a2) through sub_1414a3b10; default returns kind-1.
namespace {
// Struct_1414a25e0_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a25e0_buffer {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1414a25e0_buffer) == 0x10, "Struct_1414a25e0_buffer layout");
}
extern "C" unsigned long long BitWriter_WriteBits(void* a1, unsigned long long a2, unsigned long long a3);  // 1414a3b10
// sub_1414a2730: bit-stream reader step; decodes a 3-bit tag and advances the cursor (a1: buf ptr +0, bit off +8).
namespace {
// Struct_1414a2730_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a2730_buf {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1414a2730_buf) == 0x10, "Struct_1414a2730_buf layout");
}
namespace {
// Struct_1414a2730_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a2730_stream {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1414a2730_stream) == 0x10, "Struct_1414a2730_stream layout");
}
namespace {
}
struct Stream {
    void** vtbl;
    uint32_t pad08;
    uint8_t swapEndian;
    uint8_t pad0D[3];
    struct {
        char pad00[0x10];
        char* cur;
    }* buf;
    uint8_t useBuf;
};
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" unsigned long long BSStorage_Write_unsigned_char(void* a1, char a2);  // 1409ebe00
extern "C" unsigned char sub_1414ab620(void* a1, void* a2, void* a3);
extern "C" bool BSScript_Internal_WritableStringTable_WriteStringCI(void* a1, void* a2, void* a3);  // 1414ab680
// 1414ab680
namespace {

struct ScopedStr {
    void* ptr;  // src: GUESS (low)
    __forceinline ScopedStr() {
        BSFixedString_ctor_b1040(&ptr, InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~ScopedStr() {
        BSFixedString_Release(&ptr);
    }
};

__forceinline int StreamWriteByte(Stream* s /* src: GUESS (medium) */, const char* v /* src: GUESS (medium) */) {
    if (s->useBuf && s->buf) {
        int err = BSStorage_PrepareStreamBuffer(s, 1u);  // src: GUESS (medium)
        if (!err) {
            *s->buf->cur++ = *v;
        }
        return err;
    }
    typedef int(__fastcall * WriteFn)(Stream*, unsigned long long, const void*);  // src: GUESS (medium)
    return ((WriteFn)((const SkyrimScript__Store_vtbl*)s->vtbl)->Write)(s, 1u, v);  // class: GUESS (confidence: low) (read, not recorded)
}

}
struct CompiledScriptStringTable;
extern "C" unsigned DAT_1433d3978[];
extern "C" unsigned int* UnlinkedTypes_Value_assign(void* dst, void* src);  // 1414a2080
extern "C" bool BSScript_Internal_ReadableStringTable_ReadString(CompiledScriptStringTable* strtab, void* store, void* out);  // 1414aaa10
// 1414aaa10
namespace {
#pragma pack(push, 4)
struct Val {
    unsigned tag;
    void* p;
    __forceinline Val(unsigned t) {
        p = 0;
        tag = t;
    }
    struct Wide {};
    __forceinline Val(unsigned t, Wide) {
        p = 0;
        *(unsigned long long*)&tag = t;
    }
    __forceinline ~Val() {
        if (tag - 1 <= 1) BSFixedString_Release(&p);
    }
};
#pragma pack(pop)
struct FS_1414a2e40 {
    void* h;
    __forceinline FS_1414a2e40() { BSFixedString_ctor_b1040(&h, InputEvent_QUserEvent_7eed0()); }
    __forceinline ~FS_1414a2e40() { BSFixedString_Release(&h); }
};
typedef int (*RdFn)(char*, unsigned, void*);
}
#define RDS(s, n, p) (((RdFn)(*(const SkyrimScript__Store_vtbl**)(s))->Read)((char*)(s), (n), (p)))  // class: GUESS (confidence: medium) (read, not recorded)
namespace {
// Struct_1414a2300_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a2300_self {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_1414a2300_self) == 0x8, "Struct_1414a2300_self layout");
}

// sub_1414a2140  name: BSScript::ByteCode::Argument::GetVarName  // src: LE_MAP (?GetVarName@Argument@ByteCode@BSScript@@QBEXAAVBSFixedStringCI@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414a2140 -- Value::GetIdentifier(out): assign *out (BSFixedString) from the Value's string payload when the tag is 1
// (identifier), else from the shared "none" fixed string (sub_140545380).
void* BSScript__ByteCode__Argument::GetVarName(void* out__p) {
    SKD_FN(1414a2140);
    unsigned* value /* src: GUESS (medium) */ = (unsigned*)this;
    Opaque_1414a2140_out* out /* src: GUESS (medium) */ = (Opaque_1414a2140_out*)out__p;
    if (*value != 1) return BSFixedString_assign_b11e0(out, GetEmptyUserEvent());
    return BSFixedString_assign_b11e0(out, value + 1);
}

// sub_1414a2180  name: BSScript::ByteCode::Argument::GetStringLiteral  // src: LE_MAP (?GetStringLiteral@Argument@ByteCode@BSScript@@QBEXAAVBSFixedStringCI@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414a2180 -- Value::GetString(out): assign *out (BSFixedString) from the Value's string payload when the tag is 2
// (string), else from the shared "none" fixed string (sub_140545380).
void* BSScript__ByteCode__Argument::GetStringLiteral(void* out__p) {
    SKD_FN(1414a2180);
    unsigned* value /* src: GUESS (medium) */ = (unsigned*)this;
    Opaque_1414a2180_out* out /* src: GUESS (high) */ = (Opaque_1414a2180_out*)out__p;
    // tag 2 means the payload is a string; the string data starts right after the tag word
    if (*value != 2) return BSFixedString_assign_b11e0(out, GetEmptyUserEvent());
    return BSFixedString_assign_b11e0(out, value + 1);
}

// sub_1414a2260  name: BSScript::ByteCode::Argument::CreateVariable  // src: LE_MAP (?CreateVariable@Argument@ByteCode@BSScript@@SA?AV123@ABVBSFixedStringCI@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
int* BSScript__ByteCode__Argument::CreateVariable(int* self /* src: GUESS (low) */, void* other__p) {
    SKD_FN(1414a2260);
    Opaque_1414a2260_other* other /* src: GUESS (medium) */ = (Opaque_1414a2260_other*)other__p;
    try {
        // slot is the BSFixedString field that follows the int tag at offset 0
        char** slot = (char**)(self + 1);  // src: GUESS (medium)
        *(long long*)slot = 0;
        _ReadWriteBarrier();
        *(int*)slot = 0;
        *self = 1;
        BSFixedString_assign_b11e0(slot, other);
    } catch (...) {
        throw;
    }
    return self;
}

// sub_1414a22b0  name: BSScript::ByteCode::Argument::CreateStringLiteral  // src: LE_MAP (?CreateStringLiteral@Argument@ByteCode@BSScript@@SA?AV123@ABVBSFixedStringCI@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.7)
// sub_1414a22b0 -- make a string Value (tag 2) from a BSFixedString: zero the payload slot, set tag 2, assign the string.
// static
unsigned* BSScript__ByteCode__Argument::CreateStringLiteral(unsigned* value /* src: GUESS (medium) */, void* str /* src: GUESS (medium) */) {
    SKD_FN(1414a22b0);
    FS* slot = (FS*)(value + 1);  // src: GUESS (medium) payload slot after the tag word
    slot->h = 0;  // clear the old handle before assigning
    *value = 2;  // tag 2 = string
    BSFixedString_assign_b11e0(slot, str);  // BSFixedString::operator=
    return value;  // src: GUESS (low)
}

// sub_1414a23a0  name: BSScript::ByteCode::Argument::ReadBitStream  // src: LE_MAP (?ReadBitStream@Argument@ByteCode@BSScript@@SA_NAAV123@AAVBSBitReader@@II@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414a23a0 -- decode one token from a bit-stream (stream = {u64* ptr,
//   bitpos}). Reads a 3-bit type into token[0], dispatches: type 1/2 read a
//   0x3e-bit value*4 and store a managed field (sub_140eb11e0/40/1100 manage the
//   previous ref); type 3 a varint-zigzag; type 4 a raw 0x20-bit; types 5/6/7
//   read 1/width6/width7 bits via sub_1414a3ab0. Returns 1 (0 for unknown type).
//   No EH.
// static
unsigned long long BSScript__ByteCode__Argument::ReadBitStream(unsigned* token /* src: GUESS (medium) */, long long* stream /* src: GUESS (medium) */, unsigned width6 /* src: GUESS (low) */, unsigned width7 /* src: GUESS (low) */) {
    SKD_FN(1414a23a0);
    u64 result = 1;  // src: GUESS (medium) return value, 0 for unknown type
    BSScriptBitStreamCursor* bitPtr = (BSScriptBitStreamCursor*)*stream;  // src: GUESS (medium) current stream word
    unsigned long long nextBitPos = ((Struct_1414a23a0_a0*)stream)->unk08 + 3;  // src: GUESS (medium) bit position after the 3-bit type
    unsigned char bitOff = ((Struct_1414a23a0_a0*)stream)->unk08;  // src: GUESS (low)
    unsigned bits = bitPtr->data >> (bitOff & 0x3f);  // src: GUESS (low)
    if (0x40 < nextBitPos)
        bits = bits + (int)(bitPtr->bitOffset << (0x40 - bitOff & 0x3f));  // read spans into the next word
    bits = bits & 7;  // 3-bit token type
    ((Struct_1414a23a0_a0*)stream)->unk08 = (unsigned long long)((unsigned)nextBitPos & 0x3f);
    *stream = (long long)((unsigned long long*)bitPtr + (nextBitPos >> 6));
    unsigned prevType = *token;  // previous type, decides whether the managed field is released (src: GUESS (low))
    *token = bits;
    if (bits - 1 < 2) {
        bitPtr = (BSScriptBitStreamCursor*)*stream;
        nextBitPos = ((Struct_1414a23a0_a0*)stream)->unk08 + 0x3e;
        bitOff = ((Struct_1414a23a0_a0*)stream)->unk08;
        unsigned long long value = bitPtr->data >> (bitOff & 0x3f);  // src: GUESS (medium) 0x3e-bit payload
        if (0x40 < nextBitPos)
            value = value + (bitPtr->bitOffset << (0x40 - bitOff & 0x3f));
        ((Struct_1414a23a0_a0*)stream)->unk08 = (unsigned long long)((unsigned)nextBitPos & 0x3f);
        *stream = (long long)((unsigned long long*)bitPtr + (nextBitPos >> 6));
        long long scaled = value * 4;  // stored value is the 0x3e-bit field scaled by 4
        if (prevType - 1 < 2)
            BSFixedString_assign_b11e0(token + 1, &scaled);
        else
            BSFixedString_ctor_b1040(token + 1, &scaled);  // retail 0x1414a255d/0x1414a2580: rcx = param_1+4, rdx = &local
    } else {
        if (prevType - 1 < 2)
            BSFixedString_Release(token + 1);  // release the previous managed ref
        switch (bits) {
        case 0:
            break;
        default:
            result = 0;
            break;
        case 3: {
            bits = BitReader_ReadBits(stream, 6);  // src: GUESS (low)
            if ((bits & 0x20) == 0) {
                int delta = BitReader_ReadBits(stream, 9);  // src: GUESS (low) extra magnitude chunk
                bits = bits + delta * 0x20;
                if ((bits >> 0xd & 1) == 0) {
                    delta = BitReader_ReadBits(stream, 0x13);  // src: GUESS (low) extra magnitude chunk
                    bits = bits + delta * 0x2000;
                } else {
                    bits = bits & 0x1fff;
                }
            } else {
                bits = bits & 0x1f;
            }
            prevType = bits >> 1;  // zigzag decode: magnitude = bits >> 1, odd means negative
            if ((bits & 1) != 0)
                prevType = -(bits >> 1) - 1;
            token[1] = prevType;
            break;
        }
        case 4: {
            bitPtr = (BSScriptBitStreamCursor*)*stream;
            nextBitPos = ((Struct_1414a23a0_a0*)stream)->unk08 + 0x20;
            bitOff = ((Struct_1414a23a0_a0*)stream)->unk08;
            bits = bitPtr->data >> (bitOff & 0x3f);
            if (0x40 < nextBitPos)
                bits = bits + (int)(bitPtr->bitOffset << (0x40 - bitOff & 0x3f));
            ((Struct_1414a23a0_a0*)stream)->unk08 = (unsigned long long)((unsigned)nextBitPos & 0x3f);
            *stream = (long long)((unsigned long long*)bitPtr + (nextBitPos >> 6));
            token[1] = bits;
            break;
        }
        case 5:
            token[1] = BitReader_ReadBits(stream, 1);
            break;
        case 6:
            token[1] = BitReader_ReadBits(stream, width6);
            break;
        case 7:
            token[1] = BitReader_ReadBits(stream, width7);
            break;
        }
    }
    return result;
}

// sub_1414a25e0  name: BSScript::ByteCode::Argument::WriteBitStream  // src: LE_MAP (?WriteBitStream@Argument@ByteCode@BSScript@@SAXAAVBSBitWriter@@ABV123@II@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Switch-dispatched encoder: emits a tagged value (kind in *a2) through sub_1414a3b10; default returns kind-1.
// static
unsigned __int64 BSScript__ByteCode__Argument::WriteBitStream(void* buffer__p, int* tagged /* src: GUESS (medium) */, unsigned int bits6 /* src: GUESS (low) */, unsigned int bits7 /* src: GUESS (low) */) {
    SKD_FN(1414a25e0);
    Struct_1414a25e0_buffer* buffer /* src: GUESS (low) */ = (Struct_1414a25e0_buffer*)buffer__p;
    unsigned __int64 tagBits;  // src: GUESS (medium) encoding width for the kind
    unsigned __int64 payload;  // src: GUESS (medium) value bits to emit

    BitWriter_WriteBits(buffer, *tagged, 3);
    switch (*tagged) {
    case 1:
    case 2: {
        unsigned __int64 wide;  // src: GUESS (medium) 64-bit payload read from tagged+1
        BSFixedString_ctor_b1040(&wide, tagged + 1);
        tagBits = 0x3E;
        payload = wide >> 2;
        break;
    }
    case 3: {
        int delta = tagged[1];  // src: GUESS (medium) signed integer operand
        unsigned int zigzag;  // src: GUESS (medium) sign-folded magnitude
        unsigned int high;  // src: GUESS (low) upper bits after the low 5
        if (delta < 0)
            zigzag = ~(2 * delta);
        else
            zigzag = 2 * delta;
        tagBits = 6;
        if (zigzag >= 0x20) {
            BitWriter_WriteBits(buffer, zigzag & 0x1F, 6);
            high = zigzag >> 5;
            tagBits = 9;
            if (high >= 0x100) {
                BitWriter_WriteBits(buffer, (unsigned char)high, 9);
                tagBits = 0x13;
                payload = (unsigned __int64)high >> 8;
            } else {
                payload = high | 0x100ULL;
            }
        } else {
            payload = zigzag | 0x20ULL;
        }
        break;
    }
    case 4:
        payload = (unsigned int)tagged[1];
        tagBits = 0x20;
        break;
    case 5:
        tagBits = 1;
        payload = tagged[1] != 0;
        break;
    case 6:
        tagBits = bits6;
        payload = (unsigned __int64)(__int64)tagged[1];
        break;
    case 7:
        tagBits = bits7;
        payload = (unsigned __int64)(__int64)tagged[1];
        break;
    default:
        return (unsigned int)(*tagged - 1);
    }
    return BitWriter_WriteBits(buffer, payload, tagBits);
}

// sub_1414a2730  name: BSScript::ByteCode::Argument::ReleaseBitStream  // src: FO4_PDB (order: between 1414a2200 and 1414a28c0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 388, here 380)
// sub_1414a2730: bit-stream reader step; decodes a 3-bit tag and advances the cursor (a1: buf ptr +0, bit off +8).
// static
__int64 BSScript__ByteCode__Argument::ReleaseBitStream(void* stream__p, unsigned int skipA /* src: GUESS (low) */, unsigned int skipB /* src: GUESS (low) */) {
    SKD_FN(1414a2730);
    Struct_1414a2730_stream* stream /* src: GUESS (medium) */ = (Struct_1414a2730_stream*)stream__p;
    unsigned __int64 skipA64 = skipA;  // src: GUESS (low)
    unsigned __int64 skipB64 = skipB;  // src: GUESS (low)
    Struct_1414a2730_buf* buf = (Struct_1414a2730_buf*)stream->unk00;  // src: GUESS (medium)
    __int64 bitOff = stream->unk08;  // src: GUESS (medium)
    unsigned __int64 endBit = (unsigned __int64)bitOff + 3;  // src: GUESS (medium)
    unsigned __int64 window = buf->unk00 >> bitOff;  // src: GUESS (medium)
    if (endBit > 0x40)
        window += buf->unk08 << (0x40 - (unsigned char)bitOff);
    int tag = window & 7;  // src: GUESS (medium)
    unsigned __int64 bitIdx = endBit & 0x3f;  // src: GUESS (medium)
    stream->unk08 = endBit & 0x3f;
    unsigned __int64* curWord = &((unsigned __int64*)buf)[endBit >> 6];  // src: GUESS (medium)
    stream->unk00 = (__int64)curWord;
    __int64 retVal = 0;  // src: GUESS (medium)
    __int64 newBit = 0;  // src: GUESS (medium)
    switch (tag) {
    case 1:
    case 2: {
        unsigned __int64 val = curWord[0] >> bitIdx;  // src: GUESS (low)
        if (bitIdx + 0x3e > 0x40)
            val += curWord[1] << (0x40 - bitIdx);
        stream->unk08 = (bitIdx + 0x3e) & 0x3f;
        stream->unk00 = (__int64)&curWord[(bitIdx + 0x3e) >> 6];
        unsigned __int64 packed = 4 * val;  // src: GUESS (low)
        return ((__int64 (*)(unsigned __int64*))BSFixedString_Release)(&packed);
    }
    case 3: {
        __int64 r1 = ((unsigned long long (*)(void*, unsigned long long))BitReader_ReadBits)(stream, 6);  // src: GUESS (low)
        retVal = r1;
        if (!(r1 & 0x20)) {
            unsigned int t = (unsigned int)((unsigned long long (*)(void*, unsigned long long))BitReader_ReadBits)(stream, 9) << 5;  // src: GUESS (low)
            t += (unsigned int)r1;
            retVal = t;
            if (!(t & 0x2000)) {
                newBit = stream->unk08 + 0x13;
                retVal = 8 * (newBit >> 6);
                stream->unk00 += retVal;
                goto LABEL_15;
            }
        }
        return retVal;  // src: GUESS (low)
    }
    case 4:
        newBit = bitIdx + 0x20;
        goto LABEL_14;
    case 5:
        newBit = bitIdx + 1;
        goto LABEL_14;
    case 6:
        newBit = bitIdx + skipA64;
        goto LABEL_14;
    case 7:
        newBit = bitIdx + skipB64;
        goto LABEL_14;
    default:
        return (__int64)(unsigned int)(tag - 1);
    }
LABEL_14:
    retVal = (__int64)&curWord[(unsigned __int64)newBit >> 6];
    stream->unk00 = retVal;
LABEL_15:
    stream->unk08 = newBit & 0x3f;
    return retVal;  // src: GUESS (low)
}

// sub_1414a28c0  name: BSScript::ByteCode::Argument::SkipBitStream  // src: FO4_PDB (order: between 1414a1a00 and 1414a29f0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 296, here 288)
// static
__int64 BSScript__ByteCode__Argument::SkipBitStream(__int64* stream /* src: GUESS (medium) */, unsigned int fixedWidth /* src: GUESS (low) */, unsigned int altWidth /* src: GUESS (low) */) {
    SKD_FN(1414a28c0);
    u64 altWidthLong = altWidth;  // src: GUESS (low)
    unsigned long long bitOffset = ((Struct_1414a23a0_a0*)stream)->unk08;  // src: GUESS (medium)
    BSScriptBitStreamCursor* words = (BSScriptBitStreamCursor*)stream[0];  // src: GUESS (medium)
    unsigned long long bitEnd = bitOffset + 3;  // src: GUESS (medium)
    unsigned long long bits = words->data >> bitOffset;  // src: GUESS (low)
    if (bitEnd > 0x40)
        bits += words->bitOffset << (0x40 - (unsigned char)bitOffset);
    int tag = bits & 7;  // src: GUESS (medium)
    ((Struct_1414a23a0_a0*)stream)->unk08 = bitEnd & 0x3F;
    unsigned long long* cursor = &((unsigned long long*)words)[bitEnd >> 6];  // src: GUESS (medium)
    stream[0] = (__int64)cursor;
    unsigned long long advance;  // src: GUESS (medium)
    __int64 ret;  // src: GUESS (medium)
    switch (tag) {
    case 1:
    case 2:
        advance = (bitEnd & 0x3F) + 0x3E;
        goto LABEL_12;
    case 3:
        ret = ((unsigned long long (*)(void* stream /* src: GUESS (medium) */, unsigned long long numBits /* src: GUESS (medium) */))BitReader_ReadBits)(stream, 6);  // src: GUESS (low)
        if ((ret & 0x20) != 0)
            return ret;  // src: GUESS (low)
        ret = (unsigned int)ret + 0x20 * (unsigned int)((unsigned long long (*)(void* stream /* src: GUESS (medium) */, unsigned long long numBits /* src: GUESS (medium) */))BitReader_ReadBits)(stream, 9);  // src: GUESS (low)
        if ((ret & 0x2000) != 0)
            return ret;  // src: GUESS (low)
        advance = (unsigned long long)stream[1] + 0x13;
        ret = 8 * (__int64)(advance >> 6);
        stream[0] += ret;
        goto LABEL_13;
    case 4:
        advance = (bitEnd & 0x3F) + 0x20;
        goto LABEL_12;
    case 5:
        advance = (bitEnd & 0x3F) + 1;
        goto LABEL_12;
    case 6:
        advance = (bitEnd & 0x3F) + fixedWidth;
        goto LABEL_12;
    case 7:
        advance = (bitEnd & 0x3F) + altWidthLong;
    LABEL_12:
        ret = (__int64)&cursor[advance >> 6];
        stream[0] = ret;
    LABEL_13:
        stream[1] = advance & 0x3F;
        break;
    default:
        ret = (unsigned int)(tag - 1);
        break;
    }
    return ret;  // src: GUESS (low)
}

// sub_1414a29f0  name: BSScript::ByteCode::Argument::GetBitStreamSize  // src: LE_MAP (?GetBitStreamSize@Argument@ByteCode@BSScript@@QBEIII@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1414a29f0 -- UnlinkedTypes Value: number of bits the packed form of this 12-byte tagged operand needs
// (u32 tag, payload @+4). Strings (tags 1/2) 0x41; ints (3) are zig-zag encoded and take 9, 0x12 or 0x25 bits by
// magnitude; floats (4) 0x23; bools (5) 4; tag 6 / tag 7 indices take 3 + the caller's index widths (a2 / a3);
// anything else 3.
unsigned BSScript__ByteCode__Argument::GetBitStreamSize(int width6 /* src: GUESS (medium) */, int width7 /* src: GUESS (medium) */) {
    SKD_FN(1414a29f0);
    const int* value /* src: GUESS (high) */ = (const int*)this;
    unsigned bits = 3;  // src: GUESS (medium)
    switch (value[0]) {
    case 1:
    case 2:
        return 0x41;
    case 3: {
        int v = value[1];  // src: GUESS (medium)
        unsigned z;  // src: GUESS (medium)
        if (v < 0)
            z = 0xFFFFFFFEu - 2u * (unsigned)v;
        else
            z = 2u * (unsigned)v;
        bits = 9;
        if (z < 0x20) break;
        bits = 0x12;
        if ((z & 0xFFFFFFE0u) < 0x2000) break;
        return 0x25;
    }
    case 4:
        return 0x23;
    case 5:
        return 4;
    case 6:
        return (unsigned)(width6 + 3);
    case 7:
        bits = (unsigned)(width7 + 3);
        break;
    default:
        break;
    }
    return bits;
}

// sub_1414a2b60  name: BSScript::ByteCode::Argument::WriteToStorage  // src: LE_MAP (?WriteToStorage@Argument@ByteCode@BSScript@@QBE_NABVWritableStringTable@Internal@3@AAVBSStorage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414a2b60: serializes a tagged variant value (types 0..5) into a stream
bool BSScript__ByteCode__Argument::WriteToStorage(Struct_1414ab550* ctx /* src: GUESS (low) */, void* stream__p) {
    SKD_FN(1414a2b60);
    BSScript__ByteCode__Argument* variant /* src: GUESS (medium) */ = this;
    Stream* stream /* src: GUESS (high) */ = (Stream*)stream__p;
    char tag = variant->type;  // src: GUESS (high)
    int err = StreamWriteByte(stream, &tag);  // src: GUESS (medium)
    bool ok = (err == 0);  // src: GUESS (medium)

    switch (variant->type) {
    case 0:
        return ok;
    case 1: {
        ScopedStr s1;  // src: GUESS (low)
        char** src = (variant->type == 1) ? (char**)&variant->valBuffer : (char**)GetEmptyUserEvent();  // src: GUESS (low)
        BSFixedString_assign_b11e0(&s1.ptr, src);
        ok = (err == 0) && BSScript_Internal_WritableStringTable_WriteStringCI(ctx, stream, &s1.ptr);
        return ok;
    }
    case 2: {
        ScopedStr s2;  // src: GUESS (low)
        char** src = (variant->type == 2) ? (char**)&variant->valBuffer : (char**)GetEmptyUserEvent();  // src: GUESS (low)
        BSFixedString_assign_b11e0(&s2.ptr, src);
        ok = (err == 0) && (sub_1414ab620(ctx, stream, &s2.ptr) != 0);
        return ok;
    }
    case 3: {
        unsigned int v = variant->valBuffer;  // src: GUESS (medium)
        if (err != 0)
            return false;
        unsigned int tmp = v;  // src: GUESS (medium)
        if (stream->swapEndian) {
            tmp = _byteswap_ulong(*(volatile unsigned int*)&tmp);
        }
        if (stream->useBuf && stream->buf) {
            if (BSStorage_PrepareStreamBuffer(stream, 4u) != 0)
                return false;
            auto* b = stream->buf;  // src: GUESS (medium)
            *(unsigned int*)b->cur = tmp;
            b->cur += 4;
            return true;
        }
        typedef int(__fastcall * WriteFn)(Stream*, unsigned long long, const void*);  // src: GUESS (medium)
        if (((WriteFn)stream->vtbl[5])(stream, 4u, &tmp) == 0)
            return true;
        return false;
    }
    case 4: {
        float vf = *(float*)&variant->valBuffer;  // src: GUESS (medium)
        if (err != 0)
            return false;
        float tmpf = vf;  // src: GUESS (medium)
        if (stream->swapEndian) {
            *(volatile unsigned int*)&tmpf = _byteswap_ulong(*(volatile unsigned int*)&tmpf);
        }
        if (stream->useBuf && stream->buf) {
            if (BSStorage_PrepareStreamBuffer(stream, 4u) != 0)
                return false;
            auto* b = stream->buf;  // src: GUESS (medium)
            float* cur = (float*)b->cur;  // src: GUESS (medium)
            *cur = tmpf;
            b->cur = (char*)(cur + 1);
            return true;
        }
        typedef int(__fastcall * WriteFn)(Stream*, unsigned long long, const void*);  // src: GUESS (medium)
        if (((WriteFn)stream->vtbl[5])(stream, 4u, &tmpf) == 0)
            return true;
        return false;
    }
    case 5: {
        char bval = (variant->valBuffer != 0);  // src: GUESS (medium)
        if (err != 0)
            return false;
        if ((unsigned int)BSStorage_Write_unsigned_char(stream, bval) != 0)
            return false;
        return true;
    }
    default:
        return false;
    }
}

// sub_1414a2e40  name: BSScript::ByteCode::Argument::ReadFromStorage  // src: LE_MAP (?ReadFromStorage@Argument@ByteCode@BSScript@@QAE_NABVReadableStringTable@Internal@3@ABVBSStorage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414a2e40 -- CompiledScriptLoader::ReadValue(Value* out, StringTable* strings, IStore* store)
bool BSScript__ByteCode__Argument::ReadFromStorage(CompiledScriptStringTable* strings, SkyrimScript__Store* store) {
    SKD_FN(1414a2e40);
    unsigned dwordVal = 0;  // src: GUESS (medium) decoded 32-bit payload for tag 3
    UnlinkedTypes_Value_assign(((unsigned*)this), BSScript_ByteCode_Argument_NoneArgument);
    unsigned char tag;  // src: GUESS (high) value-type tag read from the stream
    int readRes;  // src: GUESS (high) nonzero on read failure
    if (((int (*)(char*, unsigned int, void*))(*(const BSStorage_vtbl**)((char*)store))->Read)((char*)store, 1, &tag) || tag >= 8) return false;
    bool ok = true;
    switch (tag) {
    case 0:
        break;
    case 1: {
        FS_1414a2e40 fs;
        ok = BSScript_Internal_ReadableStringTable_ReadString(strings, store, &fs);
        Val v(1, Val::Wide());
        BSFixedString_assign_b11e0(&v.p, &fs);
        UnlinkedTypes_Value_assign(((unsigned*)this), &v.tag);
        break;
    }
    case 2: {
        FS_1414a2e40 fs;
        ok = BSScript_Internal_ReadableStringTable_ReadString(strings, store, &fs);
        Val v(2, Val::Wide());
        BSFixedString_assign_b11e0(&v.p, &fs);
        UnlinkedTypes_Value_assign(((unsigned*)this), &v.tag);
        break;
    }
    case 3: {
        unsigned rawBits;  // src: GUESS (medium) raw 4 bytes as read
        readRes = ((int (*)(char*, unsigned int, void*))(*(const BSStorage_vtbl**)((char*)store))->Read)((char*)store, 4, &rawBits);
        if (!readRes) {
            dwordVal = rawBits;
            // store->swapBytes: byte-swap for the other endianness
            if (store->swapBytes) dwordVal = _byteswap_ulong(rawBits);
        }
        ok = readRes == 0;
        Val v(3);
        *(unsigned*)&v.p = dwordVal;
        UnlinkedTypes_Value_assign(((unsigned*)this), &v.tag);
        break;
    }
    case 4: {
        unsigned rawBits;  // src: GUESS (medium) raw 4 bytes as read
        float f = 0;  // src: GUESS (medium) float payload for tag 4
        readRes = ((int (*)(char*, unsigned int, void*))(*(const BSStorage_vtbl**)((char*)store))->Read)((char*)store, 4, &rawBits);
        if (!readRes) {
            *(unsigned*)&f = rawBits;
            // store->swapBytes: byte-swap for the other endianness
            if (store->swapBytes) *(unsigned*)&f = _byteswap_ulong(rawBits);
        }
        ok = readRes == 0;
        Val v(4);
        *(float*)&v.p = f;
        UnlinkedTypes_Value_assign(((unsigned*)this), &v.tag);
        break;
    }
    case 5: {
        unsigned char byteVal;  // src: GUESS (medium) single byte read for bool
        ok = false;
        readRes = ((int (*)(char*, unsigned int, void*))(*(const BSStorage_vtbl**)((char*)store))->Read)((char*)store, 1, &byteVal);
        unsigned char boolByte = 0;  // src: GUESS (medium) bool payload, 0 on failure
        if (!readRes) boolByte = byteVal;
        ok = readRes == 0;
        Val v(5);
        *(unsigned*)&v.p = boolByte != 0;
        UnlinkedTypes_Value_assign(((unsigned*)this), &v.tag);
        break;
    }
    default:
        return false;
    }
    return ok;
}

// sub_1414a2220  name: BSScript::ByteCode::Argument::GetLocalVarIndex  // src: FO4_PDB (order: between 1414a2200 and 1414a28c0; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 18, here 18)
// sub_1414a2220: *out = (op[0] == 6) ? op[1] : -1.
void BSScript__ByteCode__Argument::GetLocalVarIndex(unsigned* out) {
    SKD_FN(1414a2220);
    const unsigned* op = (const unsigned*)this;
    if (op[0] == 6)
        *out = op[1];
    else
        *out = 0xFFFFFFFFu;
}

// sub_1414a2240  name: BSScript::ByteCode::Argument::GetMemberVarIndex  // src: FO4_PDB (order: between 1414a2220 and 1414a2730; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 18, here 18)
// sub_1414a2240: *out = (op[0] == 7) ? op[1] : -1.
void BSScript__ByteCode__Argument::GetMemberVarIndex(unsigned* out /* src: GUESS (low) */) {
    SKD_FN(1414a2240);
    const unsigned* pair /* src: GUESS (low) */ = (const unsigned*)this;
    // pair[0] is a kind tag; 7 selects the value in pair[1], anything else yields -1.
    if (pair[0] == 7)
        *out = pair[1];
    else
        *out = 0xFFFFFFFFu;
}

// sub_1414a2300  name: BSScript::ByteCode::Argument::CreateIntLiteral  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSScript::ByteCode::Argument::CreateIntLiteral: makes an argument of the type 3, integer, with the given value; the code reader makes jump distances with it)
// sub_1414a2300: initializes a 12-byte tagged value (type 3) with a 32-bit int payload
// static
Struct_1414a2300* BSScript__ByteCode__Argument::CreateIntLiteral(Struct_1414a2300* self, int val) {
    SKD_FN(1414a2300);
    *(uint64_t*)&self->unk04 = 0;
    self->unk00 = 3;
    _ReadWriteBarrier();
    *(unsigned int*)&self->unk04 = val;
    return self;
}
