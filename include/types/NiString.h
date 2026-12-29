// NiString -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiString.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct NiString {
    SKD_METHOD char** Construct_14156b540(const char* s /* src: GUESS (medium) */); // sub_14156b540
    SKD_METHOD long long* Construct_14156b590(int capacity /* src: GUESS (medium) */); // sub_14156b590
    SKD_METHOD long long* Construct_14156b5e0(char ch /* src: GUESS (medium) */); // sub_14156b5e0
    SKD_METHOD __int64* Construct_14156b660(void* pcStr__p); // sub_14156b660
    SKD_METHOD long long* Construct_14156b6c0(void* src__p); // sub_14156b6c0
    SKD_METHOD void Destruct_14156b700();               // sub_14156b700
    SKD_METHOD void Empty();                            // sub_14156b790
    SKD_METHOD unsigned long long SetAt(unsigned index /* src: GUESS (medium) */, bool value /* src: GUESS (medium) */); // sub_14156b810
    SKD_METHOD bool EqualsNoCase(const char *str /* src: GUESS (medium) */); // sub_14156b9a0
    SKD_METHOD long long Find(char ch /* src: GUESS (medium) */, unsigned int startOffset /* src: GUESS (medium) */); // sub_14156bca0
    SKD_METHOD bool Contains(const char* needle /* src: GUESS (medium) */); // sub_14156bd40
    SKD_METHOD char ContainsNoCase(const char* name /* src: GUESS (medium) */); // sub_14156bdb0
    SKD_METHOD char** Mid(void* outStr__p, uint32_t startIdx /* src: GUESS (medium) */, uint32_t countArg /* src: GUESS (medium) */); // sub_14156bf00
    SKD_METHOD void Replace(const char* searchStr /* src: GUESS (high) */, const char* replaceStr /* src: GUESS (high) */); // sub_14156c2b0
    SKD_METHOD void* Reverse();                         // sub_14156c7a0
    SKD_METHOD void Concatenate(const char* src /* src: GUESS (medium) */); // sub_14156ca50
    SKD_METHOD unsigned long long Concatenate_14156cb40(char ch /* src: GUESS (high) */); // sub_14156cb40
    SKD_METHOD char ToBool(char* out /* src: GUESS (medium) */); // sub_14156cbb0
    SKD_METHOD bool ToPoint3(float* outPoint /* src: GUESS (medium) */); // sub_14156cd80
    static SKD_METHOD void** FromFloat(void* outStr__p, float value /* src: GUESS (medium) */); // sub_14156d8f0
    static SKD_METHOD void** FromInt(void* out__p, int value /* src: GUESS (medium) */); // sub_14156d9e0
    static SKD_METHOD void** FromPoint3(void* outStr__p, const float* vec /* src: GUESS (medium) */); // sub_14156da90
    static SKD_METHOD unsigned long long* FromRGB(unsigned long long* outStr /* src: GUESS (medium) */, const float* rgb /* src: GUESS (high) */); // sub_14156db70
    static SKD_METHOD void** FromRGBA(void* out__p, const float* rgba /* src: GUESS (high) */); // sub_14156dc50
    SKD_METHOD long long* sub_14156df50(void* srcArg__p); // sub_14156df50
    SKD_METHOD long long* sub_14156dfd0(char ch /* src: GUESS (high) */); // sub_14156dfd0
    SKD_METHOD char* MakeExternalCopy();                // sub_14156e410
    static SKD_METHOD void* Allocate(long long requestSize /* src: GUESS (medium) */); // sub_14156e470
    static SKD_METHOD void* AllocateAndCopy(const char* src /* src: GUESS (high) */); // sub_14156e4f0
    static SKD_METHOD void* AllocateAndCopyHandle(void* payload__p); // sub_14156e570
    static SKD_METHOD void Deallocate(void* kHandle__p); // sub_14156e5e0
    static SKD_METHOD void DecRefCount(void* slot__p);  // sub_14156e630
    SKD_METHOD char Resize(int addLen /* src: GUESS (medium) */); // sub_14156e7d0
    SKD_METHOD long long SetBuffer(void* src__p);       // sub_14156e8b0
    SKD_METHOD char* vformat(const char* format /* src: GUESS (medium) */, void* args__p); // sub_14156eb10
    SKD_METHOD bool ToFloat(float* f /* name src: FO4_PDB */); // sub_14156cc90
    SKD_METHOD bool ToInt(int* out /* src: GUESS (medium) */); // sub_14156cd10
    SKD_METHOD long long FindReverse(char searchChar /* src: GUESS (medium) */); // sub_14156be60
    SKD_METHOD __int64 FindOneOf(const char* charSet /* src: GUESS (medium) */, unsigned int startOffset /* src: GUESS (medium) */); // sub_14156beb0
    SKD_METHOD char** Right(char** outPtr /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_14156c160
    SKD_METHOD unsigned long long* sub_14156e0a0(char appendChar /* src: GUESS (medium) */); // sub_14156e0a0
    SKD_METHOD void CopyOnWrite(char force /* src: GUESS (medium) */); // sub_14156e950

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* handle;                            // 00  // src: FO4_PDB (confidence: high) NiString::m_kHandle (the character buffer handled by the same string functions)
};
static_assert(offsetof(NiString, handle) == 0x0, "NiString layout");
