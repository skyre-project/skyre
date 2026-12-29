// BSWin32SaveDataSystemUtility -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32SaveDataSystemUtility/BSWin32SaveDataSystemUtility.cpp, src/engine/bsinput/BSWin32SaveDataSystemUtility/BSWin32SaveDataSystemUtility_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSSaveDataSystemUtility at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSSaveDataSystemUtility=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSSaveDataSystemUtility.h"

struct BSWin32SaveDataSystemUtility;

struct BSWin32SaveDataSystemUtility_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWin32SaveDataSystemUtility* self, unsigned int flags);
    /* 001 */ bool (*CreateSaveDirectory)(BSWin32SaveDataSystemUtility* self, const char* pathName, bool ignoreINI);
    /* 002 */ void* PrepareFileSavePath;
    /* 003 */ void* Unk_03;
    /* 004 */ void* Unk_04;
    /* 005 */ void* Unk_05AE;
    /* 006 */ void* Unk_06AE;
    /* 007 */ void* Unk_07AE;
    /* 008 */ void* Unk_08AE;
    /* 009 */ void* Unk_09AE;
    /* 00A */ void* Unk_0AAE;
    /* 00B */ void* Unk_0B;
    /* 00C */ void* Unk_0C;
    /* 00D */ void* Unk_0D;
    /* 00E */ void* Unk_0E;
    /* 00F */ void* Unk_0F;
    /* 010 */ void* Unk_10;
    /* 011 */ void* Unk_11;
    /* 012 */ void* vf12;
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
    /* 017 */ void* vf17;
};
static_assert(sizeof(BSWin32SaveDataSystemUtility_vtbl) == 0xC0, "BSWin32SaveDataSystemUtility vtable");

struct BSWin32SaveDataSystemUtility : public BSSaveDataSystemUtility {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32SaveDataSystemUtility();     // slot 000
    virtual bool CreateSaveDirectory(const char* pathName, bool ignoreINI) override; // slot 001  retail: sub_14159ca60
    virtual SKD_METHOD int PrepareFileSavePath(const char* fileName /* src: GUESS (high) */, char* dstPath /* src: GUESS (high) */, char tmpSave /* src: GUESS (medium) */, char ignoreINI /* src: GUESS (medium) */) override; // slot 002  sub_14159cac0
    virtual SKD_METHOD void** Unk_0B(void** outFile /* src: GUESS (high) */, const char* path /* src: GUESS (high) */, unsigned int mode /* src: GUESS (high) */) override; // slot 00B  sub_14159c730
    virtual SKD_METHOD unsigned int Unk_0C(const char* searchPattern /* src: GUESS (high) */, char* entries /* src: GUESS (medium) */, unsigned int maxEntries /* src: GUESS (high) */) override; // slot 00C  sub_14159c2a0
    virtual SKD_METHOD void Unk_0D(long long* handle /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */) override; // slot 00D  sub_14159c580
    virtual SKD_METHOD void* Unk_0E(char* obj /* src: GUESS (low) object whose vtable is dispatched */) override; // slot 00E  sub_14159c380
    virtual SKD_METHOD void Unk_0F(const char* path /* src: GUESS (high) */, void* source /* src: GUESS (low) */) override; // slot 00F  sub_14159c6a0
    virtual void vf12() override;                       // slot 012  retail: sub_14159c460
    virtual void vf17() override;                       // slot 017  retail: sub_14159cb90

    // flat union member was: const BSWin32SaveDataSystemUtility_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    static __declspec(noinline) BSWin32SaveDataSystemUtility* GetSingleton(); // sub_14159a8d0
    SKD_METHOD BSWin32SaveDataSystemUtility* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14159a970
    SKD_METHOD void WriteSaveFileAndNotify(long long* objRef /* src: GUESS (medium) */, void* source /* src: GUESS (low) */); // sub_14159c460
    SKD_METHOD int CreateSaveDirectory_14159ca60(char* pathBuf /* src: GUESS (medium) */, bool ignoreINI /* src: GUESS (high) */);                     // sub_14159ca60
    SKD_METHOD void LoadSaveDataFile(void* key /* src: GUESS (low) */, void* extra /* src: GUESS (low) */); // sub_14159cb90
    SKD_METHOD __int64 OpenSaveFile_9aad0(__int64 outFile /* src: GUESS (high) */, __int64 path /* src: GUESS (low) */, unsigned char mode /* src: GUESS (medium) */); // sub_14159aad0
    SKD_METHOD void dtor();                         // sub_14098ef20
};

static_assert(sizeof(BSWin32SaveDataSystemUtility) == 0x228, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, sinks) == 0x08, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, pendingRegisters) == 0x20, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, pendingUnregisters) == 0x38, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, lock) == 0x50, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, notifying) == 0x58, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, pad51) == 0x59, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, pad52) == 0x5A, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, pad54) == 0x5C, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, unk060) == 0x60, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, pad061) == 0x61, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, pad062) == 0x62, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, currentCharacterID) == 0x64, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, unk068) == 0x68, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, pad069) == 0x69, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, pad06A) == 0x6A, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, pad06C) == 0x6C, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, entry) == 0x70, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, unk210) == 0x210, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, pad214) == 0x214, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, unk218) == 0x218, "BSWin32SaveDataSystemUtility layout");
static_assert(offsetof(BSWin32SaveDataSystemUtility, unk220) == 0x220, "BSWin32SaveDataSystemUtility layout");
