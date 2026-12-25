// GFxKeyboardState -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3bc28: GFxKeyboardState: its constructor stores the table (matching code); the known prefix is 0x668 of the library's 0x688 bytes;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxKeyboardState.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxKeyboardState__IListener;
struct GFxKeyboardState;

struct GFxKeyboardState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GFxKeyboardState_vtbl) == 0x18, "GFxKeyboardState vtable");

struct GFxKeyboardState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxKeyboardState();                 // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown

    // flat union member was: const GFxKeyboardState_vtbl* vtbl;            // classhdr: vtable access

    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GFxKeyboardState__IListener* pListener;   // 10  // src: SCALEFORM_SDK (type)
    unsigned char KeyQueue[0x64C];                      // 18
    uint8_t KeyboardIndex;                    // 664
    unsigned char Keymap[0x1D];                        // 665
    unsigned char Toggled[0x3];                       // 682
    unsigned char _pad_685[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetKeyToggled(int key, char val);   // sub_140ded6c0
};

static_assert(sizeof(GFxKeyboardState) == 0x688, "GFxKeyboardState layout");
static_assert(offsetof(GFxKeyboardState, RefCount) == 0x08, "GFxKeyboardState layout");
static_assert(offsetof(GFxKeyboardState, pListener) == 0x10, "GFxKeyboardState layout");
static_assert(offsetof(GFxKeyboardState, KeyQueue) == 0x18, "GFxKeyboardState layout");
static_assert(offsetof(GFxKeyboardState, KeyboardIndex) == 0x664, "GFxKeyboardState layout");
static_assert(offsetof(GFxKeyboardState, Keymap) == 0x665, "GFxKeyboardState layout");
static_assert(offsetof(GFxKeyboardState, Toggled) == 0x682, "GFxKeyboardState layout");
