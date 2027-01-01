// MessageHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MessageHandler/MessageHandler.cpp, src/game/misc/MessageHandler/MessageHandler_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSCoreMessage at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSCoreMessage=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSCoreMessage.h"

struct MessageHandler;

struct MessageHandler_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
};
static_assert(sizeof(MessageHandler_vtbl) == 0x38, "MessageHandler vtable");

struct MessageHandler : public BSCoreMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MessageHandler();                   // slot 000
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown

    // flat union member was: const MessageHandler_vtbl* vtbl;              // classhdr: vtable access

    clib::BSTArray<void> handlers;            // 08  BSTArray<void>  // src: GUESS (confidence: low) (array searched for a message handler that is taken out)
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) MessageHandler* Construct(char flag /* src: GUESS (medium) */);           // sub_140fdc660
    SKD_METHOD void Destruct();                         // sub_140fdc970
    SKD_METHOD MessageHandler* DeletingDtor(unsigned int flags) noexcept;       // sub_140fdd250
    SKD_METHOD long long MenuMessageBoxYesNo();         // sub_140fdcc30
    SKD_METHOD unsigned ShowMessageBoxWithCBTHook(void* msgCaption /* src: GUESS (low) */, unsigned flagsIn /* src: GUESS (medium) */); // sub_140fdcc60
    static SKD_METHOD long long MenuMessageBoxYesNoAll(MessageHandler* self /* src: GUESS (medium) */); // sub_140fdcc00
    static SKD_METHOD int UnhookWindowsHook();          // sub_140fdcdb0
    static SKD_METHOD void InstallHook();               // sub_140fdcd70
};

static_assert(sizeof(MessageHandler) == 0x28, "MessageHandler layout");
static_assert(offsetof(MessageHandler, handlers) == 0x08, "MessageHandler layout");
static_assert(offsetof(MessageHandler, unk20) == 0x20, "MessageHandler layout");
