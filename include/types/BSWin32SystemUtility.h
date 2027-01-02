// BSWin32SystemUtility -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32SystemUtility/BSWin32SystemUtility.cpp, src/engine/bsinput/BSWin32SystemUtility/BSWin32SystemUtility_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSSystemUtility at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSSystemUtility=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSSystemUtility.h"

struct BSWin32SystemUtility;

struct BSWin32SystemUtility_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWin32SystemUtility* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
    /* 002 */ void* vf2;
    /* 003 */ void* Unk_03;
    /* 004 */ void (*DoInitialize)(BSWin32SystemUtility* self);
    /* 005 */ void* Unk_05;
    /* 006 */ void (*DoUpdate)(BSWin32SystemUtility* self);
    /* 007 */ void* Unk_07;
    /* 008 */ void (*DoGetUserName)(BSWin32SystemUtility* self, char* buffer, uint64_t size);
    /* 009 */ void* Unk_09;
    /* 00A */ void* Unk_0A;
    /* 00B */ void* Unk_0B;
    /* 00C */ void* Unk_0C;
    /* 00D */ void (*DoGetComputerName)(BSWin32SystemUtility* self, char* buffer, uint64_t size);
    /* 00E */ void* Unk_0E;
    /* 00F */ void* Unk_0F;
    /* 010 */ void (*DoAuthenticateUser)(BSWin32SystemUtility* self);
    /* 011 */ void* Unk_11;
    /* 012 */ void* Unk_12;
    /* 013 */ void* vf13;
};
static_assert(sizeof(BSWin32SystemUtility_vtbl) == 0xA0, "BSWin32SystemUtility vtable");

struct BSWin32SystemUtility : public BSSystemUtility {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32SystemUtility();             // slot 000
    virtual void Unk_03() override;                     // slot 003  retail: sub_14159e7e0
    virtual SKD_METHOD void Unk_05() override;           // slot 005  sub_14159e800
    virtual void DoUpdate() override;                   // slot 006  retail: sub_14159e920
    virtual void Unk_07() override;                     // slot 007  retail: sub_14159e930
    virtual SKD_METHOD int Unk_09(char* buffer /* src: GUESS (high) */, unsigned long size /* src: GUESS (high) */) override; // slot 009  sub_14159f510
    virtual SKD_METHOD int Unk_0E(char* buffer /* src: GUESS (high) */, unsigned long size /* src: GUESS (medium) */) override; // slot 00E  sub_14159f4e0
    virtual SKD_METHOD void Unk_11() override;         // slot 011  sub_14159e950
    virtual bool vf13() override;                       // slot 013  retail: sub_14159ea40

    // flat union member was: const BSWin32SystemUtility_vtbl* vtbl;        // classhdr: vtable access

    clib::BV_BSWin32SystemUtility_steamcallback_GameOverlayActivated steamcallback_GameOverlayActivated; // 128  SteamCallback<GameOverlayActivated_t> (view: our accesses)
    clib::BV_BSWin32SystemUtility_steamcallback_FloatingGamepadTextInputDismissed steamcallback_FloatingGamepadTextInputDismissed; // 150  SteamCallback<FloatingGamepadTextInputDismissed_t> (view: our accesses)
    clib::BV_BSWin32SystemUtility_steamcallback_GamepadTextInputDismissed steamcallback_GamepadTextInputDismissed; // 178  SteamCallback<GamepadTextInputDismissed_t> (view: our accesses)
    clib::BV_BSWin32SystemUtility_steamcallresult_EncryptedAppTicketResponse steamcallresult_EncryptedAppTicketResponse; // 1A0  SteamCallResult<EncryptedAppTicketResponse_t> (view: our accesses)
    void* virtualKeyboardDone;                // 1D0  VirtualKeyboardDoneCallback*
    void* virtualKeyboardCancel;              // 1D8  VirtualKeyboardCancelCallback*
    void* virtualKeyboardUserParam;           // 1E0
    bool steamAPIInitialized;                 // 1E8
    uint8_t pad1E9;                           // 1E9  std::uint8_t
    uint16_t pad1EA;                          // 1EA  std::uint16_t
    uint32_t pad1EC;                          // 1EC  std::uint32_t
    void* steamClient;                        // 1F0  ISteamClient*
    uint32_t steamPipe;                       // 1F8  HSteamPipe
    uint32_t pad1FC;                          // 1FC  std::uint32_t
    void* steamUtils;                         // 200  ISteamUtils*
    bool isRunningOnSteamDeck;                // 208
    unsigned char _pad_209[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Shutdown();                         // sub_14065dd90
    static __declspec(noinline) BSWin32SystemUtility* func();     // sub_141598ef0
    SKD_METHOD BSWin32SystemUtility* Construct();           // sub_14159e300
    SKD_METHOD char EnumerateActiveControllers();       // sub_14159ea40
    SKD_METHOD BSWin32SystemUtility* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14159ec40
    SKD_METHOD void UpdateSteamRegionAndDlc(int* requestFlag /* src: GUESS (low) */, bool suppressDlc /* src: GUESS (low) */); // sub_14159e520
    SKD_METHOD long long DispatchGatedRequest(unsigned requestId /* src: GUESS (low) */, long long dispatchArg3 /* src: GUESS (low) */, long long dispatchArg4 /* src: GUESS (low) */, long long dispatchArg5 /* src: GUESS (low) */, unsigned requestFlags /* src: GUESS (low) */); // sub_1405f58a0
    SKD_METHOD void ReadByteAndForward();               // sub_14159f540
};

static_assert(sizeof(BSWin32SystemUtility) == 0x210, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, sinks) == 0x08, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, pendingRegisters) == 0x20, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, pendingUnregisters) == 0x38, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, lock) == 0x50, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, notifying) == 0x58, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, pad51) == 0x59, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, pad52) == 0x5A, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, pad54) == 0x5C, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, unk060) == 0x60, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, unk120) == 0x120, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, isNonAsianRegion) == 0x121, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, pad122) == 0x122, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, pad124) == 0x124, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, steamcallback_GameOverlayActivated) == 0x128, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, steamcallback_FloatingGamepadTextInputDismissed) == 0x150, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, steamcallback_GamepadTextInputDismissed) == 0x178, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, steamcallresult_EncryptedAppTicketResponse) == 0x1A0, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, virtualKeyboardDone) == 0x1D0, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, virtualKeyboardCancel) == 0x1D8, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, virtualKeyboardUserParam) == 0x1E0, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, steamAPIInitialized) == 0x1E8, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, pad1E9) == 0x1E9, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, pad1EA) == 0x1EA, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, pad1EC) == 0x1EC, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, steamClient) == 0x1F0, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, steamPipe) == 0x1F8, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, pad1FC) == 0x1FC, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, steamUtils) == 0x200, "BSWin32SystemUtility layout");
static_assert(offsetof(BSWin32SystemUtility, isRunningOnSteamDeck) == 0x208, "BSWin32SystemUtility layout");
