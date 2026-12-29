// BShkbUtils -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsanimation/BShkbUtils/BShkbUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

// a namespace in the original
struct BShkbGraphVariableValueTable;  // classhdr: method type
struct hkbBehaviorGraph;  // classhdr: method type
struct hkaSkeleton;  // classhdr: method type
struct NiObjectNET;  // classhdr: method type
struct hkbCharacter;  // classhdr: method type
struct BShkbUtils {
    static SKD_METHOD BShkbGraphVariableValueTable* GetCurrentVariableSetFromGraph(hkbBehaviorGraph* self); // sub_140bdf360
    static SKD_METHOD unsigned int SetupBoneLODArray(hkaSkeleton* skeleton /* src: GUESS (high) */, NiObjectNET* object /* src: GUESS (high) */, uint16_t cutoff /* src: GUESS (high) */, void* a4__p); // sub_140bdf7c0
    static SKD_METHOD bool GetRootIndex(void* self__p, int16_t* outIndex); // sub_140bdfe80
    static SKD_METHOD char RetrieveEventNamesAndIDsFromSymbolLinker(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, void* value__p); // sub_140be2900
    static SKD_METHOD char* BuildNodePath(hkbBehaviorGraph* self, unsigned long long* srcTag /* src: GUESS (medium) */, void* buf__p); // sub_140c40b40
    static SKD_METHOD void* SetCharacterTransform(hkbCharacter* self, void* src__p); // sub_140bdfc80
};
