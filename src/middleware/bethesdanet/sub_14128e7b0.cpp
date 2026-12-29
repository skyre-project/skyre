// name: bnet::ReportLog_bdk_assert  // src: GUESS (confidence: medium) (passes format and arguments on to ReportLogMessage with the category bdk_assert)
// Variadic bdk_assert wrapper: forwards (a1, "bdk_assert", fmt, va-list) to sub_14128c7b0.
#include <windows.h>
#include "global_names.h"

extern "C" void bnet_ReportLogMessage(void* level, const char* tag, const char* fmt, char* va);  // 14128c7b0
extern "C" char DAT_141ad2868[];

extern "C" void sub_14128e7b0(void* object /* src: GUESS (low) */, const char* format /* src: GUESS (medium) */, ...) {
    char* va = (char*)&format + sizeof(format);
    bnet_ReportLogMessage(object, str_bdkAssert, format, va);
}
