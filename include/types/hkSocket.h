// hkSocket -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkSocket__ReaderAdapter.h"
#include "types/hkSocket__WriterAdapter.h"
#include "types/hkReferencedObject.h"

struct hkSocket;

struct hkSocket_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkSocket* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkSocket* self);
    /* 002 */ void (*calcContentStatistics)(hkSocket* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ void (*close)(hkSocket* self);
    /* 005 */ int32_t (*read)(hkSocket* self, void* buf, int32_t nbytes);
    /* 006 */ int32_t (*write)(hkSocket* self, void* buf, int32_t nbytes);
    /* 007 */ int32_t (*connect)(hkSocket* self, const char* remote, int32_t port);
    /* 008 */ int32_t (*listen)(hkSocket* self, int32_t port);
    /* 009 */ int32_t (*asyncSelect)(hkSocket* self, void* notificationHandle, uint32_t message, int32_t events);
    /* 00A */ bool (*canRead)(hkSocket* self);
    /* 00B */ hkSocket* (*pollForNewClient)(hkSocket* self);
};
static_assert(sizeof(hkSocket_vtbl) == 0x60, "hkSocket vtable");

struct hkSocket : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkSocket();                         // slot 000
    virtual void isOk();                                // slot 003  signature unknown
    virtual void close();                               // slot 004
    virtual int32_t read(void* buf, int32_t nbytes);    // slot 005
    virtual int32_t write(void* buf, int32_t nbytes);   // slot 006
    virtual int32_t connect(const char* remote, int32_t port); // slot 007
    virtual int32_t listen(int32_t port);               // slot 008
    virtual int32_t asyncSelect(void* notificationHandle, uint32_t message, int32_t events); // slot 009
    virtual bool canRead();                             // slot 00A
    virtual hkSocket* pollForNewClient();               // slot 00B

    // flat union member was: const hkSocket_vtbl* vtbl;                    // classhdr: vtable access

    hkSocket__ReaderAdapter reader;           // 10
    hkSocket__WriterAdapter writer;           // 28

    // ---- class methods ----
    SKD_METHOD void* Construct_140ab83b0();             // sub_140ab83b0
};

static_assert(sizeof(hkSocket) == 0x40, "hkSocket layout");
static_assert(offsetof(hkSocket, memSizeAndFlags) == 0x08, "hkSocket layout");
static_assert(offsetof(hkSocket, referenceCount) == 0x0A, "hkSocket layout");
static_assert(offsetof(hkSocket, reader) == 0x10, "hkSocket layout");
static_assert(offsetof(hkSocket, writer) == 0x28, "hkSocket layout");
