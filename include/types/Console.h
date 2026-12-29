// Console -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Console/Console.cpp, src/game/misc/Console/Console_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"

struct Console;

struct UIMessage;  // classhdr: method type
struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct Console_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Console* self, unsigned int flags);
    /* 001 */ void (*Accept)(Console* self, void* cbReg);
    /* 002 */ void (*PostCreate)(Console* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(Console* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(Console* self);
    /* 007 */ void (*PreDisplay)(Console* self);
    /* 008 */ void (*RefreshPlatform)(Console* self);
};
static_assert(sizeof(Console_vtbl) == 0x48, "Console vtable");

struct Console : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Console();                          // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_140909ad0
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_1409092d0

    // flat union member was: const Console_vtbl* vtbl;                     // classhdr: vtable access

    void* pickRefHandles;                     // 30  // src: GUESS (confidence: high) (CalculateConsolePickRefs rebuilds this array; pick next and previous read handles from it) (old: opcode)
    uint64_t unk38;                           // 38  std::uint64_t
    int32_t pickRefCount;                     // 40  std::int32_t  // src: GUESS (confidence: high) (bound that the selected pick index is checked against)
    unsigned char _pad_44[0x4];
    uint32_t selectedPickIndex;               // 48  std::uint32_t  // src: GUESS (confidence: high) (stepped by pick next and previous, indexes the pick ref handles)
    uint8_t minimized;                        // 4C  std::uint8_t  // src: FO4_PDB (confidence: high) Console::bMinimized (ProcessMessage returns 2 or 0 from it and calls Minimize when set in both games)
    bool showAchievementWarning;              // 4D
    bool ctrlKeyHeld;                         // 4E
    uint8_t pad4f;                            // 4F  std::uint8_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Console* Construct();                    // sub_1409091d0
    SKD_METHOD unsigned int ProcessMessage_1409092d0(UIMessage* message /* src: GUESS (high) */); // sub_1409092d0
    SKD_METHOD long long Accept_140909ad0(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (medium) */); // sub_140909ad0
    SKD_METHOD long long ExecuteCommand();              // sub_140909e00
    SKD_METHOD long long SetSelectedRef_Impl(int* selectedHandleIn /* src: GUESS (low) */); // sub_14090b9d0
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14090cf00
    SKD_METHOD void CalculateConsolePickRefs();         // sub_14090a930
    SKD_METHOD __int64 ProcessConsoleLog();             // sub_14090bb40
    static SKD_METHOD void ExecuteCommand_140909f90(const char* line /* src: GUESS (high) */, void* a2__p, void* a3__p, unsigned long long a4); // sub_140909f90
    static SKD_METHOD void ExecuteQueuedCommand();      // sub_14090a2d0
    static SKD_METHOD void HideComplete();              // sub_14090a610
    static SKD_METHOD void SetTargetREFR(unsigned int* refHandle /* src: GUESS (medium) */); // sub_14090a680
    static SKD_METHOD void CreateConsoleMenu();         // sub_14090a8c0
    SKD_METHOD void DisplayRef(void* refSlot__p);       // sub_14090aeb0
    static SKD_METHOD char* InitModifierKeyCodes();     // sub_140909ba0
    static SKD_METHOD char ToggleOpenConsole();         // sub_14090a820
};

static_assert(sizeof(Console) == 0x50, "Console layout");
static_assert(offsetof(Console, _refCount) == 0x08, "Console layout");
static_assert(offsetof(Console, _pad0C) == 0x0C, "Console layout");
static_assert(offsetof(Console, uiMovie) == 0x10, "Console layout");
static_assert(offsetof(Console, depthPriority) == 0x18, "Console layout");
static_assert(offsetof(Console, pad19) == 0x19, "Console layout");
static_assert(offsetof(Console, unk1A) == 0x1A, "Console layout");
static_assert(offsetof(Console, menuFlags) == 0x1C, "Console layout");
static_assert(offsetof(Console, inputContext) == 0x20, "Console layout");
static_assert(offsetof(Console, pad24) == 0x24, "Console layout");
static_assert(offsetof(Console, fxDelegate) == 0x28, "Console layout");
static_assert(offsetof(Console, pickRefHandles) == 0x30, "Console layout");
static_assert(offsetof(Console, unk38) == 0x38, "Console layout");
static_assert(offsetof(Console, pickRefCount) == 0x40, "Console layout");
static_assert(offsetof(Console, selectedPickIndex) == 0x48, "Console layout");
static_assert(offsetof(Console, minimized) == 0x4C, "Console layout");
static_assert(offsetof(Console, showAchievementWarning) == 0x4D, "Console layout");
static_assert(offsetof(Console, ctrlKeyHeld) == 0x4E, "Console layout");
static_assert(offsetof(Console, pad4f) == 0x4F, "Console layout");
