// name: ValidateScriptCommandParams  // src: GUESS (confidence: medium) (loops over command entries checking param flags for required-before-optional ordering, reports mispl)
// Validates script function parameter ordering (required before optional); reports misplaced optionals.
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14034bd90_funcInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034bd90_funcInfo {
    char* name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x1A];
    unsigned short paramCount;  // 22  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14034bd90_funcInfo) == 0x28, "Struct_14034bd90_funcInfo layout");
}

namespace {
// Struct_14034bd90_paramCount: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14034bd90_paramCount {
    unsigned char _pad_0[0x6];
    unsigned char params[0x2];  // 06  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14034bd90_paramCount) == 0x8, "Struct_14034bd90_paramCount layout");
}

extern "C" void Warning_4c670(const char* fmt, const char* name);  // 14034c670
extern "C" char DAT_14183b170[];

extern "C" void sub_14034bd90(void* unused /* src: GUESS (high) */, Struct_14034bd90_funcInfo* funcInfo /* src: GUESS (medium) */, int entryCount /* src: GUESS (medium) */) {
    (void)unused;
    if (entryCount > 0) {
        Struct_14034bd90_paramCount* paramCount = (Struct_14034bd90_paramCount*)&funcInfo->paramCount;  // src: GUESS (medium)
        s64 remaining = entryCount;  // src: GUESS (medium)
        do {
            char sawSet = 0;  // src: GUESS (low)
            int paramIndex = 0;  // src: GUESS (medium)
            if (*(unsigned short*)paramCount) {
                char* paramFlags = (char*)(*(long long*)paramCount->params + 0xC);  // src: GUESS (medium)
                do {
                    char flag = *paramFlags;  // src: GUESS (low)
                    if (!flag && sawSet) {
                        Warning_4c670(str_ScriptFunctionSHasMisplacedOptional, funcInfo->name);
                        flag = *paramFlags;
                    }
                    if (flag)
                        sawSet = 1;
                    ++paramIndex;
                    paramFlags += 0x10;
                } while (paramIndex < *(unsigned short*)paramCount);
            }
            paramCount += 10;
            --remaining;
        } while (remaining);
    }
}
