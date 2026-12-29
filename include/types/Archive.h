// Archive -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/Archive.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Archive;

struct Archive_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Archive* self, unsigned int flags);
    /* 001 */ bool (*good)(Archive* self);
    /* 002 */ void (*seek)(Archive* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(Archive* self);
    /* 004 */ void (*get_info)(Archive* self, void* buf);
    /* 005 */ void (*set_endian_swap)(Archive* self, bool doSwap);
    /* 006 */ void (*seek_6)(Archive* self, int32_t offset, int32_t from);
    /* 007 */ uint32_t (*size)(Archive* self);
    /* 008 */ void* Open;  // src: FNV_XBOX_PDB
    /* 009 */ void* OpenByFilePointer;  // src: FNV_XBOX_PDB
    /* 00A */ void* GetSize;  // src: FNV_XBOX_PDB
    /* 00B */ void* Read;  // src: FNV_XBOX_PDB
    /* 00C */ void* Read_C;  // src: FNV_XBOX_PDB
    /* 00D */ void* GetLine;  // src: FNV_XBOX_PDB
    /* 00E */ void* Write;  // src: FNV_XBOX_PDB
    /* 00F */ void* Write_F;  // src: FNV_XBOX_PDB
    /* 010 */ void* Exist;  // src: FNV_XBOX_PDB
    /* 011 */ void* ReadF;  // src: FNV_XBOX_PDB
    /* 012 */ void* WriteF;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(Archive_vtbl) == 0x98, "Archive vtable");

struct Archive {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Archive();                          // slot 000
    virtual bool good();                                // slot 001
    virtual void seek(int32_t numBytes);                // slot 002
    virtual uint32_t tell();                            // slot 003
    virtual void get_info(void* buf);                   // slot 004
    virtual void set_endian_swap(bool doSwap);          // slot 005
    virtual void seek_6(int32_t offset, int32_t from);  // slot 006
    virtual uint32_t size();                            // slot 007
    virtual void Open();                                // slot 008  signature unknown
    virtual void OpenByFilePointer();                   // slot 009  signature unknown
    virtual void GetSize();                             // slot 00A  signature unknown
    virtual void Read();                                // slot 00B  signature unknown
    virtual void Read_C();                              // slot 00C  signature unknown
    virtual void GetLine();                             // slot 00D  signature unknown
    virtual void Write();                               // slot 00E  signature unknown
    virtual void Write_F();                             // slot 00F  signature unknown
    virtual void Exist();                               // slot 010  signature unknown
    virtual void ReadF();                               // slot 011  signature unknown
    virtual void WriteF();                              // slot 012  signature unknown

    // flat union member was: const Archive_vtbl* vtbl;                     // classhdr: vtable access

