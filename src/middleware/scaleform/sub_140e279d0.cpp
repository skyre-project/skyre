// name: GFx_ReadLineStyles  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.462; declared int GFx_ReadLineStyles(GArray<GFxLineStyle,259,GArrayDefaultPolicy> *,GFxLoadProcess *,GFxTagType))
// locals: src: GUESS (confidence: medium) (named from their use)
// GFx_ReadLineStyles: reads a line-style count and fills the style array at a1 (or reports a no-style shape).
#include "types/Struct_140e279d0.h"
#include "types/Struct_140e05a40.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140e279d0_unk00_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e279d0_unk00_el_2 {
    unsigned char lineStyle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140e279d0_unk00_el_2) == 0x20, "Struct_140e279d0_unk00_el_2 layout");
}

namespace {
// Struct_140e279d0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e279d0_unk00_el {
    unsigned char lineStyle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140e279d0_unk00_el) == 0x20, "Struct_140e279d0_unk00_el layout");
}

namespace {
// Struct_140e279d0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e279d0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char log[0x28];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char stream[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e279d0_a2) == 0x50, "Struct_140e279d0_a2 layout");
}

namespace {
// Struct_140e279d0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e279d0_v10 {
    unsigned char _pad_0[0x4C];
    unsigned int bufferPos;                 // 4C  src: GUESS (medium)
    unsigned int bufferDataSize;                 // 50  src: GUESS (medium)
    unsigned int filePos;                 // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e279d0_v10) == 0x58, "Struct_140e279d0_v10 layout");
}

namespace {
// Struct_140e279d0_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e279d0_v20 {
    unsigned char _pad_0[0x29];
    unsigned char unusedBits;  // 29  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e279d0_v20) == 0x2A, "Struct_140e279d0_v20 layout");
}

namespace {
// Struct_140e279d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e279d0_v3 {
    unsigned char _pad_0[0x29];
    unsigned char unusedBits;  // 29  src: GUESS (medium)
    unsigned char _pad_2A[0x22];
    unsigned int bufferPos;                 // 4C  src: GUESS (medium)
    int bufferDataSize;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    char* buffer;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e279d0_v3) == 0x68, "Struct_140e279d0_v3 layout");
}

extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" char* sub_140e03a20(char* a);
extern "C" long long GFxLineStyle_Read(char* self, Struct_140e05a40* a2, int tagType);  // 140e05f90
extern "C" long long GFxLogBase_GFxLoadProcess_LogError(long long a1, const char* fmt, ...);  // 140e0ebb0
extern "C" void GArrayDataBase_GFxLineStyle_Reserve_2b410(Struct_140e279d0* self, void* a2, size_t newCount);  // 140e2b410
extern "C" char DAT_141a3e910[];
extern "C" char DAT_141a3e938[];
extern "C" char DAT_141a3e960[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140e279d0(Struct_140e279d0* object /* src: GUESS (low) */, Struct_140e05a40* process /* src: GUESS (medium) */, unsigned int tagType) {
    Struct_140e279d0_v3* unk3E8 = (Struct_140e279d0_v3*)process->overrideStream;
    if (!unk3E8) unk3E8 = (Struct_140e279d0_v3*)((Struct_140e279d0_a2*)process)->stream;
    unsigned int unk4C = unk3E8->bufferPos;
    int bytesAvailable = unk3E8->bufferDataSize - (int)unk4C;
    unk3E8->unusedBits = 0;
    if (bytesAvailable < 1) {
        GFxStream_PopulateBuffer1((char*)unk3E8);
        unk4C = unk3E8->bufferPos;
    }
    unsigned int styleCount = *(unsigned char*)(unk3E8->buffer + unk4C);
    unk3E8->bufferPos = unk4C + 1;
    GFxLogBase_LogParse_2b8b0(((Struct_140e279d0_a2*)process)->log, str_GFxReadLineStylesCount, styleCount);
    if (styleCount == 0xFF) {
        styleCount = GFxLoadProcess_ReadU16((char*)process);
        GFxLogBase_LogParse_2b8b0(((Struct_140e279d0_a2*)process)->log, str_GFxReadLineStylesCount2, styleCount);
    }
    Struct_140e279d0_v10* stream = (Struct_140e279d0_v10*)process->overrideStream;
    if (!stream) stream = (Struct_140e279d0_v10*)((Struct_140e279d0_a2*)process)->stream;
    unsigned int result = stream->bufferPos + stream->filePos - stream->bufferDataSize;
    if (object) {
        unsigned long long unk08 = object->lineStyleCount;
        unsigned int oldCount = unk08;
        unsigned int savedOldCount = oldCount;
        unsigned long long n = (unsigned int)(oldCount + styleCount);
        if (n >= unk08) {
            if (n >= (unsigned long long)object->capacity)
                GArrayDataBase_GFxLineStyle_Reserve_2b410(object, object, n + (n >> 2));
        } else {
            char* cursor = (char*)object->lineStyles + 0x20 * unk08 - 0x20;
            unsigned long long remaining = unk08 - n;
            if (unk08 != n) {
                do {
                    (*(void (**)(void*, int))(*(char**)cursor))(cursor, 0);
                    cursor -= 0x20;
                    --remaining;
                } while (remaining);
            }
            if (n < ((unsigned long long)object->capacity >> 1))
                GArrayDataBase_GFxLineStyle_Reserve_2b410(object, object, n);
            oldCount = savedOldCount;
        }
        object->lineStyleCount = n;
        if (n > unk08) {
            char* unk00 = (char*)((Struct_140e279d0_unk00_el*)object->lineStyles)[unk08].lineStyle;
            for (unsigned long long i = n - unk08; i; --i) {
                sub_140e03a20(unk00);
                unk00 += 0x20;
            }
        }
        for (unsigned int j = 0; j < styleCount; ++j) {
            Struct_140e279d0_v20* styleStream = (Struct_140e279d0_v20*)process->overrideStream;
            if (!styleStream) styleStream = (Struct_140e279d0_v20*)((Struct_140e279d0_a2*)process)->stream;
            styleStream->unusedBits = 0;
            GFxLineStyle_Read((char*)((Struct_140e279d0_unk00_el_2*)object->lineStyles)[j + oldCount].lineStyle, process, tagType);
        }
        return result;
    } else {
        if (styleCount)
            GFxLogBase_GFxLoadProcess_LogError((long long)((Struct_140e279d0_a2*)process)->log, str_ErrorGFxReadLineStylesTryingToRead, styleCount);
        return result;
    }
}
