// name: IsCurrentSpell_Condition  // src: EXE (script command table entry 14208a480 "IsCurrentSpell": its condition function)
// IsCurrentSpell check: stores 0/1.0 into *out, logs the value under the TLS debug flag, returns true.
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838878[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140337270(TESObjectREFR* self /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */, __int64 spell /* src: GUESS (medium) */, double* result /* src: GUESS (medium) */) {
    __int64 candidate = 0;  // src: GUESS (medium) (actor accepted only when type byte is 0x3E)
    *((unsigned __int64*)result) = 0;
    if (self && *(unsigned char*)((__int64)self + 0x1A) == 0x3E)
        candidate = (__int64)self;
    double flag = 0.0;  // src: GUESS (medium) (1.0 when spell matches a slot)
    if (slot >= 0 && slot < 4 && candidate && *(__int64*)(candidate + 8LL * slot + 0x1C8) == spell) {
        flag = 1.0;
        *((unsigned __int64*)result) = 0x3FF0000000000000LL;  // IEEE-754 bit pattern of 1.0
    }
    // Debug log only when the TLS-held flag byte at +0x600 is set.
    if (*((unsigned char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsCurrentSpellF, flag);
    return 1;
}
