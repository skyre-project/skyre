// name: GFxEditTextCharacterDef::Read  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.826, 3 matched callees agree; declared void GFxEditTextCharacterDef::Read(GFxLoadProcess *,GFxTagType))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d982a0: parse the body of a SWF DefineEditText tag from the stream (a2->[+0x3e8] or the embedded stream at
// a2+0x48) into the text-field record a1: rectangle, flag bits (+0x70), optional font id/height, color, max length,
// layout block and the two trailing strings, with the verbose parse log calls (sub_140d634c0) retail makes.
#include "types/GFxStream.h"
#include "types/Struct_140d91b00.h"
#include "types/GString__DataDesc.h"

namespace {
// Struct_140d982a0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d982a0_a2 {
    unsigned char _pad_0[0x48];
    unsigned char stream[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d982a0_a2) == 0x50, "Struct_140d982a0_a2 layout");
}

namespace {
// Struct_140d982a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxEditTextCharacterDef at the same offsets
struct Struct_140d982a0_a1 {
    unsigned char _pad_0[0x20];
    int handleType;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    long long fontResource;                    // 28  src: GUESS (medium)
    unsigned int FontId;                 // 30
    float rectLeft;                        // 34  src: GUESS (medium)
    float rectTop;                        // 38  src: GUESS (medium)
    float rectRight;                        // 3C  src: GUESS (medium)
    float rectBottom;                        // 40  src: GUESS (medium)
    float TextHeight;                        // 44
    unsigned char Color[0x4];           // 48  src: SHAPE (embedded object: address only)
    unsigned int MaxLength;                 // 4C
    float LeftMargin;                        // 50
    float RightMargin;                        // 54
    float Indent;                        // 58
    float Leading;                        // 5C
    unsigned long long DefaultText;           // 60
    unsigned long long VariableName;           // 68
    unsigned short Flags;               // 70
    unsigned char _pad_72[0x2];
    unsigned int Alignment;  // 74
};
static_assert(sizeof(Struct_140d982a0_a1) == 0x78, "Struct_140d982a0_a1 layout");
}
extern "C" void GFxStream_ReadRect(void* stream, float* rect);  // 140d79150
extern "C" void GFxLogBase_LogParse_634c0(void* stream, const char* fmt, ...);  // 140d634c0
extern "C" int GFxStream_ReadUInt(void* stream, int nbits);  // 140d79a00
extern "C" void GFxStream_PopulateBuffer(void* stream, int n);  // 140d78540
extern "C" void GFxStream_PopulateBuffer1(void* stream);  // 140d78530
extern "C" void GFxStream_ReadRgba(void* stream, void* rgba);  // 140d79300
extern "C" void GFxStream_ReadString(void* stream, long long* str);  // 140d795c0
extern "C" void GFxMovieDataDef_LoadTaskData_GetResourceHandle(long long table, void* out, unsigned* key);  // 140d80f70
extern "C" void GFxResource_AddRef_077d0(long long p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(long long p);  // 140d07fb0

struct RefVariant {
    int tag;
    long long ptr;
};

namespace {
__forceinline unsigned ReadU16(char* s) {
    unsigned pos = ((GFxStream*)s)->Pos;
    int avail = ((GFxStream*)s)->DataSize - (int)pos;
    s[0x29] = 0;
    if (avail < 2) {
        GFxStream_PopulateBuffer(s, 2);
        pos = ((GFxStream*)s)->Pos;
    }
    char* base = (char*)((GFxStream*)s)->pBuffer;
    unsigned lo = (unsigned char)base[pos];
    unsigned hi = (unsigned char)base[pos + 1];
    ((GFxStream*)s)->Pos = pos + 2;
    return lo | (hi << 8);
}

__forceinline unsigned ReadU8(char* s) {
    unsigned pos = ((GFxStream*)s)->Pos;
    int avail = ((GFxStream*)s)->DataSize - (int)pos;
    s[0x29] = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer1(s);
        pos = ((GFxStream*)s)->Pos;
    }
    unsigned v = (unsigned char)((char*)((GFxStream*)s)->pBuffer)[pos];
    ((GFxStream*)s)->Pos = pos + 1;
    return v;
}

__forceinline void SetBit(unsigned short* w, unsigned short mask, bool on) {
    unsigned short v = *w;
    *w = on ? (unsigned short)(v | mask) : (unsigned short)(v & ~mask);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d982a0(Struct_140d982a0_a1* self, Struct_140d91b00* object /* src: GUESS (low) */) {
    char* unk3E8 = (char*)object->unk3E8;
    if (!unk3E8)
        unk3E8 = (char*)((Struct_140d982a0_a2*)object)->stream;
    unsigned short* flags = &self->Flags;
    GFxStream_ReadRect(unk3E8, &self->rectLeft);
    GFxLogBase_LogParse_634c0(unk3E8, "  TextRect = { l: %f, t: %f, r: %f, b: %f }\n", (double)self->rectLeft, (double)self->rectTop,
                              (double)self->rectRight, (double)self->rectBottom);
    unk3E8[0x29] = 0;
    bool hasFont = GFxStream_ReadUInt(unk3E8, 1) != 0;
    SetBit(flags, 1, GFxStream_ReadUInt(unk3E8, 1) != 0);
    SetBit(flags, 2, GFxStream_ReadUInt(unk3E8, 1) != 0);
    SetBit(flags, 4, GFxStream_ReadUInt(unk3E8, 1) != 0);
    SetBit(flags, 8, GFxStream_ReadUInt(unk3E8, 1) != 0);
    GFxLogBase_LogParse_634c0(unk3E8, "  WordWrap = %d, Multiline = %d, Password = %d, ReadOnly = %d\n", (*flags & 1), (*flags >> 1) & 1,
                              (*flags >> 2) & 1, (*flags >> 3) & 1);
    bool hasMaxLength = GFxStream_ReadUInt(unk3E8, 1) != 0;
    bool hasTextColor = GFxStream_ReadUInt(unk3E8, 1) != 0;
    bool hasText = GFxStream_ReadUInt(unk3E8, 1) != 0;
    GFxStream_ReadUInt(unk3E8, 1);
    SetBit(flags, 0x10, GFxStream_ReadUInt(unk3E8, 1) != 0);
    bool hasLayout = GFxStream_ReadUInt(unk3E8, 1) != 0;
    SetBit(flags, 0x20, GFxStream_ReadUInt(unk3E8, 1) == 0);
    SetBit(flags, 0x40, GFxStream_ReadUInt(unk3E8, 1) != 0);
    GFxStream_ReadUInt(unk3E8, 1);
    SetBit(flags, 0x80, GFxStream_ReadUInt(unk3E8, 1) != 0);
    SetBit(flags, 0x100, GFxStream_ReadUInt(unk3E8, 1) == 0);
    GFxLogBase_LogParse_634c0(unk3E8, "  AutoSize = %d, Selectable = %d, Border = %d, Html = %d, UseDeviceFont = %d\n", (*flags >> 4) & 1,
                              (*flags >> 5) & 1, (*flags >> 6) & 1, (*flags >> 7) & 1, (*flags >> 8) & 1);

    if (hasText) {
        self->FontId = ReadU16(unk3E8);
        self->TextHeight = (float)(int)ReadU16(unk3E8);
        GFxLogBase_LogParse_634c0(unk3E8, "  HasFont: font id = %d\n", (unsigned)*(unsigned short*)&self->FontId);
        RefVariant v;
        v.tag = 0;
        v.ptr = 0;
        unsigned key = self->FontId;
        GFxMovieDataDef_LoadTaskData_GetResourceHandle((long long)object->unk38, &v, &key);
        if (!v.tag && v.ptr)
            GFxResource_AddRef_077d0(v.ptr);
        if (!self->handleType && self->fontResource)
            GFxResource_Release_07fb0(self->fontResource);
        self->handleType = v.tag;
        self->fontResource = v.ptr;
        if (!v.tag && v.ptr)
            GFxResource_Release_07fb0(v.ptr);
    }
    if (hasMaxLength) {
        GFxStream_ReadRgba(unk3E8, &self->Color);
        GFxLogBase_LogParse_634c0(unk3E8, "  HasColor\n");
    }
    if (hasTextColor) {
        unsigned maxChars = ReadU16(unk3E8);
        self->MaxLength = maxChars;
        GFxLogBase_LogParse_634c0(unk3E8, "  HasMaxLength: len = %d\n", maxChars);
    }
    if (hasLayout) {
        *flags |= 0x200;
        self->Alignment = ReadU8(unk3E8);
        self->LeftMargin = (float)(int)ReadU16(unk3E8);
        self->RightMargin = (float)(int)ReadU16(unk3E8);
        self->Indent = (float)(short)ReadU16(unk3E8);
        self->Leading = (float)(short)ReadU16(unk3E8);
        GFxLogBase_LogParse_634c0(unk3E8, "  HasLayout: alignment = %d, leftmarg = %f, rightmarg = %f, indent = %f, leading = %f\n",
                                  (int)self->Alignment, (double)self->LeftMargin, (double)self->RightMargin,
                                  (double)self->Indent, (double)self->Leading);
    }
    GFxStream_ReadString(unk3E8, (long long*)&self->VariableName);
    if (hasFont)
        GFxStream_ReadString(unk3E8, (long long*)&self->DefaultText);
    GFxLogBase_LogParse_634c0(unk3E8, "EditTextChar, varname = %s, text = %s\n", (char*)&((GString__DataDesc*)(self->VariableName & ~3ull))->Data[0],
                              (char*)&((GString__DataDesc*)(self->DefaultText & ~3ull))->Data[0]);
}
