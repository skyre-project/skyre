// name: bnet::ReportLog_bdk_network_141374e70  // src: GUESS (confidence: medium) (passes format and arguments on to ReportLogMessage with the category bdk_network)
// Variadic forwarder: calls sub_14128c940(a1, "bdk_network", fmt, va_list) with the caller's varargs.
#include <windows.h>

extern "C" void sub_14128c940(void* a1, const char* name, wchar_t* fmt, char* va);

extern "C" void sub_141374e70(void* a1, wchar_t* a2, ...) {
    char* va = (char*)&a2 + sizeof(void*);
    sub_14128c940(a1, "bdk_network", a2, va);
}
