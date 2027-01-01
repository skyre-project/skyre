// BGSSaveLoadHistory -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSSaveLoadHistory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BGSSaveLoadHistory {
    __declspec(noinline) char* Construct_14061f740();             // sub_14061f740
    SKD_METHOD int AddNoteVarArgs(const char* fmt /* src: GUESS (high) printf-style format */, char* ap /* src: GUESS (medium) va_list argument pointer */); // sub_14061fa90
    SKD_METHOD void Save(char* target /* src: GUESS (medium) */); // sub_14061fbb0
    SKD_METHOD void Load(char* src /* src: GUESS (high) */); // sub_14061fc60
    SKD_METHOD void Rewind(unsigned int idx /* src: GUESS (medium) */); // sub_14061fd90
    SKD_METHOD unsigned int AddHistory(clib::BSTArray<void>* apHistory /* name src: FO4_PDB */); // sub_14061fe80
    __declspec(noinline) int AddNote(const char* fmt /* src: GUESS (high) */, ...); // sub_14061f980
    SKD_METHOD void SwapEntries(void* a2__p);           // sub_14061fef0
    __declspec(noinline) void Destruct_140620040();               // sub_140620040
    __declspec(noinline) long long dtor();         // sub_14061f7c0
};
