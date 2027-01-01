// procedure_name.h -- the names under which the procedures of AI packages are registered (the InitSDM functions).
// (our file, GPL-3.0-or-later)
#pragma once
#include "skd.h"

extern "C" void SKD_BY_ADDRESS(140eb1100)(void* string);  // ~BSFixedString

struct ProcedureName {  // a BSFixedString
    char* data;
    ~ProcedureName() { SKD_BY_ADDRESS(140eb1100)(this); }
};

extern "C" ProcedureName SKD_BY_ADDRESS(140eb0f90)(const char* text) throw(...);                          // BSFixedString(const char*)
extern "C" void SKD_BY_ADDRESS(140eb1250)(char* target, const ProcedureName& source) throw(...);  // operator=(BSFixedString&&)

// The name of a procedure becomes this text.
__forceinline void SetProcedureName(char* target, const char* text) { SKD_BY_ADDRESS(140eb1250)(target, SKD_BY_ADDRESS(140eb0f90)(text)); }
