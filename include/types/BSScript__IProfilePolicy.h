// BSScript::IProfilePolicy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IProfilePolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IProfilePolicy;

struct BSScript__IProfilePolicy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IProfilePolicy* self, unsigned int flags);
    /* 001 */ void (*StackFramePushQueued)(BSScript__IProfilePolicy* self, uint32_t arg1, uint32_t arg2, void* arg3);
    /* 002 */ void (*StackFramePushed)(BSScript__IProfilePolicy* self, uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6);
    /* 003 */ void (*StackFramePopQueued)(BSScript__IProfilePolicy* self, uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6);
    /* 004 */ void (*StackFramePopped)(BSScript__IProfilePolicy* self, uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6);
};
static_assert(sizeof(BSScript__IProfilePolicy_vtbl) == 0x28, "BSScript__IProfilePolicy vtable");

struct BSScript__IProfilePolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IProfilePolicy();         // slot 000
    virtual void StackFramePushQueued(uint32_t arg1, uint32_t arg2, void* arg3); // slot 001
    virtual void StackFramePushed(uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6); // slot 002
    virtual void StackFramePopQueued(uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6); // slot 003
    virtual void StackFramePopped(uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6); // slot 004

    // flat union member was: const BSScript__IProfilePolicy_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IProfilePolicy* sub_1409f08a0(unsigned int flags /* src: GUESS (high) */); // sub_1409f08a0
};

static_assert(sizeof(BSScript__IProfilePolicy) == 0x8, "BSScript__IProfilePolicy layout");
