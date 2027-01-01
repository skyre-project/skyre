// BSResource::LooseFileLocation -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__LooseFileLocation.cpp, src/engine/bsresource/BSResource__LooseFileLocation.cpp;
// keep it in step with the class file.
// REAL BASES: BSResource__Location at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSResource__Location=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSResource__Location.h"

struct BSResource__LooseFileLocation;

struct BSResource__LooseFileLocation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__LooseFileLocation* self, unsigned int flags);
    /* 001 */ void* DoMount;
    /* 002 */ void (*DoUnmount)(BSResource__LooseFileLocation* self);
    /* 003 */ void* DoCreateStream;
    /* 004 */ void* DoCreateAsyncStream;
    /* 005 */ void* DoTraversePrefix;
    /* 006 */ void* DoGetInfo1;
    /* 007 */ void* DoGetInfo2;
    /* 008 */ void* DoDelete;
    /* 009 */ const char* (*DoGetName)(BSResource__LooseFileLocation* self);
    /* 00A */ uint32_t (*DoQBufferHint)(BSResource__LooseFileLocation* self);
    /* 00B */ uint32_t (*DoGetMinimumAsyncPacketSize)(BSResource__LooseFileLocation* self);
};
static_assert(sizeof(BSResource__LooseFileLocation_vtbl) == 0x60, "BSResource__LooseFileLocation vtable");

struct BSResource__LooseFileLocation : public BSResource__Location {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__LooseFileLocation();    // slot 000
    virtual void DoCreateStream() override;             // slot 003  retail: sub_140ed4ab0
    virtual void DoCreateAsyncStream() override;        // slot 004  retail: sub_140ed4bb0
    virtual void DoTraversePrefix() override;           // slot 005  retail: sub_140ed4cc0
    virtual void DoGetInfo1() override;                 // slot 006  retail: sub_140ed4ee0
    virtual void DoGetInfo2() override;                 // slot 007  retail: sub_140ed4da0
    virtual void DoDelete() override;                   // slot 008  retail: sub_140ed5030
    virtual const char* DoGetName() override;           // slot 009  retail: sub_140ed5100
    virtual SKD_METHOD unsigned int DoGetMinimumAsyncPacketSize() override; // slot 00B  sub_140ed5110

    // flat union member was: const BSResource__LooseFileLocation_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString prefix;               // 10  BSFixedString
    uint32_t minimumAsyncPacketSize;          // 18  std::uint32_t
    bool asyncSupported;                      // 1C
    uint8_t pad1D;                            // 1D  std::uint8_t
    uint16_t pad1E;                           // 1E  std::uint16_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct_14020b1e0();             // sub_14020b1e0
    __declspec(noinline) BSResource__LooseFileLocation* Destruct_14020b360(unsigned flags /* src: GUESS (high) */) noexcept; // sub_14020b360
    SKD_METHOD long long OpenStreamFromPath(const char* path, long long streamFlags /* src: GUESS (low) (only forwarded to sub_140ed42a0) */, void* streamCtx /* src: GUESS (low) (only forwarded to sub_140ed42a0) */, unsigned char mode /* src: GUESS (low) (only forwarded to sub_140ed42a0) */); // sub_140ed4ab0
    SKD_METHOD int ResolvePathPrefix(char* path /* src: GUESS (medium) */, void* ctxA /* src: GUESS (low) */, void* ctxB /* src: GUESS (low) */, bool flagC /* src: GUESS (low) */); // sub_140ed4bb0
    SKD_METHOD int ProcessPath(long long path /* src: GUESS (medium) */, void* sink /* src: GUESS (medium) */); // sub_140ed4cc0
    SKD_METHOD unsigned ResolvePath(const char* path /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */); // sub_140ed4da0
    SKD_METHOD unsigned ResolvePath_140ed4ee0(char* apPath /* name src: FO4_PDB */, long long* arResult /* name src: FO4_PDB */, char** arpLocation /* name src: FO4_PDB */); // sub_140ed4ee0
    SKD_METHOD int GetFileStatus(long long apPath /* name src: FO4_PDB */); // sub_140ed5030
    SKD_METHOD int OpenStream(const char* dir /* src: GUESS (medium) */, const char* file /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void** outLoc /* src: GUESS (medium) */, unsigned char noCheck /* src: GUESS (medium) */); // sub_140ed42a0
    SKD_METHOD int OpenAsyncStream(const char* dir /* src: GUESS (medium) */, const char* file /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void** outLoc /* src: GUESS (medium) */, unsigned char noCheck /* src: GUESS (medium) */); // sub_140ed44c0
    SKD_METHOD int RenameFile(const char* suffixA /* src: GUESS (medium) */, const char* suffixB /* src: GUESS (medium) */); // sub_140ed47f0
    SKD_METHOD __int64 DeleteFileA(const char* suffix /* src: GUESS (medium) */); // sub_140ed4940
    static SKD_METHOD long long ConvertSeparators(char* apDest /* name src: FO4_PDB */, const char* src /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_140ed4a60
    SKD_METHOD char* DoGetName_140ed5100();             // sub_140ed5100
    static SKD_METHOD bool FileExists(const char* apCanonicalFullPath /* name src: FO4_PDB */, unsigned long long* auiTotalSize /* name src: FO4_PDB */); // sub_140edbb80
    static SKD_METHOD bool DirectoryExists(const char* apCanonicalFullPath /* name src: FO4_PDB */); // sub_140edbbd0
    SKD_METHOD bool BSResource_LooseFileLocation_BSResource_GetFileSize(unsigned int* outLow /* src: GUESS (medium) */); // sub_140ed4a30
};

static_assert(sizeof(BSResource__LooseFileLocation) == 0x20, "BSResource__LooseFileLocation layout");
static_assert(offsetof(BSResource__LooseFileLocation, mounted) == 0x08, "BSResource__LooseFileLocation layout");
static_assert(offsetof(BSResource__LooseFileLocation, pad09) == 0x09, "BSResource__LooseFileLocation layout");
static_assert(offsetof(BSResource__LooseFileLocation, pad0A) == 0x0A, "BSResource__LooseFileLocation layout");
static_assert(offsetof(BSResource__LooseFileLocation, pad0C) == 0x0C, "BSResource__LooseFileLocation layout");
static_assert(offsetof(BSResource__LooseFileLocation, prefix) == 0x10, "BSResource__LooseFileLocation layout");
static_assert(offsetof(BSResource__LooseFileLocation, minimumAsyncPacketSize) == 0x18, "BSResource__LooseFileLocation layout");
static_assert(offsetof(BSResource__LooseFileLocation, asyncSupported) == 0x1C, "BSResource__LooseFileLocation layout");
static_assert(offsetof(BSResource__LooseFileLocation, pad1D) == 0x1D, "BSResource__LooseFileLocation layout");
static_assert(offsetof(BSResource__LooseFileLocation, pad1E) == 0x1E, "BSResource__LooseFileLocation layout");
