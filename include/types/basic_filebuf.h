// basic_filebuf -- layout inferred: the class TEMPLATE basic_filebuf<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/basic_filebuf/basic_filebuf.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct basic_filebuf;

struct Opaque_140a74f70_loc;  // classhdr: method type
struct Struct_140a75350;  // classhdr: method type
struct basic_filebuf_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* pbackfail;  // src: FO4_PDB
    /* 005 */ void* vf5;
    /* 006 */ void* underflow;  // src: FO4_PDB
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* seekpos;  // src: FO4_PDB
    /* 00C */ void* vfC;
    /* 00D */ void* sync;  // src: FO4_PDB
    /* 00E */ void* imbue;  // src: FO4_PDB
};
static_assert(sizeof(basic_filebuf_vtbl) == 0x78, "basic_filebuf vtable");

struct basic_filebuf {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~basic_filebuf();                    // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void pbackfail();                           // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void underflow();                           // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void seekpos();                             // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void sync();                                // slot 00D  signature unknown
    virtual void imbue();                               // slot 00E  signature unknown

    // flat union member was: const basic_filebuf_vtbl* vtbl;               // classhdr: vtable access

    unsigned char _pad_8[0x10];
    void* getFirstPointer;                    // 18  // src: GUESS (confidence: medium) (receives the CRT buffer base, first of the get and put base slots)
    void* putFirstPointer;                    // 20  // src: GUESS (confidence: medium) (receives the CRT buffer base, second of the get and put base slots)
    unsigned char _pad_28[0x10];
    void* getNextPointer;                     // 38  // src: GUESS (confidence: medium) (from CRT buffer pointer query; pbackfail decrements the pointer it points at)
    void* putNextPointer;                     // 40  // src: GUESS (confidence: medium) (receives the CRT current pointer, put twin of getNextPointer)
    unsigned char _pad_48[0x8];
    void* getCountPointer;                    // 50  // src: GUESS (confidence: medium) (from CRT buffer pointer query; pbackfail increments the count it points at)
    void* putCountPointer;                    // 58  // src: GUESS (confidence: medium) (receives the CRT buffer count, put twin of getCountPointer)
    unsigned char _pad_60[0x8];
    void* codecvtFacet;                       // 68  // src: GUESS (confidence: high) (set by imbue, cleared when no conversion; used to unshift and convert output)
    uint8_t pushbackChar;                     // 70  std::uint8_t  // src: GUESS (confidence: high) (one-char slot pbackfail writes and makes the get area)
    uint8_t needsUnshift;                     // 71  std::uint8_t  // src: GUESS (confidence: high) (set after converted output is written; _Endwrite unshifts only if set)
    unsigned char _pad_72[0x2];
    uint32_t conversionState;                 // 74  std::uint32_t  // src: GUESS (confidence: high) (passed to codecvt out and unshift; saved and restored by seek)
    unsigned char _pad_78[0x4];
    uint8_t unk7C;                            // 7C  std::uint8_t
    unsigned char _pad_7D[0x3];
    void* unk80;                              // 80
    void* savedGetBegin;                      // 88  // src: GUESS (confidence: high) (get area begin saved by pbackfail, restored by _Reset_back)
    void* savedGetEnd;                        // 90  // src: GUESS (confidence: high) (get area end saved by pbackfail, restored by _Reset_back)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD basic_filebuf* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140a74970
    SKD_METHOD char _Endwrite();                        // sub_140a74c80
    SKD_METHOD long long Construct(void* file /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */);           // sub_140a74d40
    SKD_METHOD char imbue(Opaque_140a74f70_loc* loc /* src: GUESS (medium) */);   // sub_140a74f70
    SKD_METHOD unsigned long long* seekpos(Struct_140a75350* out__p, void* seek_args__p); // sub_140a75350
    SKD_METHOD basic_filebuf* setbuf(char* buf /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */); // sub_140a753f0
    SKD_METHOD long long xsputn(char* data /* src: GUESS (medium) */, ptrdiff_t count /* src: GUESS (medium) */); // sub_140a75970
    SKD_METHOD long long xsgetn(char* dst /* src: GUESS (medium) */, ptrdiff_t count /* src: GUESS (medium) */); // sub_140a75890
};

static_assert(sizeof(basic_filebuf) == 0x98, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, getFirstPointer) == 0x18, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, putFirstPointer) == 0x20, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, getNextPointer) == 0x38, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, putNextPointer) == 0x40, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, getCountPointer) == 0x50, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, putCountPointer) == 0x58, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, codecvtFacet) == 0x68, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, pushbackChar) == 0x70, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, needsUnshift) == 0x71, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, conversionState) == 0x74, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk7C) == 0x7C, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk80) == 0x80, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, savedGetBegin) == 0x88, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, savedGetEnd) == 0x90, "basic_filebuf layout");
