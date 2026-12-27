// NiRefObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiRefObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiRefObject;

struct NiRefObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiRefObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiRefObject* self);
};
static_assert(sizeof(NiRefObject_vtbl) == 0x10, "NiRefObject vtable");

struct NiRefObject {
    NiRefObject();
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiRefObject();                      // slot 000
    virtual void DeleteThis();                          // slot 001

    // flat union member was: const NiRefObject_vtbl* vtbl;                 // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiRefObject* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140213be0
    SKD_METHOD char ProcessPendingUpdate();             // sub_140223940
    SKD_METHOD void** Destruct();                       // sub_140263540
    SKD_METHOD void** Destruct_140fb71b0();             // sub_140fb71b0
    SKD_METHOD void Destruct_140f8a7f0();               // sub_140f8a7f0
    SKD_METHOD void Destruct_140213940();               // sub_140213940
    SKD_METHOD void Destruct_140213980();               // sub_140213980
    SKD_METHOD void Destruct_1402139a0();               // sub_1402139a0
    SKD_METHOD void Destruct_14032ddd0();               // sub_14032ddd0
    SKD_METHOD void Destruct_1407c65e0();               // sub_1407c65e0
    SKD_METHOD void Destruct_140854f30();               // sub_140854f30
    SKD_METHOD void Destruct_140f009b0();               // sub_140f009b0
};

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject layout");
static_assert(offsetof(NiRefObject, _refCount) == 0x08, "NiRefObject layout");
static_assert(offsetof(NiRefObject, unk0C) == 0x0C, "NiRefObject layout");
