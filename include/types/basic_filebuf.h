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
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x10];
    void* unk38;                              // 38
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    void* unk50;                              // 50
    void* unk58;                              // 58
    unsigned char _pad_60[0x8];
    void* unk68;                              // 68
    uint8_t unk70;                            // 70  std::uint8_t
    uint8_t unk71;                            // 71  std::uint8_t
    unsigned char _pad_72[0x2];
    uint32_t unk74;                           // 74  std::uint32_t
    unsigned char _pad_78[0x4];
    uint8_t unk7C;                            // 7C  std::uint8_t
    unsigned char _pad_7D[0x3];
    void* unk80;                              // 80
    void* unk88;                              // 88
    void* myfile;                             // 90  // src: FO4_PDB +0x90 (old: unk90)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD basic_filebuf* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_140a74970
    SKD_METHOD char _Endwrite();                        // sub_140a74c80
    SKD_METHOD long long Construct(void* file /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */);           // sub_140a74d40
    SKD_METHOD char imbue(Opaque_140a74f70_loc* loc /* src: GUESS (medium) */);   // sub_140a74f70
    SKD_METHOD unsigned long long* seekpos(Struct_140a75350* out__p, void* seek_args__p); // sub_140a75350
    SKD_METHOD basic_filebuf* setbuf(char* buf /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */); // sub_140a753f0
    SKD_METHOD long long xsputn(char* data /* src: GUESS (medium) */, ptrdiff_t count /* src: GUESS (medium) */); // sub_140a75970
    SKD_METHOD long long xsgetn(char* dst /* src: GUESS (medium) */, ptrdiff_t count /* src: GUESS (medium) */); // sub_140a75890
};

static_assert(sizeof(basic_filebuf) == 0x98, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk18) == 0x18, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk20) == 0x20, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk38) == 0x38, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk40) == 0x40, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk50) == 0x50, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk58) == 0x58, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk68) == 0x68, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk70) == 0x70, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk71) == 0x71, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk74) == 0x74, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk7C) == 0x7C, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk80) == 0x80, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, unk88) == 0x88, "basic_filebuf layout");
static_assert(offsetof(basic_filebuf, myfile) == 0x90, "basic_filebuf layout");
