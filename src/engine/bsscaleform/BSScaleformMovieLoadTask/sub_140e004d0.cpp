// name: SetMovieName  // src: GUESS (confidence: low) (caches name at +8 via BSFixedString-style handle, releases old handle at +0x30, flags 0x1000 when a )
#include "types/Struct_140d4fb80.h"
#include "types/GFxTextFormatRecord.h"
#include <string.h>
// sub_140e004d0: validate/refresh cached name at this+8 with flag bits at +0x42; returns strchr(name,',') result
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140e004d0_charIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e004d0_charIdx {
    unsigned char _pad_0[0xC];
    signed char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140e004d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e004d0_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x20];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0xA];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e004d0_self) == 0x48, "Struct_140e004d0_self layout");
}
extern "C" unsigned long long crt_wcslen(const void* s);  // 140cfc570
extern "C" void GString_Clear(void* s);  // 140cfe280
extern "C" unsigned long long GString_GetLength(void* p);  // 140cfeb40
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" unsigned int G_towlower(unsigned short c);  // 140cfc3e0
extern "C" void GString_AppendString_fde30(void* s, void* p, unsigned long long n);  // 140cfde30
extern "C" char* crt_strchr_a97e0(char* s, int c);  // 1415a97e0

extern "C" char* sub_140e004d0(GFxTextFormatRecord* self /* src: GUESS (low) */, unsigned short* name /* src: GUESS (medium) */, u64 nameLen /* src: GUESS (medium) */) {
    unsigned long long len = nameLen;  // src: GUESS (medium)
    u64 charIdx;  // src: GUESS (medium)
    int prevChar;  // src: GUESS (low)
    Struct_140d4fb80* oldHandle;  // src: GUESS (low) [retyped oldHandle -> Struct_140d4fb80: GUESS (confidence: low), read off the code]
    unsigned long long handle;  // src: GUESS (low)
    char* commaPos;  // src: GUESS (medium)
    unsigned short flags, flagsSet, flagsClr;  // src: GUESS (low)

    if (nameLen == 0xFFFFFFFFFFFFFFFFULL)
        len = crt_wcslen(name);
    if ((self->presentMask & 0x800) != 0) {
        // cached name is stale if length differs or any character differs
        if (GString_GetLength(&self->fontList) == len) {
            charIdx = 0;
            if (!len)
                goto L12;
            while (1) {
                prevChar = G_towlower(((Struct_140e004d0_charIdx*)((char*)charIdx + (self->fontList & 0xFFFFFFFFFFFFFFFCULL)))->chars);
                if (prevChar != G_towlower(name[charIdx]))
                    break;
                if (++charIdx >= len)
                    goto L12;
            }
        }
        // drop the old handle and clear the 0x800 flag
        oldHandle = (Struct_140d4fb80*)self->fontHandle;
        if (oldHandle)
            GFxFontHandle_Release(oldHandle);
        self->fontHandle = 0;
        self->presentMask &= 0xF7FF;
    }
L12:
    GString_Clear(&self->fontList);
    GString_AppendString_fde30(&self->fontList, name, len);
    handle = self->fontList;
    self->presentMask |= 4;
    commaPos = crt_strchr_a97e0((char*)((handle & 0xFFFFFFFFFFFFFFFCULL) + 0xC), 0x2C);  // src: GUESS (low)
    flags = self->presentMask;
    flagsSet = flags | 0x1000;
    flagsClr = flags & 0xEFFF;
    if (!commaPos)
        flagsClr = flagsSet;
    self->presentMask = flagsClr;
    return commaPos;  // src: GUESS (low)
}
