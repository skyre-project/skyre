// NiBinaryStream -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiBinaryStream.cpp, src/netimmerse/NiSystem/NiBinaryStream_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiBinaryStream;

struct NiBinaryStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBinaryStream* self, unsigned int flags);
    /* 001 */ bool (*good)(NiBinaryStream* self);
    /* 002 */ void (*seek)(NiBinaryStream* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(NiBinaryStream* self);
    /* 004 */ void (*get_info)(NiBinaryStream* self, void* buf);
    /* 005 */ void (*set_endian_swap)(NiBinaryStream* self, bool doSwap);
};
static_assert(sizeof(NiBinaryStream_vtbl) == 0x30, "NiBinaryStream vtable");

struct NiBinaryStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBinaryStream();                   // slot 000
    virtual bool good();                                // slot 001
    virtual void seek(int32_t numBytes);                // slot 002
    virtual SKD_METHOD unsigned int tell();             // slot 003  sub_140eae180
    virtual void get_info(void* buf);                   // slot 004
    virtual void set_endian_swap(bool doSwap);          // slot 005

    // flat union member was: const NiBinaryStream_vtbl* vtbl;              // classhdr: vtable access

    uint32_t _absoluteCurrentPos;             // 08  std::uint32_t
    uint32_t _pad0C;                          // 0C  std::uint32_t
    void* _readFn;                            // 10  ReadFn*
    void* _writeFn;                           // 18  WriteFn*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool ReadBoundAnimData(char* outArr__p /* src: GUESS (medium) */, char* idArr__p /* src: GUESS (medium) */, int maxLines /* src: GUESS (medium) */); // sub_140541600
    SKD_METHOD NiBinaryStream* DeletingDtor(unsigned int flags);       // sub_140eae4a0
    SKD_METHOD int VisitChildrenAndAccumulate(void* context__p, void* target__p); // sub_140614140
    SKD_METHOD int ReadTrackedBytes(long long ctx /* src: GUESS (low) */, long long extra /* src: GUESS (low) */); // sub_140614170
    SKD_METHOD void WriteSizedValue(int val /* src: GUESS (medium) */, int type /* src: GUESS (medium) */); // sub_1406141e0
    SKD_METHOD unsigned int GetLine(char* buf /* src: GUESS (high) */, unsigned int maxLen /* src: GUESS (high) */); // sub_140eae1b0
    SKD_METHOD unsigned int PutS(char* pBuffer /* name src: FO4_PDB */); // sub_140eae250
};

static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream layout");
static_assert(offsetof(NiBinaryStream, _absoluteCurrentPos) == 0x08, "NiBinaryStream layout");
static_assert(offsetof(NiBinaryStream, _pad0C) == 0x0C, "NiBinaryStream layout");
static_assert(offsetof(NiBinaryStream, _readFn) == 0x10, "NiBinaryStream layout");
static_assert(offsetof(NiBinaryStream, _writeFn) == 0x18, "NiBinaryStream layout");