    uint32_t _absoluteCurrentPos;             // 08  std::uint32_t
    uint32_t _pad0C;                          // 0C  std::uint32_t
    void* _readFn;                            // 10  ReadFn*
    void* _writeFn;                           // 18  WriteFn*
    uint32_t bufferAllocSize;                 // 20  std::uint32_t
    uint32_t bufferReadSize;                  // 24  std::uint32_t
    uint32_t pos;                             // 28  std::uint32_t
    uint32_t currentFilePos;                  // 2C  std::uint32_t  // src: FNV_XBOX_PDB
    char* buffer;                             // 30
    void* file;                               // 38  std::FILE*
    uint32_t mode;                            // 40  REX::TEnumSet<OpenMode, std::uint32_t>
    bool isGood;                              // 44
    uint8_t pad45;                            // 45  std::uint8_t
    uint16_t pad46;                           // 46  std::uint16_t
    bool useAuxBuffer;                        // 48
    uint8_t pad049;                           // 49  std::uint8_t
    uint16_t pad04A;                          // 4A  std::uint16_t
    uint32_t pad04C;                          // 4C  std::uint32_t
    char* auxBuffer;                          // 50
    int32_t auxTrueFilePos;                   // 58  std::int32_t
    uint32_t auxBufferMinIndex;               // 5C  std::uint32_t
    uint32_t auxBufferMaxIndex;               // 60  std::uint32_t
    char fileName[260];                       // 64
    uint32_t result;                          // 168  std::uint32_t
    uint32_t ioSize;                          // 16C  std::uint32_t
    uint32_t trueFilePos;                     // 170  std::uint32_t
    uint32_t fileSize;                        // 174  std::uint32_t
    bool virtualAlloc;                        // 178
    uint8_t unk179;                           // 179  std::uint8_t
    uint16_t unk17A;                          // 17A  std::uint16_t
    unsigned char _pad_17C[0x4];
    void* __vftable_NiRefObject_;             // 180
    uint32_t _refCount;                       // 188  volatile std::uint32_t
    float unk0C;                              // 18C
    uint32_t tag;                             // 190  std::uint32_t
    uint32_t version;                         // 194  std::uint32_t
    uint32_t headerSize;                      // 198  std::uint32_t
    clib::BSArchiveHeader__ArchiveFlag flags; // 19C  ArchiveFlag
    uint32_t directories;                     // 1A0  std::uint32_t
    uint32_t files;                           // 1A4  std::uint32_t
    uint32_t directoryNamesLength;            // 1A8  std::uint32_t
    uint32_t fileNamesLength;                 // 1AC  std::uint32_t
    uint16_t archiveType;                     // 1B0  std::uint16_t
    uint16_t pad22;                           // 1B2  std::uint16_t
    uint32_t pad24;                           // 1B4  std::uint32_t
    void* directoryEntries;                   // 1B8  BSDirectoryEntry*
    uint64_t archiveFileTime;                 // 1C0  std::uint64_t  // src: FO4_PDB +0x1C0 (old: unk1C0)
    uint64_t fileNameArrayOffset;             // 1C8  std::uint64_t  // src: FO4_PDB +0x1C8 (old: unk1C8)
    uint64_t lastDirectoryIndex;              // 1D0  std::uint64_t  // src: FO4_PDB +0x1D0 (old: unk1D0)
    uint64_t lastFileIndex;                   // 1D8  std::uint64_t  // src: FO4_PDB +0x1D8 (old: unk1D8)
    uint64_t archiveCriticalSection;          // 1E0  std::uint64_t  // src: FO4_PDB (confidence: high) Archive::ArchiveCriticalSection (follows file time, name offset and last indexes in the same order)
    uint64_t unk1E8;                          // 1E8  std::uint64_t
    uint64_t archiveCriticalSectionOwningThread; // 1F0  std::uint64_t  // src: FO4_PDB (confidence: high) Archive::ArchiveCriticalSection.CriticalSection.OwningThread (inside the critical section, same relative place)
    uint64_t archiveCriticalSectionLockSemaphore; // 1F8  std::uint64_t  // src: FO4_PDB (confidence: high) Archive::ArchiveCriticalSection.CriticalSection.LockSemaphore (inside the critical section, same relative place)
    uint64_t archiveCriticalSectionSpinCount; // 200  std::uint64_t  // src: FO4_PDB (confidence: high) Archive::ArchiveCriticalSection.CriticalSection.SpinCount (last part of the critical section, right before the archive flags)
    uint8_t archiveFlags;                     // 208  std::uint8_t  // src: FO4_PDB (confidence: high) Archive::cArchiveFlags (old: unk208)
    unsigned char _pad_209[0x7];
    uint64_t directoryStringArray;            // 210  std::uint64_t  // src: FO4_PDB (confidence: medium) Archive::pDirectoryStringArray (old: unk210)
    uint64_t directoryStringOffsets;          // 218  std::uint64_t  // src: FO4_PDB (confidence: medium) Archive::pDirectoryStringOffsets (old: unk218)
    uint64_t fileNameStringArray;             // 220  std::uint64_t  // src: FO4_PDB (confidence: medium) Archive::pFileNameStringArray (old: unk220)
    uint64_t fileNameStringOffsets;           // 228  std::uint64_t  // src: FO4_PDB (confidence: medium) Archive::pFileNameStringOffsets (old: unk228)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Archive* DeletingDtor(unsigned flags);       // sub_140eba4d0
    SKD_METHOD const char* DoesFileCollide(unsigned long long key /* src: GUESS (low) */, unsigned long long hash /* src: GUESS (low) */, const char* path /* src: GUESS (medium) */); // sub_140eb7f30
    SKD_METHOD int FindNewerAndInvalidate();            // sub_140eb8070
    SKD_METHOD bool FindFile(void* key__p, unsigned long long* hash /* src: GUESS (medium) */, unsigned long long* outIndex /* src: GUESS (medium) */, unsigned long long* outFile /* src: GUESS (medium) */, const char* name /* src: GUESS (high) */); // sub_140eb8300
    SKD_METHOD bool FindDirectory(unsigned long long* key /* src: GUESS (medium) */, unsigned long long* outIndex /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */); // sub_140eb8380
    SKD_METHOD unsigned long long FindFileInDirectory(unsigned long long folder /* src: GUESS (medium) */, unsigned long long* hash /* src: GUESS (medium) */, unsigned long long* outIndex /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, char anyCase /* src: GUESS (medium) */); // sub_140eb8500
    SKD_METHOD void* GetFile(unsigned long long folderIndex /* src: GUESS (high) */, unsigned long long fileIndex /* src: GUESS (high) */, int openFlags /* src: GUESS (low) */, const char* fileName /* src: GUESS (high) */); // sub_140eb8720
    SKD_METHOD bool InvalidateFile(ptrdiff_t idx /* src: GUESS (medium) */, void* lookupKey__p); // sub_140eb8aa0
    SKD_METHOD void DeleteDirectoryStringArray();       // sub_140eb92d0
    SKD_METHOD void DeleteFilenameStringArray(bool keepList /* src: GUESS (medium) */); // sub_140eb93b0
    SKD_METHOD void DeleteFileData();                   // sub_140eb9500
    SKD_METHOD char* GetFileNameForFileEntry(unsigned long long ptr /* src: GUESS (medium) */); // sub_140eb90e0
    SKD_METHOD long long dtor(unsigned flags /* src: GUESS (medium) */); // sub_140eba4b8
};

