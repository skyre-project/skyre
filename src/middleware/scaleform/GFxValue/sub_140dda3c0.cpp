// name: GFxButtonRecord::Read  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.665, 2 matched callees agree; declared bool GFxButtonRecord::Read(GFxLoadProcess *,GFxTagType))
// sub_140dda3c0: parse one SWF button action record (DefineButton2 record) from the stream of a2 into the
// button record a1: flags byte (HitTest/Down/Over/Up, filters, blend mode), char id, depth, matrix, optional
// cxform (tag type 0x22), filter list and blend mode; logs each step through sub_140d634c0 as retail does.
#include "types/GFxLoadProcess.h"
#include "types/GFxButtonRecord.h"
#include "types/Struct_140d7c720.h"
#include "types/Struct_140d271d0.h"

namespace {
// Struct_140dda3c0_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dda3c0_unk00_el {
    unsigned char unk00[0x9C];  // 00
};
}

namespace {
// Struct_streamOf_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_streamOf_a0 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x3A0];  // +48
    char* unk3E8;  // 3E8
};
}

namespace {
// Struct_140dda3c0_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dda3c0_rec_2 {
    unsigned char _pad_0[0x2C];
    unsigned char colorTransform[0x4];  // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dda3c0_rec_2) == 0x30, "Struct_140dda3c0_rec_2 layout");
}

namespace {
// Struct_140dda3c0_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140dda3c0_rec {
    unsigned char _pad_0[0x8];
    unsigned int mode;                 // 08  src: GUESS (medium)
    unsigned int blurX;                 // 0C  src: GUESS (low)
    unsigned int blurY;                 // 10  src: GUESS (low)
    unsigned char passes[0x8];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk1C;                 // 1C
    unsigned char _pad_20[0x8];
    unsigned int strength;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x70];
};
static_assert(sizeof(Struct_140dda3c0_rec) == 0x9C, "Struct_140dda3c0_rec layout");
}

namespace {
// Struct_140dda3c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dda3c0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x38];
    unsigned int unk50;                 // 50
    unsigned short unk54;               // 54
    unsigned char _pad_56[0x2];
    unsigned int unk58;                 // 58
    char unk5C;                         // 5C
    unsigned char _pad_5D[0x3];
};
static_assert(sizeof(Struct_140dda3c0_a1) == 0x60, "Struct_140dda3c0_a1 layout");
}
extern "C" void GFxLogBase_LogParse_634c0(void* s, const char* fmt, ...);  // 140d634c0
extern "C" void GFxStream_PopulateBuffer1(char* s);  // 140d78530
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* s, int need);  // 140d78540
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" int GFxStream_ReadMatrix(void* self, void* matrix2D);  // 140d78d90
extern "C" int GFxStream_ReadCxformRgba(void* self, float* pcxform);  // 140d789a0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" unsigned ReadFilterList(char* a1, char* a2, unsigned long long a3);  // 140e020a0
extern "C" void GArrayData_Resize_36ed0(long long* self, unsigned long long size);  // 140d36ed0
extern "C" void GArrayDataBase_Reserve_36d40(Struct_140d7c720* self, void* pheapAddr, unsigned long long newCapacity);  // 140d36d40
extern "C" void GArray_CopyFilterDescs(char* dst, unsigned long long n, char* src);  // 140d31650

namespace {
inline char* streamOf(char* a2) {
    char* s = ((Struct_streamOf_a0*)a2)->unk3E8;
    return s ? s : (char*)&((Struct_streamOf_a0*)a2)->unk48[0];
}
inline unsigned char readU8(char* s) {
    unsigned pos = *(unsigned*)&((Struct_140d271d0*)s)->bufferPosition;
    int avail = *(int*)&((Struct_140d271d0*)s)->bufferedSize - (int)pos;
    s[0x29] = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer1(s);
        pos = *(unsigned*)&((Struct_140d271d0*)s)->bufferPosition;
    }
    unsigned char b = *(unsigned char*)(*(char**)&((Struct_140d271d0*)s)->buffer + pos);
    *(unsigned*)&((Struct_140d271d0*)s)->bufferPosition = pos + 1;
    return b;
}
}

