// BSSocket -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSSocket;

struct BSSocket_vtbl {
    /* 000 */ void* Send;  // src: FO4_PDB
    /* 001 */ void* Receive;  // src: FO4_PDB
    /* 002 */ void* DoDisconnect;  // src: FO4_PDB
    /* 003 */ void* DoClose;  // src: FO4_PDB
};
static_assert(sizeof(BSSocket_vtbl) == 0x20, "BSSocket vtable");

struct BSSocket {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSocket();                         // slot 000
    virtual void Receive();                             // slot 001  signature unknown
    virtual void DoDisconnect();                        // slot 002  signature unknown
    virtual void DoClose();                             // slot 003  signature unknown

    // flat union member was: const BSSocket_vtbl* vtbl;                    // classhdr: vtable access

    void* socket;                             // 08  // src: FO4_PDB +0x8 (old: unk08)

    // ---- class methods ----
    SKD_METHOD __int64 Disconnect();                    // sub_1415b9790
};

static_assert(sizeof(BSSocket) == 0x10, "BSSocket layout");
static_assert(offsetof(BSSocket, socket) == 0x08, "BSSocket layout");
