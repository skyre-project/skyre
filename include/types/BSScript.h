// BSScript -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsscript/BSScript/BSScript.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

// a namespace in the original
struct SkyrimScript__Logger;  // classhdr: method type
struct BSScript__SimpleAllocMemoryPagePolicy;  // classhdr: method type
struct SkyrimScript__HandlePolicy;  // classhdr: method type
struct SkyrimScript__ObjectBindPolicy;  // classhdr: method type
struct SkyrimScript__Profiler;  // classhdr: method type
struct BSScript__ISavePatcherInterface;  // classhdr: method type
struct Struct_14149e920;  // classhdr: method type
struct BSScript__IVirtualMachine;  // classhdr: method type
struct Struct_1409bfad0;  // classhdr: method type
struct BGSKeyword;  // classhdr: method type
struct Struct_141492010;  // classhdr: method type
struct SkyrimScript__Store;  // classhdr: method type
struct CompiledScriptObjectTemplate;  // classhdr: method type
struct BSScript {
    static SKD_METHOD unsigned char CreateVirtualMachine(void* refHolder__p, long long* outA /* src: GUESS (medium) */, long long* outB /* src: GUESS (medium) */, SkyrimScript__Logger* logger /* src: GUESS (low) */, BSScript__SimpleAllocMemoryPagePolicy* pagePolicy /* src: GUESS (high) */, SkyrimScript__HandlePolicy* handlePolicy /* src: GUESS (high) */, SkyrimScript__ObjectBindPolicy* bindPolicy /* src: GUESS (high) */, __int64 freezeQuery /* src: GUESS (high) */, __int64 stackCallbacks /* src: GUESS (high) */, SkyrimScript__Profiler* profiler /* src: GUESS (high) */, BSScript__ISavePatcherInterface* savePatcher /* src: GUESS (high) */); // sub_141496e70
    static SKD_METHOD void FormatError(Struct_14149e920* apStack /* name src: FO4_PDB */, const char* asText /* name src: FO4_PDB */, int aeSeverity /* name src: FO4_PDB */, char* apOut /* name src: FO4_PDB */, unsigned auiStringSize /* name src: FO4_PDB */); // sub_14149ab10
    static SKD_METHOD void FormatError_14149aef0(const char* part1 /* src: GUESS (low) */, const char* part2 /* src: GUESS (low) */, const char* part3 /* src: GUESS (low) */, const char* message /* src: GUESS (medium) */, int severity /* src: GUESS (medium) */, char* Buffer /* src: GUESS (high) */, unsigned int BufferCount /* src: GUESS (high) */); // sub_14149aef0
    static SKD_METHOD bool TypeAsString(unsigned int* typeTag /* src: GUESS (high) */, unsigned long long* outName /* src: GUESS (high) */); // sub_1414acfb0
    static SKD_METHOD unsigned char StringAsType(long long* nameKey /* src: GUESS (medium) */, BSScript__IVirtualMachine* resolver /* src: GUESS (low) */, long long* outResult /* src: GUESS (medium) */); // sub_1414ad1e0
    static SKD_METHOD void FormatError_14149b120(char* message /* src: GUESS (medium) */, int severity /* src: GUESS (medium) */, char* out /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */); // sub_14149b120
    static SKD_METHOD char StringIsArrayType(const char** textPtr /* src: GUESS (medium) */, void* target__p); // sub_1414ad440
    static SKD_METHOD void RefCountedRelease(volatile signed __int32** handle /* src: GUESS (medium) */); // sub_1409c00e0
    static SKD_METHOD volatile long* CopyTaggedValue(Struct_1409bfad0* dst /* src: GUESS (medium) */, long long tail /* src: GUESS (low) */, unsigned long long* srcKey /* src: GUESS (medium) */, void* src__p); // sub_1409c0d30
    static SKD_METHOD uint64_t* LoadVariant(uint64_t* out /* src: GUESS (medium) */, BGSKeyword* handle /* src: GUESS (low) */, BSScript__IVirtualMachine* stream /* src: GUESS (low) */); // sub_1409d1c20
    static SKD_METHOD void DecRefAndFree(volatile long* refCount /* src: GUESS (medium) */); // sub_140a13500
    static SKD_METHOD long long ClearEntries(void* self__p); // sub_140a18520
    static SKD_METHOD void SwapEntries(void** lhs /* src: GUESS (high) */, void** rhs /* src: GUESS (high) */); // sub_141495340
    static SKD_METHOD void* FindEntryByName(Struct_141492010* self /* src: GUESS (low) */, void** entries /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */); // sub_141495500
    static SKD_METHOD unsigned ReadLengthPrefixedString(SkyrimScript__Store* self /* src: GUESS (high) */, CompiledScriptObjectTemplate* out /* src: GUESS (medium) */, bool wide /* src: GUESS (high) */); // sub_1402fec90
    static SKD_METHOD long long LookupOrInsertRefCounted(void* owner__p, long long* value /* src: GUESS (low) */, long long* holder /* src: GUESS (low) */); // sub_1414c91e0
};
