// BSTextureDB -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsresource/BSTextureDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

// a namespace in the original
struct BSTextureDB {
    static SKD_METHOD int Request(const char* name /* src: GUESS (high) */, int64_t* out /* src: GUESS (high) */, bool reuseCache /* src: GUESS (low) */, char fmt /* src: GUESS (medium) */, unsigned optA /* src: GUESS (medium) */, unsigned loadFlags /* src: GUESS (low) */, unsigned char optC /* src: GUESS (medium) */); // sub_140fd3840
    static SKD_METHOD unsigned int Demand(char* Source /* src: GUESS (high) */, volatile long** refHolder /* src: GUESS (medium) */, bool locked /* src: GUESS (medium) */, char paramFlag /* src: GUESS (low) */, int paramInt /* src: GUESS (low) */, unsigned char paramByte /* src: GUESS (low) */, char useLoader /* src: GUESS (medium) */); // sub_140fd39a0
    static SKD_METHOD char GetDBID(const char* Source /* src: GUESS (high) */, unsigned* outKey /* src: GUESS (medium) */); // sub_140fd3e10
    static SKD_METHOD bool GetCached(char* base_dir /* src: GUESS (low) */, long long* out_handle /* src: GUESS (medium) */); // sub_140fd4010
    static SKD_METHOD long long SetTexture(void* self__p); // sub_140fd42f0
    static SKD_METHOD bool GetTexture(char* name /* src: GUESS (medium) */, volatile long** slot /* src: GUESS (medium) */); // sub_140fd6400
    static SKD_METHOD char GetTexture_140fd6550(void* unused__p, void* slot__p); // sub_140fd6550
    static SKD_METHOD void CacheClear(unsigned char tlsValue /* src: GUESS (medium) */); // sub_140fd65b0
    static SKD_METHOD bool IsNameCubeMap(const char* s); // sub_140fd6620
    static SKD_METHOD bool CreateNullTexture(const char* path /* src: GUESS (medium) */, volatile long** slot /* src: GUESS (medium) */); // sub_140fd6650
    static SKD_METHOD __int64 GetTextureFromHandle(volatile signed __int32 **arspTexture /* name src: FO4_PDB */, long long* arHandle /* name src: FO4_PDB */); // sub_140fd66f0
    static SKD_METHOD void Initialize();                // sub_140fd5e10
    static SKD_METHOD void PurgeUnusedTextures(char* a); // sub_140fd6590
};
