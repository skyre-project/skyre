// BSScaleformImageLoader -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/BSScaleformImageLoader/BSScaleformImageLoader.cpp, src/engine/bsscaleform/BSScaleformImageLoader/BSScaleformImageLoader_p2.cpp, src/engine/bsscaleform/BSScaleformImageLoader/BSScaleformImageLoader_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScaleformImageLoader;

struct BSScaleformImageLoader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScaleformImageLoader* self, unsigned int flags);
    /* 001 */ void* (*LoadImageA)(BSScaleformImageLoader* self, const char* url);
};
static_assert(sizeof(BSScaleformImageLoader_vtbl) == 0x10, "BSScaleformImageLoader vtable");

struct Struct_14117acc0;  // classhdr: method type
struct BSScaleformImageLoader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScaleformImageLoader();           // slot 000
    virtual SKD_METHOD void* LoadImageA(const char* url /* src: GUESS (high) */); // slot 001  sub_141172d90

    // flat union member was: const BSScaleformImageLoader_vtbl* vtbl;      // classhdr: vtable access

    int refCount;                             // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    uint32_t stateType;                       // 10  StateType
    uint32_t pad14;                           // 14  std::uint32_t
    clib::BSTScatterTable textures;           // 18  BSTHashMap<std::uint32_t, TextureEntry>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool AddTexture(char* importObj /* src: GUESS (high) */); // sub_141172f90
    SKD_METHOD long long RemoveTexture(char* name /* src: GUESS (low) */); // sub_141173430
    SKD_METHOD BSScaleformImageLoader* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141173a50
    SKD_METHOD long long * CreateImageFromPixels(long long *outPtr /* src: GUESS (medium) */, long long recordArg /* src: GUESS (low) */, int flagA /* src: GUESS (low) */, int flagB /* src: GUESS (low) */); // sub_141173510
    SKD_METHOD long long LoadProtocolImage(Struct_14117acc0* ctx /* src: GUESS (low) */, unsigned long long new_count /* src: GUESS (medium) */); // sub_14117b660
    SKD_METHOD char* Construct_141172d00();             // sub_141172d00
    SKD_METHOD void Destruct_141172d50();               // sub_141172d50
};

static_assert(sizeof(BSScaleformImageLoader) == 0x48, "BSScaleformImageLoader layout");
static_assert(offsetof(BSScaleformImageLoader, stateType) == 0x10, "BSScaleformImageLoader layout");
static_assert(offsetof(BSScaleformImageLoader, pad14) == 0x14, "BSScaleformImageLoader layout");
static_assert(offsetof(BSScaleformImageLoader, textures) == 0x18, "BSScaleformImageLoader layout");
