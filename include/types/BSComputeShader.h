// BSComputeShader -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSComputeShader.cpp, src/engine/bsgraphics/BSComputeShader.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BSComputeShader;

struct BSIStream;  // classhdr: method type
struct BSComputeShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSComputeShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSComputeShader* self);
    /* 002 */ void (*Dispatch)(BSComputeShader* self, uint32_t techniqueId, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
};
static_assert(sizeof(BSComputeShader_vtbl) == 0x18, "BSComputeShader vtable");

struct BSComputeShader : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSComputeShader();                  // slot 000
    virtual SKD_METHOD void Dispatch(int techniqueId /* src: GUESS (medium) */, unsigned int threadGroupCountX /* src: GUESS (medium) */, unsigned int threadGroupCountY /* src: GUESS (medium) */, unsigned int threadGroupCountZ /* src: GUESS (medium) */); // slot 002  sub_141589cf0

    // flat union member was: const BSComputeShader_vtbl* vtbl;             // classhdr: vtable access

    void* __vftable_BSReloadShaderI_;         // 10
    char* name;                               // 18
    clib::BSTScatterTable shadersMap;         // 20  BSTHashMap<uint32_t, BSGraphics::ComputeShader*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ReloadShaders(BSIStream* a_stream /* src: COMMONLIB (vtable slot 0x0 param name) */); // sub_141589e20
    __declspec(noinline) BSComputeShader* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_14158a180
    SKD_METHOD BSComputeShader* Construct(void* target /* src: GUESS (low) */);           // sub_141589c10
    __declspec(noinline) void** Destruct_141589c90();             // sub_141589c90
    SKD_METHOD unsigned int LoadTechniquesFromStream(BSIStream* stream /* src: GUESS (medium) */); // sub_141589d80
    SKD_METHOD void FreeComputeShaders();               // sub_141589eb0
};

static_assert(sizeof(BSComputeShader) == 0x50, "BSComputeShader layout");
static_assert(offsetof(BSComputeShader, _refCount) == 0x08, "BSComputeShader layout");
static_assert(offsetof(BSComputeShader, unk0C) == 0x0C, "BSComputeShader layout");
static_assert(offsetof(BSComputeShader, __vftable_BSReloadShaderI_) == 0x10, "BSComputeShader layout");
static_assert(offsetof(BSComputeShader, name) == 0x18, "BSComputeShader layout");
static_assert(offsetof(BSComputeShader, shadersMap) == 0x20, "BSComputeShader layout");
