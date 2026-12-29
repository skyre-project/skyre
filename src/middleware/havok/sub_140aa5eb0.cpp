// name: hkString::strNdup  // src: HAVOK_SDK (between matched neighbours of the same object 0.964; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// sub_140aa5eb0: TLS-record lookup (slot +0x58) then tail-call into sub_140aa5dc0.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" char* hkString_strNdup_a5dc0(const char* text, int maxLength, void* allocator);  // 140aa5dc0

extern "C" char* sub_140aa5eb0(const char* source, int maxlen) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    return hkString_strNdup_a5dc0(source, maxlen, value->heap);
}
