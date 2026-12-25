// ArchiveManager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/ArchiveManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct Struct_140eb3600;  // classhdr: method type
struct Archive;  // classhdr: method type
struct ArchiveManager {
    static SKD_METHOD void Shutdown();                  // sub_140eb46a0
    static SKD_METHOD char CloseArchive(const char* Source); // sub_140eb50b0
    static SKD_METHOD void CloseAll();                  // sub_140eb51b0
    static SKD_METHOD long long GetFile(char* path /* src: GUESS (medium) */, long long openArg /* src: GUESS (low) */, int typeMask /* src: GUESS (medium) */); // sub_140eb53b0
    static SKD_METHOD bool FindFile(char* path, unsigned mask); // sub_140eb5810
    static SKD_METHOD long long GetArchiveForFileEntry(unsigned long long addr /* src: GUESS (medium) */); // sub_140eb5c00
    static SKD_METHOD void AddToFileList(Struct_140eb3600* nodeList /* src: GUESS (medium) */, char* basePath /* src: GUESS (medium) */, char* sourcePath /* src: GUESS (medium) */, int flagMask /* src: GUESS (low) */); // sub_140eb5d20
    static SKD_METHOD bool WildCardMatch(const char* path /* src: GUESS (high) */, void* target__p); // sub_140eb71f0
    static SKD_METHOD unsigned GetArchiveTypeFromFileExtension(const char* path /* src: GUESS (high) */); // sub_140eb7230
    static SKD_METHOD void CleanupArchiveStringsAfterStartup(); // sub_140eb73b0
    static SKD_METHOD char* TrimFileName(char* apFileName /* name src: FO4_PDB */); // sub_140ec4a80
    static SKD_METHOD int Init(char flag /* src: GUESS (medium) */, const char* buffer /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, int value /* src: GUESS (medium) */); // sub_140eb44d0
    static SKD_METHOD void SetInvalidation(char flag /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */); // sub_140eb4610
    static SKD_METHOD bool OpenMasterArchives();        // sub_140eb4740
    static SKD_METHOD Archive* OpenArchive(const char* Source, short flags /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_140eb4ba0
    static SKD_METHOD char * GetArchiveForFile(char *path /* src: GUESS (high) */, unsigned mask /* src: GUESS (medium) (filter mask) */); // sub_140eb5600
    SKD_METHOD void RegisterGlobalRefCountedObject();   // sub_140eb4e20
    SKD_METHOD bool ResolveArchiveFilePath(char* outPath /* src: GUESS (high) */, unsigned int archiveFlags /* src: GUESS (medium) */); // sub_140eb6770
    static SKD_METHOD long long GetArchiveTypeFromFileExtension_140eb72f0(const char* name /* src: GUESS (high) */); // sub_140eb72f0
};
