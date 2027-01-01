// BGSSaveLoadInitialData -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSSaveLoadInitialData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct NiBinaryStream;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSSaveLoadInitialData {
    static SKD_METHOD unsigned int LoadInitialData(BGSLoadGameBuffer* self, char* ref /* src: GUESS (medium) */, unsigned int changeFlags /* src: GUESS (medium) */, int initType /* src: GUESS (medium) */); // sub_1406210b0
    static SKD_METHOD int GetInitialDataType(unsigned int aiFormID /* name src: FO4_PDB */, unsigned int aeFormType /* name src: FO4_PDB */, int aiChangeFlags /* name src: FO4_PDB */); // sub_1406205b0
    static SKD_METHOD unsigned int LoadInitialDataStruct(NiBinaryStream* stream /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */); // sub_1406206b0
    static SKD_METHOD long long LoadInitialDataStruct_1406208f0(void** source /* src: GUESS (low) */, int index /* src: GUESS (medium) */, void* out__p); // sub_1406208f0
    static SKD_METHOD unsigned int LoadInitialDataStruct_140620960(const void* src /* src: GUESS (medium) */, int type /* src: GUESS (high) */, void* out__p); // sub_140620960
    static SKD_METHOD unsigned SaveInitialData(BGSSaveGameBuffer* buf, TESForm* form /* src: LE_MAP */, unsigned flags /* src: LE_MAP */); // sub_140620bf0
    static __declspec(noinline) TESObjectREFR* CreateReference(unsigned formId /* src: GUESS (medium) */, void* placement__p, TESObjectREFR* existingRef /* src: GUESS (medium) */); // sub_1406218e0
    static SKD_METHOD long long LoadInitialDataStruct_140620870(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, int index /* src: GUESS (low) */, void* out__p); // sub_140620870
};
