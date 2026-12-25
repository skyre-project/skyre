// BGSEntryPointFunction -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSEntryPointFunction.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct Actor;  // classhdr: method type
struct Character;  // classhdr: method type
struct BGSEntryPointFunction {
    static SKD_METHOD void AddLeveledListToTargetFunction(TESObjectREFR* self, int mode /* src: GUESS (low) */, unsigned char count /* src: GUESS (medium) */, char** names /* src: GUESS (medium) */, void** visitor /* src: GUESS (low) */); // sub_14038d9c0
    static SKD_METHOD void ExecuteFunction(int functionIndex /* src: GUESS (medium) */, Actor* actor, uint32_t resultType /* src: GUESS (medium) */, uint8_t argCount /* src: GUESS (medium) */, void* args__p, void* a6__p); // sub_14038d1f0
    static SKD_METHOD void AbsoluteValueFunction(void* apPerkOwner__p, unsigned int aeFunctionType /* name src: FO4_PDB */, unsigned char acArgumentCount /* name src: FO4_PDB */, float** apFunctionArgument /* name src: FO4_PDB */, void* apData /* name src: FO4_PDB */); // sub_14038d8e0
    static SKD_METHOD void NegativeAbsoluteValueFunction(void* apPerkOwner__p, int aeFunctionType /* name src: FO4_PDB */, unsigned char acArgumentCount /* name src: FO4_PDB */, float** apFunctionArgument /* name src: FO4_PDB */, void* apData /* name src: FO4_PDB */); // sub_14038d950
    static SKD_METHOD void SelectSpellFunction(Character* ctx /* src: GUESS (low) */, int kind /* src: GUESS (low) */, unsigned char slotCount /* src: GUESS (medium) */, void*** slots /* src: GUESS (medium) */, void* source__p); // sub_14038de50
    static SKD_METHOD void SetTextFunction(long long unused /* src: GUESS (low) */, int expectedTag /* src: GUESS (medium) */, unsigned char count /* src: GUESS (medium) */, long long* names /* src: GUESS (medium) */, const char** obj /* src: GUESS (medium) */); // sub_14038e030
    static SKD_METHOD char CheckFunctionArguments(int index /* src: GUESS (medium) */, unsigned char expected /* src: GUESS (medium) */, void* ctx__p, int count /* src: GUESS (medium) */, unsigned char n /* src: GUESS (medium) */, void** ptrs /* src: GUESS (medium) */, void* obj /* src: GUESS (medium) */); // sub_14038d250
};
