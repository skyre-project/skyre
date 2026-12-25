// hkProcess -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkDebugDisplayHandler;
struct hkDisplaySerializeIStream;
struct hkDisplaySerializeOStream;
struct hkProcessHandler;
struct hkProcess;

struct hkProcess_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkProcess* self, unsigned int flags);
    /* 001 */ int32_t (*getProcessTag)(hkProcess* self);
    /* 002 */ int32_t (*getType)(hkProcess* self);
    /* 003 */ void (*getConsumableCommands)(hkProcess* self, void* commands, void* numCommands);
    /* 004 */ void (*consumeCommand)(hkProcess* self, uint8_t command);
    /* 005 */ bool (*isOk)(hkProcess* self);
    /* 006 */ void (*init)(hkProcess* self);
    /* 007 */ void (*step)(hkProcess* self, float frameTimeInMs);
};
static_assert(sizeof(hkProcess_vtbl) == 0x40, "hkProcess vtable");

struct hkProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkProcess();                        // slot 000
    virtual int32_t getProcessTag();                    // slot 001
    virtual int32_t getType();                          // slot 002
    virtual void getConsumableCommands(void* commands, void* numCommands); // slot 003
    virtual void consumeCommand(uint8_t command);       // slot 004
    virtual bool isOk();                                // slot 005
    virtual void init();                                // slot 006
    virtual void step(float frameTimeInMs);             // slot 007

    // flat union member was: const hkProcess_vtbl* vtbl;                   // classhdr: vtable access

    bool selectable;                          // 08
    unsigned char _pad_9[0x7];
    hkDisplaySerializeIStream* inStream;      // 10
    hkDisplaySerializeOStream* outStream;     // 18
    hkDebugDisplayHandler* displayHandler;    // 20
    hkProcessHandler* processHandler;         // 28
};

static_assert(sizeof(hkProcess) == 0x30, "hkProcess layout");
static_assert(offsetof(hkProcess, selectable) == 0x08, "hkProcess layout");
static_assert(offsetof(hkProcess, inStream) == 0x10, "hkProcess layout");
static_assert(offsetof(hkProcess, outStream) == 0x18, "hkProcess layout");
static_assert(offsetof(hkProcess, displayHandler) == 0x20, "hkProcess layout");
static_assert(offsetof(hkProcess, processHandler) == 0x28, "hkProcess layout");
