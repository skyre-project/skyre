// name: GFxFontData::ReadFontInfo  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.864, 1 matched callees agree; declared void GFxFontData::ReadFontInfo(GFxStream *,GFxTagType))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1e770: parser step; caches a field, decodes a flag byte into a1+0x1c, emits helper calls, tail-calls sub_140e1d800.
#include "types/GFxFontData.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d271d0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e1e770_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1e770_a2 {
    unsigned char _pad_0[0x38];
    void* heap;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e1e770_a2) == 0x40, "Struct_140e1e770_a2 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418c5708[];
extern "C" char DAT_141a3e250[];
extern "C" char DAT_141a3e258[];
extern "C" char DAT_141a3e264[];
extern "C" char DAT_141a3e2b0[];
extern "C" char DAT_141a3e398[];
extern "C" char DAT_141a3e3b0[];
extern "C" char DAT_141a3e3d0[];
extern "C" char DAT_141a3e3e0[];

extern "C" void* GFxStream_ReadStringWithLength_79730(Struct_140d271d0* a, void* b);  // 140d79730
extern "C" void GFxLogBase_LogParse_634c0(void);  // 140d634c0
extern "C" bool GFxStream_IsVerboseParse(char* a);  // 140d782a0
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" unsigned short* GFxFontData_ReadCodeTable(GFxFontData* a, Struct_140d271d0* b);  // 140e1d800

extern "C" unsigned short* sub_140e1e770(GFxFontData* self, Struct_140d271d0* object /* src: GUESS (low) */, int tagType) {
    if (self->Name) {
        GMemoryHeap* o = GMemory_pGlobalHeap;
        o->vtbl->Free(o, self->Name);
        self->Name = 0;
    }
    self->Name = GFxStream_ReadStringWithLength_79730(object, ((Struct_140e1e770_a2*)object)->heap);
    unsigned int unk4C = object->bufferPosition;
    int firstBytesLeft = object->bufferedSize - (int)unk4C;
    object->unusedBitCount = 0;
    if (firstBytesLeft < 1) {
        GFxStream_PopulateBuffer1((char*)object);
        unk4C = object->bufferPosition;
    }
    unsigned long long firstPosition = unk4C;
    unsigned int secondPosition = unk4C + 1;
    char ch = *(char*)(firstPosition + (char*)object->buffer);
    object->bufferPosition = secondPosition;
    unsigned char c2 = 0;
    if (tagType == 0x3E) {
        int secondBytesLeft = object->bufferedSize - (int)secondPosition;
        object->unusedBitCount = 0;
        if (secondBytesLeft < 1) {
            GFxStream_PopulateBuffer1((char*)object);
            secondPosition = object->bufferPosition;
        }
        unsigned long long secondOffset = secondPosition;
        c2 = *(char*)(secondOffset + (char*)object->buffer);
        object->bufferPosition = secondPosition + 1;
    }
    unsigned int flags = self->Flags;
    unsigned int encodedFlags;
    if ((ch & 0x10) != 0) {
        encodedFlags = (flags & 0xFFFFFCFF) | 0x200;
    } else {
        encodedFlags = flags & 0xFFFFFCFF;
        if ((ch & 8) != 0)
            encodedFlags = ((unsigned int)self->Flags & 0xFFFFFCFF) | 0x100;
    }
    unsigned int flagsNotItalic = encodedFlags & 0xFFFFFFFE;
    unsigned int flagsWithItalic = encodedFlags | 1;
    if ((ch & 4) == 0)
        flagsWithItalic = flagsNotItalic;
    unsigned int italicFlags = flagsWithItalic;
    unsigned int flagsWithBold = flagsWithItalic | 2;
    unsigned int flagsNotBold = italicFlags & 0xFFFFFFFD;
    if ((ch & 2) == 0)
        flagsWithBold = flagsNotBold;
    unsigned int boldFlags = flagsWithBold;
    unsigned int flagsWithSmallText = flagsWithBold | 0x4000;
    unsigned int flagsNotSmallText = boldFlags & 0xFFFFBFFF;
    if ((ch & 1) == 0)
        flagsWithSmallText = flagsNotSmallText;
    self->Flags = flagsWithSmallText;

    if (GFxStream_IsVerboseParse((char*)object)) {
        ((void (*)(char*, char*))GFxLogBase_LogParse_634c0)((char*)object,
                                                            (tagType != 0xD) ? str_readingDefineFontInfo2 : str_readingDefineFontInfo);
        char* p = (char*)self->Name;
        char* r8a = p ? p : str_none;
        ((void (*)(char*, char*, char*))GFxLogBase_LogParse_634c0)((char*)object, str_Name, r8a);
        unsigned int f = self->Flags;
        char* r8b;
        if ((f & 0x300) == 0x200)
            r8b = str_ShiftJIS;
        else if ((f & 0x300) == 0x100)
            r8b = str_ANSI;
        else
            r8b = str_Unicode;
        int r9 = f & 1;
        int s5 = (f >> 1) & 1;
        ((void (*)(char*, char*, char*, int, int))GFxLogBase_LogParse_634c0)((char*)object, str_CodePageItalicBold, r8b, r9, s5);
        if (tagType == 0x3E)
            ((void (*)(char*, char*, unsigned char))GFxLogBase_LogParse_634c0)((char*)object, str_LangCode, c2);
    }
    return GFxFontData_ReadCodeTable(self, object);
}
