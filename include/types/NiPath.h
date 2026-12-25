// NiPath -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiSystem/NiPath.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct NiPath {
    static SKD_METHOD char IsUniqueAbsolute(char* path /* src: GUESS (medium) */); // sub_140eacf80
    static SKD_METHOD unsigned long long ConvertToRelative(char* Destination, size_t SizeInBytes, const char* targetPath /* src: GUESS (medium) */, const char* baseDir /* src: GUESS (medium) */); // sub_140eacff0
    static SKD_METHOD unsigned long long ConvertToAbsolute(char* Destination /* src: GUESS (medium) */, size_t SizeInBytes /* src: GUESS (medium) */, const char* dir /* src: GUESS (medium) */); // sub_140ead250
    static SKD_METHOD unsigned long long ConvertToAbsolute_140ead4c0(char* outBuf /* src: GUESS (medium) */, unsigned long long bufSize /* src: GUESS (high) */, char* fileName /* src: GUESS (medium) */, char* dirPath /* src: GUESS (medium) */); // sub_140ead4c0
    static SKD_METHOD char* RemoveSlashDotSlash(char* Str); // sub_140ead5a0
    static SKD_METHOD unsigned long long RemoveDotDots(char* path /* src: GUESS (high) */); // sub_140ead600
    static SKD_METHOD bool IsRelative(char* path /* src: GUESS (high) */); // sub_140ead840
    static SKD_METHOD char* StripAbsoluteBase(char* path /* src: GUESS (high) */); // sub_140ead950
    static SKD_METHOD bool GetExecutableDirectory(char* buf /* src: GUESS (high) */, size_t size /* src: GUESS (high) */); // sub_140ead8c0
};
