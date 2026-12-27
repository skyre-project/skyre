// MarketplaceMenu -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/MarketplaceMenu/MarketplaceMenu.cpp, src/game/interface/menus/MarketplaceMenu/MarketplaceMenu_p3.cpp;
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

struct MarketplaceDataProducer;
struct MarketplaceMenu;

struct MarketplaceMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MarketplaceMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(MarketplaceMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(MarketplaceMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(MarketplaceMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(MarketplaceMenu* self);
    /* 007 */ void (*PreDisplay)(MarketplaceMenu* self);
    /* 008 */ void (*RefreshPlatform)(MarketplaceMenu* self);
};
static_assert(sizeof(MarketplaceMenu_vtbl) == 0x48, "MarketplaceMenu vtable");

struct MarketplaceMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MarketplaceMenu();                  // slot 000
    virtual SKD_METHOD long long ProcessMessage(UIMessage* message /* src: GUESS (high) */) override; // slot 004  sub_14057f390
    virtual void AdvanceMovie(float interval /* src: GUESS (high) */, unsigned currentTime /* src: GUESS (high) */) override; // slot 005  retail: sub_14057f450
    virtual void PostDisplay() override;                // slot 006  retail: sub_14057f550

    // flat union member was: const MarketplaceMenu_vtbl* vtbl;             // classhdr: vtable access

    void* __vftable_GFxFunctionHandler_;      // 30
    unsigned char _pad_38[0x10];
    uint8_t unk48;                            // 48  std::uint8_t
    unsigned char _pad_49[0x7];
    MarketplaceDataProducer* unk50;           // 50  (retail code: MarketplaceDataProducer)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void AdvanceMovie_14057f450(float interval /* src: GUESS (medium) */, unsigned long long currentTime /* src: GUESS (low) */); // sub_14057f450
    SKD_METHOD long long InitMovieDisplayInfo();        // sub_14057f550
    SKD_METHOD MarketplaceMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140582410
    __declspec(noinline) void Destruct();                         // sub_14057f050
    static SKD_METHOD void HandleInput();               // sub_1415ef170
};

static_assert(sizeof(MarketplaceMenu) == 0x58, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, _refCount) == 0x08, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, _pad0C) == 0x0C, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, uiMovie) == 0x10, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, depthPriority) == 0x18, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, pad19) == 0x19, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, unk1A) == 0x1A, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, menuFlags) == 0x1C, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, inputContext) == 0x20, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, pad24) == 0x24, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, fxDelegate) == 0x28, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, __vftable_GFxFunctionHandler_) == 0x30, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, unk48) == 0x48, "MarketplaceMenu layout");
static_assert(offsetof(MarketplaceMenu, unk50) == 0x50, "MarketplaceMenu layout");
