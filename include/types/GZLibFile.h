// GZLibFile -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141ab7a00: 5 of 19 slots are functions the Scaleform code matches (matched by code and call graph) to GZLibFile's vftable slots (??_7GZLibFile@@6B@), 5 of them GZLibFile's own methods, 0 conflicts;
// fields as its 19-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GZLibFile.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GZLibFile;

struct GZLibFile_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* GetFilePath;  // src: SCALEFORM_SDK
    /* 002 */ void* IsValid;  // src: SCALEFORM_SDK
    /* 003 */ void* IsWritable;  // src: SCALEFORM_SDK
    /* 004 */ void* Tell;  // src: SCALEFORM_SDK
    /* 005 */ void* LTell;  // src: SCALEFORM_SDK
    /* 006 */ void* GetLength;  // src: SCALEFORM_SDK
    /* 007 */ void* LGetLength;  // src: SCALEFORM_SDK
    /* 008 */ void* GetErrorCode;  // src: SCALEFORM_SDK
    /* 009 */ void* Write;  // src: SCALEFORM_SDK
    /* 00A */ void* Read;  // src: SCALEFORM_SDK
    /* 00B */ void* SkipBytes;  // src: SCALEFORM_SDK
    /* 00C */ void* BytesAvailable;  // src: SCALEFORM_SDK
    /* 00D */ void* Flush;  // src: SCALEFORM_SDK
    /* 00E */ void* Seek;  // src: SCALEFORM_SDK
    /* 00F */ void* LSeek;  // src: SCALEFORM_SDK
    /* 010 */ void* ChangeSize;  // src: SCALEFORM_SDK
    /* 011 */ void* CopyFromStream;  // src: SCALEFORM_SDK
    /* 012 */ void* Close;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GZLibFile_vtbl) == 0x98, "GZLibFile vtable");

struct GZLibFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GZLibFile();                        // slot 000
    virtual void GetFilePath();                         // slot 001  signature unknown
    virtual void IsValid();                             // slot 002  signature unknown
    virtual void IsWritable();                          // slot 003  signature unknown
    virtual void Tell();                                // slot 004  signature unknown
    virtual SKD_METHOD long long LTell();               // slot 005  sub_141196060
    virtual void GetLength();                           // slot 006  signature unknown
    virtual SKD_METHOD long long LGetLength();          // slot 007  sub_141196020
    virtual void GetErrorCode();                        // slot 008  signature unknown
    virtual void Write();                               // slot 009  signature unknown
    virtual void Read();                                // slot 00A  signature unknown
    virtual void SkipBytes();                           // slot 00B  signature unknown
    virtual void BytesAvailable();                      // slot 00C  signature unknown
    virtual void Flush();                               // slot 00D  signature unknown
    virtual SKD_METHOD unsigned int Seek(unsigned int value /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */); // slot 00E  sub_1411960a0
    virtual SKD_METHOD long long LSeek(ptrdiff_t offset /* src: GUESS (medium) */, int origin /* src: GUESS (medium) */); // slot 00F  sub_141196040
    virtual void ChangeSize();                          // slot 010  signature unknown
    virtual void CopyFromStream();                      // slot 011  signature unknown
    virtual SKD_METHOD bool Close();                    // slot 012  sub_141195cb0

    // flat union member was: const GZLibFile_vtbl* vtbl;                   // classhdr: vtable access

    unsigned char _pad_8[0x8];
    void* pImpl;                              // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_141195ad0();               // sub_141195ad0
};

static_assert(sizeof(GZLibFile) == 0x18, "GZLibFile layout");
static_assert(offsetof(GZLibFile, pImpl) == 0x10, "GZLibFile layout");
