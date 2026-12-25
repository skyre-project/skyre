// name: hkCriticalSection::hkCriticalSection  // src: HAVOK_SDK (called from a matched function 0.897, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkCriticalSection::hkCriticalSection(int))
// sub_140aa9b80 -- InitializeCriticalSectionAndSpinCount(cs, spin ? spin : sub_140ab37d0(&t) * 1000); returns cs.
#include "types/hkCriticalSection.h"
#include "field_vcall_fixed_strings_ref.h"
extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(void*, unsigned long);
extern "C" void hkGetHardwareInfo(int*);  // 140ab37d0
extern "C" void* sub_140aa9b80(hkCriticalSection* cs, unsigned long spin) {
    if (spin == 0) {
        int t;
        hkGetHardwareInfo(&t);
        spin = t * 1000;
    }
    InitializeCriticalSectionAndSpinCount(cs, spin);
    return cs;
}