static_assert(sizeof(Archive) == 0x230, "Archive layout");
static_assert(offsetof(Archive, _absoluteCurrentPos) == 0x08, "Archive layout");
static_assert(offsetof(Archive, _pad0C) == 0x0C, "Archive layout");
static_assert(offsetof(Archive, _readFn) == 0x10, "Archive layout");
static_assert(offsetof(Archive, _writeFn) == 0x18, "Archive layout");
static_assert(offsetof(Archive, bufferAllocSize) == 0x20, "Archive layout");
static_assert(offsetof(Archive, bufferReadSize) == 0x24, "Archive layout");
static_assert(offsetof(Archive, pos) == 0x28, "Archive layout");
static_assert(offsetof(Archive, currentFilePos) == 0x2C, "Archive layout");
static_assert(offsetof(Archive, buffer) == 0x30, "Archive layout");
static_assert(offsetof(Archive, file) == 0x38, "Archive layout");
static_assert(offsetof(Archive, mode) == 0x40, "Archive layout");
static_assert(offsetof(Archive, isGood) == 0x44, "Archive layout");
static_assert(offsetof(Archive, pad45) == 0x45, "Archive layout");
static_assert(offsetof(Archive, pad46) == 0x46, "Archive layout");
static_assert(offsetof(Archive, useAuxBuffer) == 0x48, "Archive layout");
static_assert(offsetof(Archive, pad049) == 0x49, "Archive layout");
static_assert(offsetof(Archive, pad04A) == 0x4A, "Archive layout");
static_assert(offsetof(Archive, pad04C) == 0x4C, "Archive layout");
static_assert(offsetof(Archive, auxBuffer) == 0x50, "Archive layout");
static_assert(offsetof(Archive, auxTrueFilePos) == 0x58, "Archive layout");
static_assert(offsetof(Archive, auxBufferMinIndex) == 0x5C, "Archive layout");
static_assert(offsetof(Archive, auxBufferMaxIndex) == 0x60, "Archive layout");
static_assert(offsetof(Archive, fileName) == 0x64, "Archive layout");
static_assert(offsetof(Archive, result) == 0x168, "Archive layout");
static_assert(offsetof(Archive, ioSize) == 0x16C, "Archive layout");
static_assert(offsetof(Archive, trueFilePos) == 0x170, "Archive layout");
static_assert(offsetof(Archive, fileSize) == 0x174, "Archive layout");
static_assert(offsetof(Archive, virtualAlloc) == 0x178, "Archive layout");
static_assert(offsetof(Archive, unk179) == 0x179, "Archive layout");
static_assert(offsetof(Archive, unk17A) == 0x17A, "Archive layout");
static_assert(offsetof(Archive, __vftable_NiRefObject_) == 0x180, "Archive layout");
static_assert(offsetof(Archive, _refCount) == 0x188, "Archive layout");
static_assert(offsetof(Archive, unk0C) == 0x18C, "Archive layout");
static_assert(offsetof(Archive, tag) == 0x190, "Archive layout");
static_assert(offsetof(Archive, version) == 0x194, "Archive layout");
static_assert(offsetof(Archive, headerSize) == 0x198, "Archive layout");
static_assert(offsetof(Archive, flags) == 0x19C, "Archive layout");
static_assert(offsetof(Archive, directories) == 0x1A0, "Archive layout");
static_assert(offsetof(Archive, files) == 0x1A4, "Archive layout");
static_assert(offsetof(Archive, directoryNamesLength) == 0x1A8, "Archive layout");
static_assert(offsetof(Archive, fileNamesLength) == 0x1AC, "Archive layout");
static_assert(offsetof(Archive, archiveType) == 0x1B0, "Archive layout");
static_assert(offsetof(Archive, pad22) == 0x1B2, "Archive layout");
static_assert(offsetof(Archive, pad24) == 0x1B4, "Archive layout");
static_assert(offsetof(Archive, directoryEntries) == 0x1B8, "Archive layout");
static_assert(offsetof(Archive, archiveFileTime) == 0x1C0, "Archive layout");
static_assert(offsetof(Archive, fileNameArrayOffset) == 0x1C8, "Archive layout");
static_assert(offsetof(Archive, lastDirectoryIndex) == 0x1D0, "Archive layout");
static_assert(offsetof(Archive, lastFileIndex) == 0x1D8, "Archive layout");
static_assert(offsetof(Archive, archiveCriticalSection) == 0x1E0, "Archive layout");
static_assert(offsetof(Archive, unk1E8) == 0x1E8, "Archive layout");
static_assert(offsetof(Archive, archiveCriticalSectionOwningThread) == 0x1F0, "Archive layout");
static_assert(offsetof(Archive, archiveCriticalSectionLockSemaphore) == 0x1F8, "Archive layout");
static_assert(offsetof(Archive, archiveCriticalSectionSpinCount) == 0x200, "Archive layout");
static_assert(offsetof(Archive, archiveFlags) == 0x208, "Archive layout");
static_assert(offsetof(Archive, directoryStringArray) == 0x210, "Archive layout");
static_assert(offsetof(Archive, directoryStringOffsets) == 0x218, "Archive layout");
static_assert(offsetof(Archive, fileNameStringArray) == 0x220, "Archive layout");
static_assert(offsetof(Archive, fileNameStringOffsets) == 0x228, "Archive layout");
