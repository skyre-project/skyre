// BSSaveDataSystemUtility -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSaveDataSystemUtility/BSSaveDataSystemUtility.cpp, src/game/misc/BSSaveDataSystemUtility/BSSaveDataSystemUtility_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSource (the family header of BSTEventSource<BSSaveDataEvent>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSource=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEventSource.h"

struct BSSaveDataSystemUtility;

struct BSSaveDataSystemUtility_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSaveDataSystemUtility* self, unsigned int flags);
    /* 001 */ bool (*CreateSaveDirectory)(BSSaveDataSystemUtility* self, const char* pathName, bool ignoreINI);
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
static_assert(sizeof(BSSaveDataSystemUtility_vtbl) == 0xC0, "BSSaveDataSystemUtility vtable");

struct BSSaveDataSystemUtility : public BSTEventSource {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSaveDataSystemUtility();          // slot 000
    virtual bool CreateSaveDirectory(const char* pathName, bool ignoreINI); // slot 001
    virtual int PrepareFileSavePath(const char* fileName, char* dstPath, char tmpSave, char ignoreINI); // slot 002  signature: slot_sigs.csv (sigunify)
    virtual void Unk_03();                              // slot 003  signature unknown
    virtual void Unk_04();                              // slot 004  signature unknown
    virtual void Unk_05AE();                            // slot 005  signature unknown
    virtual void Unk_06AE();                            // slot 006  signature unknown
    virtual void Unk_07AE();                            // slot 007  signature unknown
    virtual void Unk_08AE();                            // slot 008  signature unknown
    virtual void Unk_09AE();                            // slot 009  signature unknown
    virtual void Unk_0AAE();                            // slot 00A  signature unknown
    virtual void** Unk_0B(void** outFile, const char* path, unsigned int mode); // slot 00B  signature: slot_sigs.csv (sigunify)
    virtual unsigned int Unk_0C(const char* searchPattern, char* entries, unsigned int maxEntries); // slot 00C  signature: slot_sigs.csv (sigunify)
    virtual void Unk_0D(long long* handle, void* ctx);  // slot 00D  signature: slot_sigs.csv (sigunify)
    virtual void* Unk_0E(char* obj);                    // slot 00E  signature: slot_sigs.csv (sigunify)
    virtual void Unk_0F(const char* path, void* source); // slot 00F  signature: slot_sigs.csv (sigunify)
    virtual void Unk_10(void* a2, void* a3, void* a4, void* a5); // slot 010  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 1 retail implementation(s) read no more)
    virtual void Unk_11();                              // slot 011  signature unknown
    virtual void vf12();                                // slot 012  signature unknown
    virtual void vf13();                                // slot 013  signature unknown
    virtual void vf14();                                // slot 014  signature unknown
    virtual void vf15();                                // slot 015  signature unknown
    virtual void vf16();                                // slot 016  signature unknown
    virtual void vf17();                                // slot 017  signature unknown

    // flat union member was: const BSSaveDataSystemUtility_vtbl* vtbl;     // classhdr: vtable access

    uint8_t unk060;                           // 60  std::uint8_t
    uint8_t pad061;                           // 61  std::uint8_t
    uint16_t pad062;                          // 62  std::uint16_t
    uint32_t currentCharacterID;              // 64  std::uint32_t
    uint8_t unk068;                           // 68  std::uint8_t
    uint8_t pad069;                           // 69  std::uint8_t
    uint16_t pad06A;                          // 6A  std::uint16_t
    uint32_t pad06C;                          // 6C  std::uint32_t
    unsigned char entry[0x1A0];                         // 70  Entry
    uint32_t unk210;                          // 210  std::uint32_t
    uint32_t pad214;                          // 214  std::uint32_t
    uint64_t unk218;                          // 218  std::uint64_t
    uint64_t unk220;                          // 220  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Construct_14159aa30();              // sub_14159aa30
    SKD_METHOD unsigned int Unk_0A(void* data /* src: GUESS (low) */); // sub_14159ab30
    SKD_METHOD void* Construct();                       // sub_14159b0c0
    SKD_METHOD BSSaveDataSystemUtility* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_14159b320
    __declspec(noinline) void ReleaseHandles();                   // sub_14159b260
};

static_assert(sizeof(BSSaveDataSystemUtility) == 0x228, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, sinks) == 0x08, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, pendingRegisters) == 0x20, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, pendingUnregisters) == 0x38, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, lock) == 0x50, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, notifying) == 0x58, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, pad51) == 0x59, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, pad52) == 0x5A, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, pad54) == 0x5C, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, unk060) == 0x60, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, pad061) == 0x61, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, pad062) == 0x62, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, currentCharacterID) == 0x64, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, unk068) == 0x68, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, pad069) == 0x69, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, pad06A) == 0x6A, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, pad06C) == 0x6C, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, entry) == 0x70, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, unk210) == 0x210, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, pad214) == 0x214, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, unk218) == 0x218, "BSSaveDataSystemUtility layout");
static_assert(offsetof(BSSaveDataSystemUtility, unk220) == 0x220, "BSSaveDataSystemUtility layout");
