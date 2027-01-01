// FxDelegate -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/FxDelegate.cpp, src/game/interface/menus/FxDelegate.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct FxDelegate;

struct IMenu;  // classhdr: method type
struct GFxMovieView;  // classhdr: method type
struct FxDelegate_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FxDelegate* self, unsigned int flags);
    /* 001 */ void (*Callback)(FxDelegate* self, void* movieView, const char* methodName, void* args, uint32_t numArgs);
};
static_assert(sizeof(FxDelegate_vtbl) == 0x10, "FxDelegate vtable");

struct FxDelegate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FxDelegate();                       // slot 000
    virtual __declspec(noinline) void Callback(GFxMovieView* a2, const char* methodName /* src: GUESS (high) */, char* thisValue /* src: GUESS (medium) */, int argCount /* src: GUESS (medium) */); // slot 001  sub_14117aad0

    // flat union member was: const FxDelegate_vtbl* vtbl;                  // classhdr: vtable access

    unsigned char _pad_8[0x8];
    uint32_t stateType;                       // 10  StateType
    uint32_t pad14;                           // 14  std::uint32_t
    clib::BV_FxDelegate_callbacks callbacks;  // 18  CallbackHash (view: our accesses)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) __int64 UnregisterHandler(IMenu* menu /* src: GUESS (medium) */) noexcept; // sub_14117a990
    SKD_METHOD FxDelegate* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_14117b270
    __declspec(noinline) long long RegisterHandler(IMenu* menu /* src: GUESS (medium) */) noexcept; // sub_14117a940
};

static_assert(sizeof(FxDelegate) == 0x20, "FxDelegate layout");
static_assert(offsetof(FxDelegate, stateType) == 0x10, "FxDelegate layout");
static_assert(offsetof(FxDelegate, pad14) == 0x14, "FxDelegate layout");
static_assert(offsetof(FxDelegate, callbacks) == 0x18, "FxDelegate layout");
