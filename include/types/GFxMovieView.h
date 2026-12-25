// GFxMovieView -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct GFxMovieView;

struct GFxMovieView_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* (*GetMovieDef)(GFxMovieView* self);
    /* 002 */ uint32_t (*GetCurrentFrame)(GFxMovieView* self);
    /* 003 */ bool (*HasLooped)(GFxMovieView* self);
    /* 004 */ void (*GotoFrame)(GFxMovieView* self, uint32_t frameNumber);
    /* 005 */ bool (*GotoLabeledFrame)(GFxMovieView* self, const char* label, int32_t offset);
    /* 006 */ void* SetPlayState;
    /* 007 */ void* GetPlayState;
    /* 008 */ void (*SetVisible)(GFxMovieView* self, bool visible);
    /* 009 */ bool (*GetVisible)(GFxMovieView* self);
    /* 00A */ bool (*IsAvailable)(GFxMovieView* self, const char* pathToVar);
    /* 00B */ void (*CreateString)(GFxMovieView* self, void* value, const char* string);
    /* 00C */ void (*CreateStringW)(GFxMovieView* self, void* value, void* string);
    /* 00D */ void (*CreateObject)(GFxMovieView* self, void* value, const char* className, void* args, uint32_t numArgs);
    /* 00E */ void (*CreateArray)(GFxMovieView* self, void* value);
    /* 00F */ void (*CreateFunction)(GFxMovieView* self, void* value, void* fc, void* userData);
    /* 010 */ void* SetVariable;
    /* 011 */ bool (*GetVariable)(GFxMovieView* self, void* val, const char* pathToVar);
    /* 012 */ void* SetVariableArray;
    /* 013 */ void* SetVariableArraySize;
    /* 014 */ uint32_t (*GetVariableArraySize)(GFxMovieView* self, const char* pathToVar);
    /* 015 */ void* GetVariableArray;
    /* 016 */ void* InvokeFmt;
    /* 017 */ bool (*Invoke)(GFxMovieView* self, const char* methodName, void* result, void* args, uint32_t numArgs);
    /* 018 */ void* InvokeArgs;
    /* 019 */ void (*SetViewport)(GFxMovieView* self, void* viewDesc);
    /* 01A */ void (*GetViewport)(GFxMovieView* self, void* viewDesc);
    /* 01B */ void* SetViewScaleMode;
    /* 01C */ void* GetViewScaleMode;
    /* 01D */ void* SetViewAlignment;
    /* 01E */ void* GetViewAlignment;
    /* 01F */ void* GetVisibleFrameRect;
    /* 020 */ void (*SetPerspective3D)(GFxMovieView* self, void* projMatIn);
    /* 021 */ void (*SetView3D)(GFxMovieView* self, void* viewMatIn);
    /* 022 */ void* GetSafeRect;
    /* 023 */ void (*SetSafeRect)(GFxMovieView* self, void* rect);
    /* 024 */ void (*Restart)(GFxMovieView* self);
    /* 025 */ float (*Advance)(GFxMovieView* self, float deltaT, uint32_t frameCatchUpCount);
    /* 026 */ void (*Display)(GFxMovieView* self);
    /* 027 */ void (*DisplayPrePass)(GFxMovieView* self);
    /* 028 */ void (*SetPause)(GFxMovieView* self, bool pause);
    /* 029 */ bool (*IsPaused)(GFxMovieView* self);
    /* 02A */ void* SetBackgroundColor;
    /* 02B */ void (*SetBackgroundAlpha)(GFxMovieView* self, float alpha);
    /* 02C */ float (*GetBackgroundAlpha)(GFxMovieView* self);
    /* 02D */ void* HandleEvent;
    /* 02E */ void (*GetMouseState)(GFxMovieView* self, uint32_t mouseIndex, void* x, void* y, void* buttons);
    /* 02F */ void (*NotifyMouseState)(GFxMovieView* self, float x, float y, uint32_t buttons, uint32_t mouseIndex);
    /* 030 */ void* HitTest;
    /* 031 */ bool (*HitTest3D)(GFxMovieView* self, void* ptOut, float x, float y, uint32_t controllerIdx);
    /* 032 */ void (*SetExternalInterfaceRetVal)(GFxMovieView* self, void* val);
    /* 033 */ void* (*GetUserData)(GFxMovieView* self);
    /* 034 */ void (*SetUserData)(GFxMovieView* self, void* data);
    /* 035 */ bool (*AttachDisplayCallback)(GFxMovieView* self, const char* pathToObject, void* a3, void* user);
    /* 036 */ bool (*IsMovieFocused)(GFxMovieView* self);
    /* 037 */ bool (*GetDirtyFlag)(GFxMovieView* self, bool doReset);
    /* 038 */ void (*SetMouseCursorCount)(GFxMovieView* self, uint32_t count);
    /* 039 */ uint32_t (*GetMouseCursorCount)(GFxMovieView* self);
    /* 03A */ void (*SetControllerCount)(GFxMovieView* self, uint32_t count);
    /* 03B */ uint32_t (*GetControllerCount)(GFxMovieView* self);
    /* 03C */ void (*GetStats)(GFxMovieView* self, void* bag, bool reset);
    /* 03D */ void* (*GetHeap)(GFxMovieView* self);
    /* 03E */ void (*ForceCollectGarbage)(GFxMovieView* self);
    /* 03F */ void* TranslateToScreen;
    /* 040 */ void* TranslateToScreen_40;
    /* 041 */ bool (*TranslateLocalToScreen)(GFxMovieView* self, const char* pathToCharacter, void* pt, void* presPt, void* userMatrix);
    /* 042 */ bool (*SetControllerFocusGroup)(GFxMovieView* self, uint32_t controllerIdx, uint32_t focusGroupIndex);
    /* 043 */ uint32_t (*GetControllerFocusGroup)(GFxMovieView* self, uint32_t controllerIdx);
    /* 044 */ void* (*GetMemoryContext)(GFxMovieView* self);
    /* 045 */ void (*Release)(GFxMovieView* self);
};
static_assert(sizeof(GFxMovieView_vtbl) == 0x230, "GFxMovieView vtable");

struct GFxMovieView {
    union {
    void* __vftable;                          // 00
    const GFxMovieView_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* __vftable_GFxStateBag_;             // 10
};

static_assert(sizeof(GFxMovieView) == 0x18, "GFxMovieView layout");
static_assert(offsetof(GFxMovieView, __vftable) == 0x00, "GFxMovieView layout");
static_assert(offsetof(GFxMovieView, __vftable_GFxStateBag_) == 0x10, "GFxMovieView layout");
