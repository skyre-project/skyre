// MessageBoxMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/MessageBoxMenu/MessageBoxMenu.cpp;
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

struct FxDelegate;
struct MessageBoxMenu;

struct Opaque_140962940_buttons;  // classhdr: method type
struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct UIMessage;  // classhdr: method type
struct MessageBoxData;  // classhdr: method type
struct IMenu;  // classhdr: method type
struct MessageBoxMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MessageBoxMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(MessageBoxMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(MessageBoxMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(MessageBoxMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(MessageBoxMenu* self);
    /* 007 */ void (*PreDisplay)(MessageBoxMenu* self);
    /* 008 */ void (*RefreshPlatform)(MessageBoxMenu* self);
};
static_assert(sizeof(MessageBoxMenu_vtbl) == 0x48, "MessageBoxMenu vtable");

struct FxDelegateArgs;  // classhdr: method type
struct MessageBoxMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MessageBoxMenu();                   // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_140962e80
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_140963050

    // flat union member was: const MessageBoxMenu_vtbl* vtbl;              // classhdr: vtable access

    bool isPopulated;                         // 30
    uint8_t pad31;                            // 31  std::uint8_t
    uint16_t pad32;                           // 32  std::uint16_t
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MessageBoxMenu* Construct();             // sub_1409624b0
    SKD_METHOD unsigned char Create(Opaque_140962940_buttons* buttons /* src: GUESS (low) */, bool allowCancel /* src: GUESS (low) */, unsigned int messageType /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, char* extra /* src: GUESS (low) */); // sub_140962940
    __declspec(noinline) long long Accept_140962e80(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (high) */); // sub_140962e80
    SKD_METHOD int ProcessMessage_140963050(UIMessage* message /* src: GUESS (medium) */); // sub_140963050
    SKD_METHOD void RemoveMessageFromQueue(MessageBoxData* message /* src: GUESS (medium) */); // sub_140963410
    __declspec(noinline) IMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140964150
    SKD_METHOD void ShowMessage();                      // sub_140963530
    SKD_METHOD unsigned char QueueMessage();            // sub_140962a90
    static SKD_METHOD void buttonPress(FxDelegateArgs* self /* src: GUESS (low) */); // sub_140962f50
    static SKD_METHOD IMenu* Create_140964260();        // sub_140964260
    SKD_METHOD unsigned char Create_1409625f0(long long callback /* src: GUESS (medium) */, unsigned char isBlocking /* src: GUESS (medium) */, unsigned messageType /* src: GUESS (medium) */, unsigned messageCode /* src: GUESS (medium) */, long long buttonList /* src: GUESS (medium) */, ...); // sub_1409625f0
};

static_assert(sizeof(MessageBoxMenu) == 0x38, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, _refCount) == 0x08, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, _pad0C) == 0x0C, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, uiMovie) == 0x10, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, depthPriority) == 0x18, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, pad19) == 0x19, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, unk1A) == 0x1A, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, menuFlags) == 0x1C, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, inputContext) == 0x20, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, pad24) == 0x24, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, fxDelegate) == 0x28, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, isPopulated) == 0x30, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, pad31) == 0x31, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, pad32) == 0x32, "MessageBoxMenu layout");
static_assert(offsetof(MessageBoxMenu, pad34) == 0x34, "MessageBoxMenu layout");
