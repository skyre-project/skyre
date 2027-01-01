// BSStream -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/BSStream/BSStream.cpp, src/engine/bsmain/BSStream/BSStream_p2.cpp, src/engine/bsmain/BSStream/BSStream_p3.cpp, src/engine/bsmain/BSStream/BSStream_p4.cpp;
// keep it in step with the class file.
// REAL BASES: NiStream at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiStream=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiStream.h"

struct BSNodeReferences;
struct NiBinaryStream;
struct NiObject;
struct Struct_140fd2050;
struct BSStream;

struct BSStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSStream* self, unsigned int flags);
    /* 001 */ bool (*Load1)(BSStream* self, NiBinaryStream* stream);
    /* 002 */ bool (*Load2)(BSStream* self, char* buffer, uint64_t len);
    /* 003 */ bool (*Load3)(BSStream* self, const char* path);
    /* 004 */ bool (*Save1)(BSStream* self, NiBinaryStream* stream);
    /* 005 */ bool (*Save2)(BSStream* self, void* path, void* len);
    /* 006 */ bool (*Save3)(BSStream* self, const char* path);
    /* 007 */ void* Unk_07;
    /* 008 */ bool (*RegisterFixedString)(BSStream* self, void* fixedString);
    /* 009 */ bool (*RegisterSaveObject)(BSStream* self, NiObject* object);
    /* 00A */ bool (*ChangeObject)(BSStream* self, NiObject* object);
    /* 00B */ uint32_t (*GetLinkIDFromObject)(BSStream* self, NiObject* object);
    /* 00C */ void (*SaveLinkID)(BSStream* self, NiObject* object);
    /* 00D */ bool (*LoadHeader)(BSStream* self);
    /* 00E */ void (*SaveHeader)(BSStream* self);
    /* 00F */ bool (*LoadStream)(BSStream* self);
    /* 010 */ void (*SaveStream)(BSStream* self);
    /* 011 */ void (*RegisterObjects)(BSStream* self);
    /* 012 */ void (*LoadTopLevelObjects)(BSStream* self);
    /* 013 */ void (*SaveTopLevelObjects)(BSStream* self);
    /* 014 */ bool (*LoadObject)(BSStream* self);
    /* 015 */ uint64_t (*PreSaveObjectSizeTable)(BSStream* self);
    /* 016 */ bool (*SaveObjectSizeTable)(BSStream* self, uint64_t size);
    /* 017 */ bool (*LoadObjectSizeTable)(BSStream* self);
};
static_assert(sizeof(BSStream_vtbl) == 0xC0, "BSStream vtable");

struct BSStream : public NiStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSStream();                         // slot 000
    virtual unsigned char Load1(NiBinaryStream* stream) override; // slot 001  retail: sub_140fd1a60
    virtual unsigned int Load2(char* a_buffer, size_t a_len) override; // slot 002  retail: sub_140fd1a40
    virtual SKD_METHOD unsigned int Load3(const char* path /* src: GUESS (high) */) override; // slot 003  sub_140fd15f0
    virtual bool Save1(NiBinaryStream* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_140fd1a70
    virtual unsigned int Save2(void** out1 /* src: GUESS (medium) */, unsigned* out2 /* src: GUESS (medium) */) override; // slot 005  retail: sub_140fd1a50
    virtual char Save3(const char* path /* src: COMMONLIB (vtable slot 0x6) */) override; // slot 006  retail: sub_140fd16b0
    virtual SKD_METHOD char RegisterSaveObject(NiObject* obj) override; // slot 009  sub_140fd1730
    virtual bool LoadStream() override;                 // slot 00F  retail: sub_140fd2050
    virtual void SaveStream() override;                 // slot 010  retail: sub_140fd2300

    // flat union member was: const BSStream_vtbl* vtbl;                    // classhdr: vtable access

    Struct_140fd2050* objectRefMap;           // 620  (retail code: Struct_140fd2050)
    BSNodeReferences* nodeReferences;         // 628  NiPointer<BSNodeReferences>
    uint64_t unk630;                          // 630  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_14019b3a0();                         // sub_14019b3a0
    SKD_METHOD BSStream* DeletingDtor_14019be10(unsigned int flags);       // sub_14019be10
    SKD_METHOD unsigned int Save3_140fd16b0(const char* path); // sub_140fd16b0
    SKD_METHOD char LoadStream_140fd2050();             // sub_140fd2050
    __declspec(noinline) unsigned long long* CreateFromStream(unsigned int count /* src: GUESS (medium) */); // sub_140f93010
    SKD_METHOD unsigned int SaveStream_140fd2300();     // sub_140fd2300
    SKD_METHOD unsigned WriteWithEndianSwap(const void* src /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned* sizes /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */); // sub_140ebf880
    SKD_METHOD NiObject* FindObjectByName(char* name /* src: GUESS (medium) */); // sub_140fd2a70
    SKD_METHOD unsigned char Load_140fd1530(const char* path, void** stream /* src: GUESS (medium) stream object passed to NiStream::Load1 */);           // sub_140fd1530
    SKD_METHOD void FreeAllObjects();                   // sub_140fd1500
    static SKD_METHOD int RegisterLoadersINI(const char* apINIFilePath /* name src: FO4_PDB */); // sub_140fd1a80
    static SKD_METHOD long long GetCreatorFunction(long long apObjectName /* name src: FO4_PDB */); // sub_140fd1cc0
    static __declspec(noinline) void InitLoaders() throw(...);                // sub_140fd1d50
    static SKD_METHOD int GetModifiedTextureFilename(char* apDstFileName /* name src: FO4_PDB */, const char* apSrcFileName /* name src: FO4_PDB */, const char* apPostfix /* name src: FO4_PDB */); // sub_140fd2630
};

