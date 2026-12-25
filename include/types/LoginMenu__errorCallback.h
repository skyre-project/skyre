// LoginMenu::errorCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/LoginMenu__errorCallback.cpp;
// keep it in step with the class file.
// REAL BASES: IMessageBoxCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMessageBoxCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMessageBoxCallback.h"

struct LoginMenu__errorCallback;

struct LoginMenu__errorCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoginMenu__errorCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(LoginMenu__errorCallback* self, uint8_t button);
};
static_assert(sizeof(LoginMenu__errorCallback_vtbl) == 0x10, "LoginMenu__errorCallback vtable");

struct LoginMenu__errorCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoginMenu__errorCallback();         // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14057dfb0

    // flat union member was: const LoginMenu__errorCallback_vtbl* vtbl;    // classhdr: vtable access

    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Invoke();                           // sub_14057dfb0
    SKD_METHOD LoginMenu__errorCallback* Destruct_14057dff0(char flags /* src: GUESS (medium) */); // sub_14057dff0
};

static_assert(sizeof(LoginMenu__errorCallback) == 0x18, "LoginMenu__errorCallback layout");
static_assert(offsetof(LoginMenu__errorCallback, _refCount) == 0x08, "LoginMenu__errorCallback layout");
static_assert(offsetof(LoginMenu__errorCallback, pad0C) == 0x0C, "LoginMenu__errorCallback layout");
static_assert(offsetof(LoginMenu__errorCallback, unk10) == 0x10, "LoginMenu__errorCallback layout");
