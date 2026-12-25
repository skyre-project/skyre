// FxDelegateArgs -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct FxDelegateHandler;
struct GFxMovieView;
struct GFxValue;

struct FxDelegateArgs {
    clib::GFxValue _responseID;               // 00  GFxValue
    FxDelegateHandler* _handler;              // 18
    GFxMovieView* _movieView;                 // 20
    GFxValue* _args;                          // 28
    uint32_t _numArgs;                        // 30  std::uint32_t
    uint32_t _pad34;                          // 34  std::uint32_t
};

static_assert(sizeof(FxDelegateArgs) == 0x38, "FxDelegateArgs layout");
static_assert(offsetof(FxDelegateArgs, _responseID) == 0x00, "FxDelegateArgs layout");
static_assert(offsetof(FxDelegateArgs, _handler) == 0x18, "FxDelegateArgs layout");
static_assert(offsetof(FxDelegateArgs, _movieView) == 0x20, "FxDelegateArgs layout");
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "FxDelegateArgs layout");
static_assert(offsetof(FxDelegateArgs, _numArgs) == 0x30, "FxDelegateArgs layout");
static_assert(offsetof(FxDelegateArgs, _pad34) == 0x34, "FxDelegateArgs layout");
