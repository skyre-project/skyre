// MessageBoxData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MessageBoxData.cpp;
// keep it in step with the class file.
// REAL BASES: IUIMessageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IUIMessageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IUIMessageData.h"

struct IMessageBoxCallback;
struct MessageBoxData;

struct Opaque_140962940_buttons;  // classhdr: method type
struct MessageBoxData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MessageBoxData* self, unsigned int flags);
};
static_assert(sizeof(MessageBoxData_vtbl) == 0x8, "MessageBoxData vtable");

struct MessageBoxData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MessageBoxData();                   // slot 000

    // flat union member was: const MessageBoxData_vtbl* vtbl;              // classhdr: vtable access

    clib::BSString bodyText;                  // 10  BSString
    clib::BSTArray<clib::BSString> buttonText; // 20  BSTArray<BSString>
    int32_t warningType;                      // 38  std::int32_t
    int32_t cancelButtonIndex;                // 3C  std::int32_t
    IMessageBoxCallback* callback;            // 40  BSTSmartPointer<IMessageBoxCallback>
    int32_t menuDepth;                        // 48  std::int32_t
    uint8_t buttonPressOffset;                // 4C  std::uint8_t
    bool useHtml;                             // 4D
    bool verticalButtons;                     // 4E
    bool isCancellable;                       // 4F

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MessageBoxData* DeletingDtor(unsigned int flags /* src: GUESS (medium) bit 0 = also free the block */);       // sub_140575b30
    SKD_METHOD MessageBoxData* Construct_1405821b0() noexcept; // sub_1405821b0
    SKD_METHOD MessageBoxData* Construct_140963f40(const char** name /* src: GUESS (medium) */, char* srcEntries__p /* src: GUESS (medium) */, Opaque_140962940_buttons* sharedPtr /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, int initValue /* src: GUESS (low) */, int extra /* src: GUESS (low) */); // sub_140963f40
};

static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, unk08) == 0x08, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, pad0A) == 0x0A, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, pad0C) == 0x0C, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, bodyText) == 0x10, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, buttonText) == 0x20, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, warningType) == 0x38, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, cancelButtonIndex) == 0x3C, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, callback) == 0x40, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, menuDepth) == 0x48, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, buttonPressOffset) == 0x4C, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, useHtml) == 0x4D, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, verticalButtons) == 0x4E, "MessageBoxData layout");
static_assert(offsetof(MessageBoxData, isCancellable) == 0x4F, "MessageBoxData layout");
