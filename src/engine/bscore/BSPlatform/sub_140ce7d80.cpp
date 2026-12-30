// name: InitIdNamePair  // src: GUESS (confidence: low) (writes int id at slot, assigns string to slot+2 BSString, then releases strHolder; shape only)
// Formats an int into a BSString slot, assigns a string, stores a value, then tail-calls a cleanup.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ce7d80_strHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce7d80_strHolder {
    void* text;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ce7d80_strHolder) == 0x8, "Struct_140ce7d80_strHolder layout");
}

struct BSStr;

extern "C" char DAT_141b58020[];
extern "C" char DAT_141b58508[];
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190

extern "C" void sub_140ce7d80(int* slot /* src: GUESS (low) */, int value /* src: GUESS (medium) */, Struct_140ce7d80_strHolder* strHolder /* src: GUESS (medium) */) {
    try {
        const char* text = str_Empty_19;  // src: GUESS (medium) default string
        if (strHolder->text)
            text = (char*)strHolder->text;
        *slot = -1;
        FormatString_27190(slot + 2, str_D_2, 0, 0);
        BSString_Set_0d710(slot + 2, text, 0);
        *slot = value;
        FreeBlockAndNull(strHolder);
    } catch (...) {
        throw;
    }
}