extern "C" char sub_140dda3c0(GFxButtonRecord* buttonRecord /* src: GUESS (medium) */, GFxLoadProcess* p /* name src: FO4_PDB */, int tagType /* name src: FO4_PDB */) {
    char* s0 = streamOf((char*)p);
    unsigned char flags = readU8(s0);
    if (!flags)
        return 0;
    char* s = streamOf((char*)p);
    GFxLogBase_LogParse_634c0(s, "-- action record:  ");
    buttonRecord->Flags = 0;
    if (flags & 8) {
        buttonRecord->Flags = 1;
        GFxLogBase_LogParse_634c0(s, "HitTest ");
    }
    if (flags & 4) {
        *(char*)&buttonRecord->Flags |= 2;
        GFxLogBase_LogParse_634c0(s, "Down ");
    }
    if (flags & 2) {
        *(char*)&buttonRecord->Flags |= 4;
        GFxLogBase_LogParse_634c0(s, "Over ");
    }
    if (flags & 1) {
        *(char*)&buttonRecord->Flags |= 8;
        GFxLogBase_LogParse_634c0(s, "Up ");
    }
    GFxLogBase_LogParse_634c0(s, "\n");
    Struct_140d271d0* s2 = (Struct_140d271d0*)streamOf((char*)p);
    unsigned pos = s2->bufferPosition;
    int avail = s2->bufferedSize - (int)pos;
    s2->unusedBitCount = 0;
    if (avail < 2) {
        GFxStream_PopulateBuffer(s2, 2);
        pos = s2->bufferPosition;
    }
    char* buf = (char*)s2->buffer;
    unsigned hi = *(unsigned char*)(buf + (pos + 1));
    unsigned lo = *(unsigned char*)(buf + pos);
    s2->bufferPosition = pos + 2;
    unsigned charId = (hi << 8) | lo;
    ((*(unsigned int*)&buttonRecord->CharacterId)) = charId;
    buttonRecord->ButtonLayer = GFxLoadProcess_ReadU16((char*)p);
    GFxStream_ReadMatrix(s, &buttonRecord->ButtonMatrix);
    GFxLogBase_LogParse_634c0(s, "   CharId = %d, ButtonLayer = %d\n", charId, (unsigned)buttonRecord->ButtonLayer);
    GFxLogBase_LogParse_634c0(s, "   mat:\n");
    if (tagType == 0x22) {
        GFxStream_ReadCxformRgba(s, (float*)&buttonRecord->ButtonCxform);
        GFxLogBase_LogParse_634c0(s, "   cxform:\n");
    }
    if (flags & 0x10) {
        GFxLogBase_LogParse_634c0(s, "   HasFilters\n");
        char arr[4 * 0x9c];
        Struct_140dda3c0_rec* rec = (Struct_140dda3c0_rec*)arr;
        for (int i = 0; i < 4; i++) {
            rec->mode = 0;
            rec->blurX = 0x40a00000;
            rec->blurY = 0x40a00000;
            *(unsigned long long*)rec->passes = 1;
            rec->unk1C = 0;
            rec->strength = 0x3f800000;
            GRenderer_Cxform_ctor((char*)((Struct_140dda3c0_rec_2*)rec)->colorTransform);
            ++rec;
        }
        unsigned n = ReadFilterList(s, arr, 4);
        if (n) {
            Struct_140d7c720* v = (Struct_140d7c720*)buttonRecord;
            GArrayData_Resize_36ed0((long long*)v, 0);
            unsigned long long cnt = v->filterCount;
            unsigned long long cap = v->filterCapacity;
            unsigned long long want = (unsigned long long)n + cnt;
            if (want >= cnt) {
                if (want >= cap)
                    GArrayDataBase_Reserve_36d40(v, v, want + (want >> 2));
            } else if (want < (cap >> 1)) {
                GArrayDataBase_Reserve_36d40(v, v, want);
            }
            v->filterCount = (long long)want;
            GArray_CopyFilterDescs((char*)&((Struct_140dda3c0_unk00_el*)v->filters)[cnt], n, arr);
        }
    }
    if (flags & 0x20) {
        unsigned char b = readU8(s);
        unsigned char e = b;
        if ((unsigned char)(b - 1) > 0xd)
            e = 1;
        buttonRecord->BlendMode = e;
        GFxLogBase_LogParse_634c0(s, "   HasBlending, %d\n", (unsigned)e);
    } else {
        buttonRecord->BlendMode = 0;
    }
    return 1;
}
