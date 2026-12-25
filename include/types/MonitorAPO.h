// MonitorAPO -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/MonitorAPO.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MonitorAPO;

struct MonitorAPO_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ int32_t (*LockForProcess)(MonitorAPO* self, uint32_t inputLockedParameterCount, void* inputLockedParameters, uint32_t outputLockedParameterCount, void* outputLockedParameters);
    /* 009 */ void* vf9;
    /* 00A */ void* Process;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* (*__vecDelDtor)(MonitorAPO* self, unsigned int flags);
};
static_assert(sizeof(MonitorAPO_vtbl) == 0x78, "MonitorAPO vtable");

struct MonitorAPO {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MonitorAPO();                       // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual int32_t LockForProcess(uint32_t inputLockedParameterCount, void* inputLockedParameters, uint32_t outputLockedParameterCount, void* outputLockedParameters); // slot 008
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void Process();                             // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void* vecDelDtor_E(unsigned int flags);     // slot 00E

    // flat union member was: const MonitorAPO_vtbl* vtbl;                  // classhdr: vtable access

    unsigned char _pad_8[0x24];
    uint8_t refCount[4];                      // 2C  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (interlocked count in AddRef and Release, object deleted at zero)
    uint32_t numChannels;                     // 30  std::uint32_t
    float amplitude;                          // 34

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MonitorAPO* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_140cd85e0
};

static_assert(sizeof(MonitorAPO) == 0x38, "MonitorAPO layout");
static_assert(offsetof(MonitorAPO, refCount) == 0x2C, "MonitorAPO layout");
static_assert(offsetof(MonitorAPO, numChannels) == 0x30, "MonitorAPO layout");
static_assert(offsetof(MonitorAPO, amplitude) == 0x34, "MonitorAPO layout");
