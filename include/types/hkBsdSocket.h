// hkBsdSocket -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkBsdSocket/hkBsdSocket.cpp;
// keep it in step with the class file.
// REAL BASES: hkSocket at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkSocket=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkSocket__ReaderAdapter.h"
#include "types/hkSocket__WriterAdapter.h"
#include "types/hkSocket.h"

struct hkSocket;
struct hkBsdSocket;

struct hkBsdSocket_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkBsdSocket* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkBsdSocket* self);
    /* 002 */ void (*calcContentStatistics)(hkBsdSocket* self, void* collector, void* class_);
    /* 003 */ void* isOk;
    /* 004 */ void (*close)(hkBsdSocket* self);
    /* 005 */ int32_t (*read)(hkBsdSocket* self, void* buf, int32_t nbytes);
    /* 006 */ int32_t (*write)(hkBsdSocket* self, void* buf, int32_t nbytes);
    /* 007 */ int32_t (*connect)(hkBsdSocket* self, const char* remote, int32_t port);
    /* 008 */ int32_t (*listen)(hkBsdSocket* self, int32_t port);
    /* 009 */ int32_t (*asyncSelect)(hkBsdSocket* self, void* notificationHandle, uint32_t message, int32_t events);
    /* 00A */ bool (*canRead)(hkBsdSocket* self);
    /* 00B */ hkSocket* (*pollForNewClient)(hkBsdSocket* self);
};
static_assert(sizeof(hkBsdSocket_vtbl) == 0x60, "hkBsdSocket vtable");

struct hkBsdSocket : public hkSocket {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkBsdSocket();                      // slot 000
    virtual void isOk() override;                       // slot 003  retail: sub_140abab10
    virtual void close() override;                      // slot 004  retail: sub_140abab30
    virtual int32_t read(void* buf, int32_t nbytes) override; // slot 005  retail: sub_140abab60
    virtual int32_t write(void* buf, int32_t nbytes) override; // slot 006  retail: sub_140ababb0
    virtual int32_t connect(const char* remote, int32_t port) override; // slot 007  retail: sub_140abac00
    virtual int32_t listen(int32_t port) override;      // slot 008  retail: sub_140abada0
    virtual int32_t asyncSelect(void* notificationHandle, uint32_t message, int32_t events) override; // slot 009  retail: sub_140abacf0
    virtual SKD_METHOD bool canRead() override;         // slot 00A  sub_140abad30
    virtual hkSocket* pollForNewClient() override;      // slot 00B  retail: sub_140abaf80

    // flat union member was: const hkBsdSocket_vtbl* vtbl;                 // classhdr: vtable access

    uint64_t socket;                          // 40

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* ctor(long long handle /* src: GUESS (high) */);       // sub_140abaa80
    SKD_METHOD int createSocket();                     // sub_140abb1f0
};

static_assert(sizeof(hkBsdSocket) == 0x48, "hkBsdSocket layout");
static_assert(offsetof(hkBsdSocket, memSizeAndFlags) == 0x08, "hkBsdSocket layout");
static_assert(offsetof(hkBsdSocket, referenceCount) == 0x0A, "hkBsdSocket layout");
static_assert(offsetof(hkBsdSocket, reader) == 0x10, "hkBsdSocket layout");
static_assert(offsetof(hkBsdSocket, writer) == 0x28, "hkBsdSocket layout");
static_assert(offsetof(hkBsdSocket, socket) == 0x40, "hkBsdSocket layout");
