// BSSocketServer -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSocketServer.cpp;
// keep it in step with the class file.
// REAL BASES: BSSocket at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSSocket=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSSocket.h"

struct BSSocketServer;

struct BSSocketServer_vtbl {
    /* 000 */ void* Send;  // src: FO4_PDB
    /* 001 */ void* Receive;  // src: FO4_PDB
    /* 002 */ void* DoDisconnect;  // src: FO4_PDB
    /* 003 */ void* DoClose;  // src: FO4_PDB
};
static_assert(sizeof(BSSocketServer_vtbl) == 0x20, "BSSocketServer vtable");

struct BSSocketServer : public BSSocket {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSocketServer();                   // slot 000
    virtual void DoDisconnect() override;               // slot 002  retail: sub_1415b9a10
    virtual void DoClose() override;                    // slot 003  retail: sub_1415b9a30

    // flat union member was: const BSSocketServer_vtbl* vtbl;              // classhdr: vtable access

    void* serverSocket;                       // 10  // src: FO4_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSocketServer* Construct();             // sub_1415b9900
    SKD_METHOD int CloseSocket();                       // sub_1415b9a30
    SKD_METHOD void Connect(int port /* src: GUESS (high) */); // sub_1415b9930
    SKD_METHOD void Bind(int port /* src: GUESS (medium) */); // sub_1415b9aa0
};

static_assert(sizeof(BSSocketServer) == 0x18, "BSSocketServer layout");
static_assert(offsetof(BSSocketServer, socket) == 0x08, "BSSocketServer layout");
static_assert(offsetof(BSSocketServer, serverSocket) == 0x10, "BSSocketServer layout");
