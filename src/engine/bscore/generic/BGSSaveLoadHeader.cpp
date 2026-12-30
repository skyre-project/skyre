// BGSSaveLoadHeader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadHeader.h
#include "types/BGSSaveLoadHeader.h"
#include "types/NiRefObject.h"
#include "types/BGSSaveLoadManager.h"
#include "types/BSSaveDataSystemUtilityFile.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiBinaryStream.h"
#include "global_names.h"  // global names
#include "skd_ints.h"
#include "types/BGSSaveLoadFileEntry.h"
namespace {
// Struct_14061e9e0_racePtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061e9e0_racePtr {
    unsigned char _pad_0[0x158];
    void* raceForm;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14061e9e0_racePtr) == 0x160, "Struct_14061e9e0_racePtr layout");
}
namespace {
// Struct_14061e9e0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061e9e0_a1_2 {
    unsigned char _pad_0[0xBB0];
    void* fileName;  // BB0  src: GUESS (medium)
    unsigned char _pad_BB8[0x10];
    unsigned short version;  // BC8  src: GUESS (medium)
    unsigned char _pad_BCA[0x6];
};
static_assert(sizeof(Struct_14061e9e0_a1_2) == 0xBD0, "Struct_14061e9e0_a1_2 layout");
}
struct BGSSaveLoadManager;
namespace {
// Struct_14061e9e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061e9e0_a1 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x38];
    int unk58;  // 58
    unsigned char _pad_5C[0x114];
    int unk170;  // 170
    unsigned char _pad_174[0xA3C];
    void* unkBB0;  // BB0
    unsigned char _pad_BB8[0x10];
    unsigned short unkBC8;  // BC8
    unsigned char _pad_BCA[0x6];
};
static_assert(sizeof(Struct_14061e9e0_a1) == 0xBD0, "Struct_14061e9e0_a1 layout");
}
struct BGSSaveGameBuffer {
    void* buffer;
    unsigned int size;
    unsigned int pos;
    unsigned int unk10;
    unsigned int writtenSize;
};
extern "C" const char* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" uint16_t TESActorBase_GetSex(void* self);  // 1403afeb0
extern "C" unsigned int GetGlobal_23450(void* a1);  // 140623450
extern "C" unsigned int sub_140624d30(void* self);
extern "C" char* BGSSaveGameBuffer_ctor(BGSSaveGameBuffer* a);  // 140639900
extern "C" void BGSSaveGameBuffer_dtor(BGSSaveGameBuffer* self);  // 140639920
extern "C" long long BGSSaveGameBuffer_Save_39990(BGSSaveGameBuffer* self, NiBinaryStream* apFile);  // 140639990
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* buf, const char* s, unsigned int a3);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned int n, unsigned int elementSize, unsigned int a5);  // 140639f00
extern "C" void BSGraphics_SetupBufferedScreenshot(void** a1, unsigned int a2);  // 140665d30
extern "C" void sub_140665eb0(void* objPtr, unsigned int a2, NiBinaryStream* callbackObj);
extern "C" uint16_t Actor_GetLevel(void* a);  // 1406797a0
extern "C" __int64 CharacterProgression_GetLevelInfo(void* self, unsigned int* outValue, float* outFloat);  // 14078dc60
extern "C" long long sub_14153c960(void* holder, void* out);
extern "C" void* crt_memset(void* dest, int Val, size_t Size);  // 1415a97f8
extern "C" char* DAT_1420b53d8;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" uint8_t DAT_1420b5518;
extern "C" char* DAT_142077cc0;
extern "C" uint32_t DAT_143275658[];
namespace {

struct SaveBufGuard {
    BGSSaveGameBuffer buf;
    __forceinline SaveBufGuard() {
        BGSSaveGameBuffer_ctor(&buf);
    }
    __forceinline ~SaveBufGuard() {
        BGSSaveGameBuffer_dtor(&buf);
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((void(__fastcall*)(RefObj*))((const NiRefObject_vtbl*)p->vtbl)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

__forceinline void WriteData(BGSSaveGameBuffer* buf, const void* src, unsigned int sz) {
    BGSSaveGameBuffer_SaveDataEndian(buf, src, sz, sz, 0);
}

}
struct BGSLoadGameBuffer;
struct NiBinaryStream;
namespace {
// Struct_14061ee40_src_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061ee40_src_2 {
    unsigned char _pad_0[0xBC8];
    unsigned short unkBC8;              // BC8
    char unkBCA;                        // BCA
    unsigned char _pad_BCB[0x1];
};
static_assert(sizeof(Struct_14061ee40_src_2) == 0xBCC, "Struct_14061ee40_src_2 layout");
}
namespace {
// Struct_14061ee40_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061ee40_src {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x40];
    int unk58;  // 58
    unsigned char _pad_5C[0x114];
    int unk170;  // 170
    unsigned char _pad_174[0xA54];
    unsigned short unkBC8;              // BC8
    char unkBCA;                        // BCA
    unsigned char _pad_BCB[0x5];
};
static_assert(sizeof(Struct_14061ee40_src) == 0xBD0, "Struct_14061ee40_src layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned short sub_1406148f0(void* a);
extern "C" BGSLoadGameBuffer* BGSLoadGameBuffer_ctor(void* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(BGSLoadGameBuffer* self);  // 140637850
extern "C" void BGSLoadGameBuffer_Load_378a0(BGSLoadGameBuffer* a, NiBinaryStream* b);  // 1406378a0
extern "C" void sub_14061efe0(BGSLoadGameBuffer* a, void* b);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_141a41400;
namespace {
struct TagRestore {
    int* p;
    int old;
    ~TagRestore() { *p = old; }
};
typedef int (*ReadFn)(char*, char*, unsigned int, int*, int);
}

// sub_14061e9e0  name: BGSSaveLoadHeader::SaveHeader  // src: LE_MAP (?SaveHeader@BGSSaveLoadHeader@@SAXPAVBGSSaveLoadFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14061e9e0: writes the savegame header via BGSSaveGameBuffer
// static
unsigned int BGSSaveLoadHeader::SaveHeader(BSSaveDataSystemUtilityFile* saveFile /* src: GUESS (medium) */) {
    SKD_FN(14061e9e0);
    int startPos = saveFile->auxTrueFilePos;
    if (startPos == -1)
        startPos = saveFile->trueFilePos;

    const char* magic = pSaveGameHeaderString;
    size_t len = -1;
    do {
        ++len;
    } while (magic[len] != 0);

    int count = 1;
    typedef int(__fastcall * WriteFn)(char*, const char*, unsigned int, int*, int);
    *(int*)&saveFile->_absoluteCurrentPos += (((WriteFn)(unsigned long long)saveFile->_writeFn))((char*)saveFile, magic, len, &count, 1);

    SaveBufGuard saveBuf;

    unsigned int v24 = GetGlobal_23450(pSaveLoadManager);
    WriteData(&saveBuf.buf, &v24, 4);

    unsigned int v25 = sub_140624d30(pSaveLoadManager);
    WriteData(&saveBuf.buf, &v25, 4);

    const char* name = TESObjectREFR_GetBaseFullName(g_pPlayer);
    BGSSaveGameBuffer_SaveString(&saveBuf.buf, name, 0);

    unsigned int level = Actor_GetLevel(g_pPlayer);
    WriteData(&saveBuf.buf, &level, 4);

    char cellName[272];
    pSaveLoadManager->GetPlayerLocationName(cellName);
    BGSSaveGameBuffer_SaveString(&saveBuf.buf, cellName, 0);

    char gameDate[320];
    pSaveLoadManager->GetPlayTimeString(gameDate, true);
    BGSSaveGameBuffer_SaveString(&saveBuf.buf, gameDate, 0);

    Struct_14061e9e0_racePtr* racePtr = (Struct_14061e9e0_racePtr*)*(char**)&g_pPlayer->data.objectReference;
    void* raceForm = racePtr->raceForm;
    const char* raceEdid = (*(const char*(__fastcall**)(void*))(*(char**)raceForm + 0x190))(raceForm);
    BGSSaveGameBuffer_SaveString(&saveBuf.buf, raceEdid, 0);

    uint16_t sex = TESActorBase_GetSex(racePtr);
    WriteData(&saveBuf.buf, &sex, 2);

    unsigned int exp1 = 0;
    float exp2 = 0.0f;
    CharacterProgression_GetLevelInfo(g_pPlayer->skills, &exp1, &exp2);
    WriteData(&saveBuf.buf, &exp1, 4);
    WriteData(&saveBuf.buf, &exp2, 4);

    SYSTEMTIME sysTime;
    FILETIME localFt;
    FILETIME utcFt;
    GetLocalTime(&sysTime);
    SystemTimeToFileTime(&sysTime, &localFt);
    LocalFileTimeToFileTime(&localFt, &utcFt);
    FILETIME ftCopy = utcFt;
    WriteData(&saveBuf.buf, &ftCopy.dwLowDateTime, 4);
    WriteData(&saveBuf.buf, &ftCopy.dwHighDateTime, 4);

    char bmpPath[272];
    crt_memset(bmpPath, 0, 0x104);
    if (bOutputSaveGameScreenshot_SaveGame != 0) {
        strcpy_s(bmpPath, 0x104, sLocalSavePath_General);
        const char* subPath = "";
        if (((Struct_14061e9e0_a1_2*)saveFile)->fileName != nullptr)
            subPath = (const char*)(((Struct_14061e9e0_a1_2*)saveFile)->fileName);
        strcat_s(bmpPath, 0x104, subPath);
        strcat_s(bmpPath, 0x104, ".bmp");
    }

    uint32_t shotDims[2];
    *(uint64_t*)shotDims = *(uint64_t*)g_BGSSaveLoadHeader_SaveHeader_qword;

    SmartPtr sp;
    BSGraphics_SetupBufferedScreenshot((void**)&sp.p, 0x4B);

    RefObj* tmp1 = sp.p;
    if (tmp1)
        _InterlockedIncrement(&tmp1->refCount);
    sub_14153c960(&tmp1, shotDims);

    WriteData(&saveBuf.buf, &shotDims[0], 4);
    WriteData(&saveBuf.buf, &shotDims[1], 4);

    uint16_t ver = (((Struct_14061e9e0_a1_2*)saveFile)->version);
    WriteData(&saveBuf.buf, &ver, 2);

    BGSSaveGameBuffer_Save_39990(&saveBuf.buf, saveFile);

    if (shotDims[0] != g_BGSSaveLoadHeader_SaveHeader_qword[0] || shotDims[1] != g_BGSSaveLoadHeader_SaveHeader_qword[1]) {
        RefObj* tmp2 = sp.p;
        if (tmp2)
            _InterlockedIncrement(&tmp2->refCount);
        sub_140665eb0(&tmp2, saveBuf.buf.writtenSize, saveFile);
    }

    int endPos = saveFile->auxTrueFilePos;
    if (endPos == -1)
        endPos = saveFile->trueFilePos;

    return endPos - startPos;
}

// sub_14061ee40  name: BGSSaveLoadHeader::LoadHeaderData  // src: FO4_PDB (?LoadHeaderData@BGSSaveLoadHeader@@SAXPEAVBGSSaveLoadFile@@AEAVBGSSaveLoadFileEntry@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 3.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_14061ee40: TLS-tagged read/validate pass over a1 into a2 (retail 1.7.104.0).
// static
void BGSSaveLoadHeader::LoadHeaderData(BSSaveDataSystemUtilityFile* src /* src: GUESS (medium) */, BGSSaveLoadFileEntry* dst /* src: GUESS (medium) */) {
    SKD_FN(14061ee40);
    // TLS tag slot; saved value is restored on exit by TagRestore
    int* tagSlot = (int*)&core1_tlsAllocTag;  // src: GUESS (medium)
    int savedTag = *tagSlot;  // src: GUESS (medium)
    TagRestore guard = {tagSlot, savedTag};
    *tagSlot = 0x5B;
    char entry[40];  // src: GUESS (low)
    BGSLoadGameBuffer_ctor(entry);
    int prevTag = *tagSlot;  // src: GUESS (medium)
    *tagSlot = 0x5B;
    src->seek_6(0, kInt32_0);
    char buf[312];  // src: GUESS (medium)
    ((void* (*)(void* d, int c, unsigned long long n))crt_memset)(buf, 0, 0x104);
    u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    do {
        ++len;
    } while (pSaveGameHeaderString[len]);
    int flag = 1;  // src: GUESS (low)
    *(int*)&src->_absoluteCurrentPos += ((ReadFn)src->_readFn)((char*)src, buf, len, &flag, 1);
    unsigned char* p = (unsigned char*)buf;  // src: GUESS (medium)
    // compare buf against DAT_1420b53d8 byte by byte
    ptrdiff_t delta = pSaveGameHeaderString - (char*)buf;  // src: GUESS (medium)
    int expectedByte, diff;  // src: GUESS (low)
    do {
        expectedByte = p[delta];
        diff = *p - expectedByte;
        if (diff)
            break;
        ++p;
    } while (expectedByte);
    if (!diff)
        BGSLoadGameBuffer_Load_378a0((BGSLoadGameBuffer*)entry, src);
    *tagSlot = prevTag;
    if (!diff) {
        sub_14061efe0((BGSLoadGameBuffer*)entry, dst);
        if (dst->saveVersion >= 7) {
            int level = src->auxTrueFilePos;  // src: GUESS (low)
            if (level == -1)
                level = src->trueFilePos;
            dst->screenshotOffset = level;
        }
        (((Struct_14061ee40_src_2*)src)->unkBC8) = sub_1406148f0(dst);
        if (!sub_1406148f0(dst))
            (((Struct_14061ee40_src_2*)src)->unkBCA) = 1;
    }
    BGSLoadGameBuffer_dtor((BGSLoadGameBuffer*)entry);
}
