// name: bnet::ReportLog_bdk_assert  // src: GUESS (confidence: medium) (passes format and arguments on to ReportLogMessage with the category bdk_assert)
// Variadic bdk_assert wrapper: forwards (a1, "bdk_assert", fmt, va-list) to sub_14128c7b0.
#include <windows.h>
#include "global_names.h"

extern "C" void bnet_ReportLogMessage(void* a1, const char* tag, const char* fmt, char* va);  // 14128c7b0
extern "C" char DAT_141ad2868[];

extern "C" void sub_14128e7b0(void* object /* src: GUESS (low) */, const char* a2, ...) {
    char* va = (char*)&a2 + sizeof(a2);
    bnet_ReportLogMessage(object, str_bdkAssert, a2, va);
}
