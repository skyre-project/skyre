// BSSystemUtility -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSystemUtility.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSSystemUtility;

struct BSSystemUtility_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSystemUtility* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
    /* 002 */ void* vf2;
    /* 003 */ void* Unk_03;
    /* 004 */ void (*DoInitialize)(BSSystemUtility* self);
    /* 005 */ void* Unk_05;
    /* 006 */ void (*DoUpdate)(BSSystemUtility* self);
    /* 007 */ void* Unk_07;
    /* 008 */ void (*DoGetUserName)(BSSystemUtility* self, char* buffer, uint64_t size);
    /* 009 */ void* Unk_09;
    /* 00A */ void* Unk_0A;
    /* 00B */ void* Unk_0B;
    /* 00C */ void* Unk_0C;
    /* 00D */ void (*DoGetComputerName)(BSSystemUtility* self, char* buffer, uint64_t size);
    /* 00E */ void* Unk_0E;
    /* 00F */ void* Unk_0F;
    /* 010 */ void (*DoAuthenticateUser)(BSSystemUtility* self);
    /* 011 */ void* Unk_11;
    /* 012 */ void* Unk_12;
    /* 013 */ void* vf13;
};
static_assert(sizeof(BSSystemUtility_vtbl) == 0xA0, "BSSystemUtility vtable");

struct BSSystemUtility {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSystemUtility();                  // slot 000
    virtual void ProcessEvent();                        // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void Unk_03();                              // slot 003  signature unknown
    virtual void DoInitialize();                        // slot 004
    virtual void Unk_05();                               // slot 005  signature: slot_sigs.csv (sigunify)
    virtual void DoUpdate();                            // slot 006
    virtual void Unk_07();                              // slot 007  signature unknown
    virtual void DoGetUserName(char* buffer, uint64_t size); // slot 008
    virtual int Unk_09(char* buffer, unsigned long size); // slot 009  signature: slot_sigs.csv (sigunify)
    virtual void Unk_0A();                              // slot 00A  signature unknown
    virtual void Unk_0B();                              // slot 00B  signature unknown
    virtual void Unk_0C();                              // slot 00C  signature unknown
    virtual void DoGetComputerName(char* buffer, uint64_t size); // slot 00D
    virtual int Unk_0E(char* buffer, unsigned long size); // slot 00E  signature: slot_sigs.csv (sigunify)
    virtual void Unk_0F();                              // slot 00F  signature unknown
    virtual void DoAuthenticateUser();                  // slot 010
    virtual void Unk_11();                             // slot 011  signature: slot_sigs.csv (sigunify)
    virtual void Unk_12();                              // slot 012  signature unknown
    virtual bool vf13();                                // slot 013  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)

    // flat union member was: const BSSystemUtility_vtbl* vtbl;             // classhdr: vtable access

    clib::BSTArray<void*> sinks;              // 08  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 20  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 38  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 50  mutable BSSpinLock
    bool notifying;                           // 58
    uint8_t pad51;                            // 59  std::uint8_t
    uint16_t pad52;                           // 5A  std::uint16_t
    uint32_t pad54;                           // 5C  std::uint32_t
    uint64_t unk060[24];                      // 60  std::uint64_t [24]
    uint8_t unk120;                           // 120  std::uint8_t
    uint8_t isNonAsianRegion;                 // 121  std::uint8_t  // src: GUESS (confidence: medium) (set from the Steam country code, false for a list of Asian countries)
    uint16_t pad122;                          // 122  std::uint16_t
    uint32_t pad124;                          // 124  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destroy();                         // sub_141599550
    SKD_METHOD BSSystemUtility* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_141599860
    SKD_METHOD long long Destroy_141599310();           // sub_141599310
    SKD_METHOD __int64 Initialize(const char* name /* src: GUESS (medium) */, __int64 extra3 /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */, __int64 ctx7 /* src: GUESS (low) */, __int64 ctx8 /* src: GUESS (low) */); // sub_141599110
    SKD_METHOD unsigned int GetField120();              // sub_141599450
    SKD_METHOD bool TrySetTarget(void* value__p);       // sub_141599470
    SKD_METHOD void SetNotifiedFlag(unsigned char newFlag /* src: GUESS (medium) */); // sub_1415996a0
    __declspec(noinline) void ReleaseHandles();                   // sub_141599770
};

static_assert(sizeof(BSSystemUtility) == 0x128, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, sinks) == 0x08, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, pendingRegisters) == 0x20, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, pendingUnregisters) == 0x38, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, lock) == 0x50, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, notifying) == 0x58, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, pad51) == 0x59, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, pad52) == 0x5A, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, pad54) == 0x5C, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, unk060) == 0x60, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, unk120) == 0x120, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, isNonAsianRegion) == 0x121, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, pad122) == 0x122, "BSSystemUtility layout");
static_assert(offsetof(BSSystemUtility, pad124) == 0x124, "BSSystemUtility layout");