static_assert(sizeof(BSStream) == 0x638, "BSStream layout");
static_assert(offsetof(BSStream, header) == 0x08, "BSStream layout");
static_assert(offsetof(BSStream, groups) == 0xD0, "BSStream layout");
static_assert(offsetof(BSStream, objectGroups) == 0xE8, "BSStream layout");
static_assert(offsetof(BSStream, nifMaxVersion) == 0x100, "BSStream layout");
static_assert(offsetof(BSStream, nifMaxUserDefinedVersion) == 0x104, "BSStream layout");
static_assert(offsetof(BSStream, inputFilePath) == 0x108, "BSStream layout");
static_assert(offsetof(BSStream, saveLittleEndian) == 0x20C, "BSStream layout");
static_assert(offsetof(BSStream, sourceIsLittleEndian) == 0x20D, "BSStream layout");
static_assert(offsetof(BSStream, unk20E) == 0x20E, "BSStream layout");
static_assert(offsetof(BSStream, searchPath) == 0x210, "BSStream layout");
static_assert(offsetof(BSStream, objects) == 0x218, "BSStream layout");
static_assert(offsetof(BSStream, objectSizes) == 0x238, "BSStream layout");
static_assert(offsetof(BSStream, topObjects) == 0x258, "BSStream layout");
static_assert(offsetof(BSStream, fixedStrings) == 0x278, "BSStream layout");
static_assert(offsetof(BSStream, iStr) == 0x298, "BSStream layout");
static_assert(offsetof(BSStream, oStr) == 0x2A0, "BSStream layout");
static_assert(offsetof(BSStream, linkIndex) == 0x2A8, "BSStream layout");
static_assert(offsetof(BSStream, linkBlockIndex) == 0x2AC, "BSStream layout");
static_assert(offsetof(BSStream, registerMap) == 0x2B0, "BSStream layout");
static_assert(offsetof(BSStream, niAVObjectFlags) == 0x2D0, "BSStream layout");
static_assert(offsetof(BSStream, niTimeControllerFlags) == 0x2D2, "BSStream layout");
static_assert(offsetof(BSStream, niPropertyFlags) == 0x2D4, "BSStream layout");
static_assert(offsetof(BSStream, backgroundLoadStatus) == 0x2D8, "BSStream layout");
static_assert(offsetof(BSStream, backgroundLoadExitStatus) == 0x2DC, "BSStream layout");
static_assert(offsetof(BSStream, load) == 0x2E0, "BSStream layout");
static_assert(offsetof(BSStream, link) == 0x2E4, "BSStream layout");
static_assert(offsetof(BSStream, postLink) == 0x2E8, "BSStream layout");
static_assert(offsetof(BSStream, loadThread) == 0x2F0, "BSStream layout");
static_assert(offsetof(BSStream, backgroundLoadProcedure) == 0x2F8, "BSStream layout");
static_assert(offsetof(BSStream, unk300) == 0x300, "BSStream layout");
static_assert(offsetof(BSStream, unk304) == 0x304, "BSStream layout");
static_assert(offsetof(BSStream, unk308) == 0x308, "BSStream layout");
static_assert(offsetof(BSStream, lastLoadedRTTI) == 0x30C, "BSStream layout");
static_assert(offsetof(BSStream, lastError) == 0x410, "BSStream layout");
static_assert(offsetof(BSStream, lastErrorMessage) == 0x414, "BSStream layout");
static_assert(offsetof(BSStream, filePath) == 0x518, "BSStream layout");
static_assert(offsetof(BSStream, objectRefMap) == 0x620, "BSStream layout");
static_assert(offsetof(BSStream, nodeReferences) == 0x628, "BSStream layout");
static_assert(offsetof(BSStream, unk630) == 0x630, "BSStream layout");
