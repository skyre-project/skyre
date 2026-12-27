// CCallbackImpl -- layout inferred: the class TEMPLATE CCallbackImpl<...>, 2
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CCallbackImpl.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CCallbackImpl;

struct CCallbackImpl_vtbl {
    /* 000 */ void* Run;
    /* 001 */ void (*Run_1)(CCallbackImpl* self, void* param);
    /* 002 */ int32_t (*GetCallbackSizeBytes)(CCallbackImpl* self);
};
static_assert(sizeof(CCallbackImpl_vtbl) == 0x18, "CCallbackImpl vtable");

struct CCallbackImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CCallbackImpl();                    // slot 000
    virtual void Run_1(void* param);                    // slot 001
    virtual int32_t GetCallbackSizeBytes();             // slot 002

    // flat union member was: const CCallbackImpl_vtbl* vtbl;               // classhdr: vtable access

    uint8_t callbackFlags;                    // 08  std::uint8_t
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    int32_t callback;                         // 0C  std::int32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CCallbackImpl* DeletingDtor_141598fc0(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_141598fc0
    SKD_METHOD CCallbackImpl* DeletingDtor_141599010(unsigned int flags /* src: GUESS (medium) */); // sub_141599010
};

static_assert(sizeof(CCallbackImpl) == 0x10, "CCallbackImpl layout");
static_assert(offsetof(CCallbackImpl, callbackFlags) == 0x08, "CCallbackImpl layout");
static_assert(offsetof(CCallbackImpl, pad09) == 0x09, "CCallbackImpl layout");
static_assert(offsetof(CCallbackImpl, pad0A) == 0x0A, "CCallbackImpl layout");
static_assert(offsetof(CCallbackImpl, callback) == 0x0C, "CCallbackImpl layout");
