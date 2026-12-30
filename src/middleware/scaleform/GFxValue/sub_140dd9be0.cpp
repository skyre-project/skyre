// name: GFxButtonCharacterDef::Read  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.622, 9 matched callees agree; declared void GFxButtonCharacterDef::Read(GFxLoadProcess *,GFxTagType))
// sub_140dd9be0: Scaleform GFx button loader -- reads DefineButton (tag 7) / DefineButton2 (0x22) records into the
// sorted 0x60-byte record array at +0x28 and the 32-byte action array at +0x40; tag 0x11 -> sub_140ddb830.
// Checked against the asm (record copy uses unaligned 16-byte members, as retail movups).
#include "types/GFxLoadProcess.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d271d0.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dd9be0_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dd9be0_data_el {
    unsigned char unk00[0x18];          // 00
    unsigned char unk18[0x8];           // 18
};
}

namespace {
// Struct_140dd9be0_s2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd9be0_s2 {
    unsigned char _pad_0[0x4C];
    unsigned int bufferPos;                 // 4C  src: GUESS (medium)
    unsigned int bufferedSize;                 // 50  src: GUESS (medium)
    unsigned int filePos;                 // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd9be0_s2) == 0x58, "Struct_140dd9be0_s2 layout");
}

namespace {
// Struct_140dd9be0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxButtonCharacterDef, field names from there)
struct Struct_140dd9be0_a1 {
    unsigned char _pad_0[0x20];
    char unk20;  // 20
    unsigned char _pad_21[0x7];
    unsigned char buttonRecords[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long count;           // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char ButtonActions_Data[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned long long ButtonActions_Size;           // 48
};
static_assert(sizeof(Struct_140dd9be0_a1) == 0x50, "Struct_140dd9be0_a1 layout");
}

namespace {

struct Q16 {
    float v[4];
};

struct SkyArr32 {
    char* data;
    unsigned long long size;
    unsigned long long cap;
};

struct ButtonRecord {
    char* data;
    unsigned long long size;
    unsigned long long cap;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    Q16 m30;
    Q16 m40;
    int f50;
    unsigned short f54;
    int f58;
    char f5c;
};

}  // namespace

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" int GFxStream_GetTagEndPosition(char* stream);  // 140d78120
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" long long GFxStream_SetPosition(char* self, int position);  // 140d79cc0
extern "C" void GArray_GFxFilterDesc_Append(long long* self, char* src, unsigned long long count);  // 140dd6ee0
extern "C" void GConstructorMov_GFxButtonAction_DestructArray(void* recordBase, unsigned long long recordCount);  // 140dd70b0
extern "C" char* sub_140dd8870(char* a);
extern "C" void GFxButtonAction_Read(char* self, char* a2, int tagType, unsigned long long actionLength);  // 140dd9ac0: a4 zero-extended 32-bit length
// sub_140dda3c0: r9 only reaches its variadic parse-log calls (formats take no args); retail leaves it unset, we pass 0
extern "C" unsigned char GFxButtonRecord_Read(void* a1, char* a2, int a3, unsigned long long unused);  // 140dda3c0
extern "C" __int64 GFxLoadProcess_ReadU8(char* self);  // 140dda710
extern "C" void GArrayDataBase_GFxButtonAction_Reserve(long long* self, long long pheapAddr, unsigned long long newCapacity);  // 140ddb050
extern "C" void GArrayDataBase_GFxButtonRecord_Reserve(long long* self, void* pheapAddr, unsigned long long newCapacity);  // 140ddb0f0
extern "C" void sub_140ddb190(SkyArr32* a, unsigned long long n);
extern "C" void SkipButtonSoundDef(char* loadProcess);  // 140ddb830
extern "C" int Scaleform_GFx_LoadProcess_Tell(char* process);  // 140ddba90

namespace {

__forceinline void FreeBuf(void* ptr) {
    GMemoryHeap* alloc = GMemory_pGlobalHeap;
    alloc->vtbl->Free(alloc, ptr);
}

__forceinline void InitRecord(ButtonRecord* rec) {
    rec->data = nullptr;
    rec->size = 0;
    rec->cap = 0;
    GFxMatrix2D_SetIdentity((unsigned long long*)&rec->f18);
    GRenderer_Cxform_ctor((char*)&rec->m30);
    rec->f50 = 0x40000;
    rec->f5c = 0;
}

__forceinline void CopyRecordFields(ButtonRecord* dst, const ButtonRecord* src) {
    dst->data = nullptr;
    dst->size = 0;
    dst->cap = 0;
    GArray_GFxFilterDesc_Append((long long*)dst, src->data, src->size);
    dst->f18 = src->f18;
    dst->f1c = src->f1c;
    dst->f20 = src->f20;
    dst->f24 = src->f24;
    dst->f28 = src->f28;
    dst->f2c = src->f2c;
    dst->m30 = src->m30;
    dst->m40 = src->m40;
    dst->f50 = src->f50;
    dst->f54 = src->f54;
    dst->f58 = src->f58;
    dst->f5c = src->f5c;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd9be0(Struct_140dd9be0_a1* buttonDef /* src: GUESS (low) */, GFxLoadProcess* process /* src: GUESS (medium) */, int tagType /* name src: FO4_PDB */) {
    ButtonRecord rec;

    if (tagType == 7) {
        InitRecord(&rec);
        if (GFxButtonRecord_Read(&rec, (char*)process, 7, 0)) {
            SkyArr32* arr = (SkyArr32*)&buttonDef->buttonRecords;
            do {
                unsigned long long count = buttonDef->count;
                unsigned int idx = 0;
                if (count) {
                    ButtonRecord* base = (ButtonRecord*)arr->data;
                    unsigned long long i = 0;
                    do {
                        if (base[i].f54 > rec.f54)
                            break;
                        ++idx;
                        i = idx;
                    } while (i < count);
                }
                unsigned long long oldSize = arr->size;
                unsigned long long insIdx = idx;
                unsigned long long newSize = oldSize + 1;
                if (newSize < oldSize) {
                    ButtonRecord* cur = (ButtonRecord*)(arr->data + oldSize * sizeof(ButtonRecord) - sizeof(ButtonRecord));
                    unsigned long long rem = oldSize - newSize;
                    if (oldSize != newSize) {
                        do {
                            FreeBuf(cur->data);
                            --cur;
                            --rem;
                        } while (rem);
                    }
                    if (newSize < (arr->cap >> 1))
                        GArrayDataBase_GFxButtonRecord_Reserve((long long*)arr, arr, newSize);
                } else {
                    if (newSize >= arr->cap)
                        GArrayDataBase_GFxButtonRecord_Reserve((long long*)arr, arr, newSize + (newSize >> 2));
                }
                arr->size = newSize;
                if (newSize > oldSize) {
                    ButtonRecord* last = (ButtonRecord*)(arr->data + oldSize * sizeof(ButtonRecord));
                    InitRecord(last);
                    newSize = arr->size;
                }
                if (insIdx < newSize - 1) {
                    ButtonRecord* pos = (ButtonRecord*)(arr->data + insIdx * sizeof(ButtonRecord));
                    memmove(pos + 1, pos, (newSize - insIdx) * sizeof(ButtonRecord) - sizeof(ButtonRecord));
                }
                ButtonRecord* target = (ButtonRecord*)(arr->data + insIdx * sizeof(ButtonRecord));
                CopyRecordFields(target, &rec);
                FreeBuf(rec.data);
                InitRecord(&rec);
            } while (GFxButtonRecord_Read(&rec, (char*)process, 7, 0));
        }
        FreeBuf(rec.data);
        SkyArr32* actArr = (SkyArr32*)&buttonDef->ButtonActions_Data;
        sub_140ddb190(actArr, actArr->size + 1);
        char* s1 = (char*)process->pAltStream;
        if (!s1)
            s1 = (char*)&process->ProcessInfo_Stream___vftable;
        int tagEndPosition = GFxStream_GetTagEndPosition(s1);
        Struct_140dd9be0_s2* s2 = (Struct_140dd9be0_s2*)(char*)process->pAltStream;
        if (!s2)
            s2 = (Struct_140dd9be0_s2*)&process->ProcessInfo_Stream___vftable;
        unsigned int actionLength = s2->bufferedSize - s2->filePos - s2->bufferPos + tagEndPosition;
        GFxButtonAction_Read(actArr->data - 0x20 + (actArr->size << 5), (char*)s2, 7, actionLength);
    } else if (tagType == 0x11) {
        SkipButtonSoundDef((char*)process);
    } else if (tagType == 0x22) {
        buttonDef->unk20 = (unsigned char)GFxLoadProcess_ReadU8((char*)process) != 0;
        unsigned int skipOffset = GFxLoadProcess_ReadU16((char*)process);
        Struct_140d271d0* stream = (Struct_140d271d0*)(char*)process->pAltStream;
        if (!stream)
            stream = (Struct_140d271d0*)&process->ProcessInfo_Stream___vftable;
        int offsetPos = (int)(skipOffset - 2) + (stream->filePosition - stream->bufferedSize + (int)stream->bufferPosition);
        InitRecord(&rec);
        if (GFxButtonRecord_Read(&rec, (char*)process, 0x22, 0)) {
            SkyArr32* arr = (SkyArr32*)&buttonDef->buttonRecords;
            do {
                unsigned long long count = buttonDef->count;
                unsigned int idx = 0;
                if (count) {
                    ButtonRecord* base = (ButtonRecord*)arr->data;
                    unsigned long long i = 0;
                    do {
                        if (base[i].f54 > rec.f54)
                            break;
                        ++idx;
                        i = idx;
                    } while (i < count);
                }
                unsigned long long oldSize = arr->size;
                unsigned long long insIdx = idx;
                unsigned long long newSize = oldSize + 1;
                if (newSize < oldSize) {
                    ButtonRecord* cur = (ButtonRecord*)(arr->data + oldSize * sizeof(ButtonRecord) - sizeof(ButtonRecord));
                    unsigned long long rem = oldSize - newSize;
                    if (oldSize != newSize) {
                        do {
                            FreeBuf(cur->data);
                            --cur;
                            --rem;
                        } while (rem);
                    }
                    if (newSize < (arr->cap >> 1))
                        GArrayDataBase_GFxButtonRecord_Reserve((long long*)arr, arr, newSize);
                } else {
                    if (newSize >= arr->cap)
                        GArrayDataBase_GFxButtonRecord_Reserve((long long*)arr, arr, newSize + (newSize >> 2));
                }
                arr->size = newSize;
                if (newSize > oldSize) {
                    ButtonRecord* last = (ButtonRecord*)(arr->data + oldSize * sizeof(ButtonRecord));
                    InitRecord(last);
                    newSize = arr->size;
                }
                if (insIdx < newSize - 1) {
                    ButtonRecord* pos = (ButtonRecord*)(arr->data + insIdx * sizeof(ButtonRecord));
                    memmove(pos + 1, pos, (newSize - insIdx) * sizeof(ButtonRecord) - sizeof(ButtonRecord));
                }
                ButtonRecord* target = (ButtonRecord*)(arr->data + insIdx * sizeof(ButtonRecord));
                CopyRecordFields(target, &rec);
                FreeBuf(rec.data);
                InitRecord(&rec);
            } while (GFxButtonRecord_Read(&rec, (char*)process, 0x22, 0));
        }
        FreeBuf(rec.data);
        if (skipOffset > 0) {
            char* s0 = (char*)process->pAltStream;
            if (!s0)
                s0 = (char*)&process->ProcessInfo_Stream___vftable;
            GFxStream_SetPosition(s0, offsetPos);
            SkyArr32* actArr = (SkyArr32*)&buttonDef->ButtonActions_Data;
            for (;;) {
                Struct_140d271d0* s = (Struct_140d271d0*)(char*)process->pAltStream;
                if (!s)
                    s = (Struct_140d271d0*)&process->ProcessInfo_Stream___vftable;
                unsigned int pos = s->bufferPosition;
                int avail = s->bufferedSize - (int)pos;
                s->unusedBitCount = 0;
                if (avail < 2) {
                    GFxStream_PopulateBuffer(s, 2);
                    pos = s->bufferPosition;
                }
                unsigned char* buf = (unsigned char*)s->buffer;
                unsigned int nextOff = ((unsigned int)buf[pos + 1] << 8) | (unsigned int)buf[pos];
                s->bufferPosition = pos + 2;
                int curPos = Scaleform_GFx_LoadProcess_Tell((char*)process);
                unsigned long long newActSize = buttonDef->ButtonActions_Size + 1;
                unsigned long long oldActSize = actArr->size;
                int targetPos = curPos + (int)nextOff;
                if (newActSize < oldActSize) {
                    GConstructorMov_GFxButtonAction_DestructArray((char*)&((Struct_140dd9be0_data_el*)actArr->data)[newActSize], oldActSize - newActSize);
                    if (newActSize < (actArr->cap >> 1))
                        GArrayDataBase_GFxButtonAction_Reserve((long long*)actArr, (long long)actArr, newActSize);
                } else {
                    if (newActSize >= actArr->cap)
                        GArrayDataBase_GFxButtonAction_Reserve((long long*)actArr, (long long)actArr, newActSize + (newActSize >> 2));
                }
                actArr->size = newActSize;
                if (newActSize > oldActSize) {
                    unsigned long long diff = newActSize - oldActSize;
                    if (diff) {
                        unsigned long long* p = (unsigned long long*)&((Struct_140dd9be0_data_el*)actArr->data)[oldActSize].unk18[0];
                        do {
                            p[-2] = 0;
                            p[-1] = 0;
                            p[0] = 0;
                            p += 4;
                            --diff;
                        } while (diff);
                    }
                }
                unsigned int actLen;
                if (nextOff) {
                    actLen = nextOff - 2;
                } else {
                    char* s2 = (char*)process->pAltStream;
                    if (!s2)
                        s2 = (char*)&process->ProcessInfo_Stream___vftable;
                    int endPos = GFxStream_GetTagEndPosition(s2);
                    actLen = endPos - Scaleform_GFx_LoadProcess_Tell((char*)process);
                }
                char* log = sub_140dd8870((char*)process);
                GFxButtonAction_Read(actArr->data - 0x20 + (actArr->size << 5), log, 0x22, actLen);
                if (!nextOff)
                    break;
                char* s3 = (char*)process->pAltStream;
                if (!s3)
                    s3 = (char*)&process->ProcessInfo_Stream___vftable;
                int limitPos = GFxStream_GetTagEndPosition(s3);
                if (Scaleform_GFx_LoadProcess_Tell((char*)process) >= limitPos)
                    break;
                char* s4 = (char*)process->pAltStream;
                if (!s4)
                    s4 = (char*)&process->ProcessInfo_Stream___vftable;
                GFxStream_SetPosition(s4, targetPos - 2);
            }
        }
    }
}
