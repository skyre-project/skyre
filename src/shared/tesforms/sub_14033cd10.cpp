// name: IsNullPackageData_Condition  // src: EXE (script command table entry 14208a980 "IsNullPackageData": its condition function)
#include "types/TESObjectREFR.h"
#include "tls_block.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct IPackageData;

// Opaque_14033cd10_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cd10_arg2;

// Opaque_14033cd10_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cd10_unused3;

// sub_14033cd10: TLS-gated IsNullPackageData check; sets *a4 to 1.0 on failure and logs when tls+0x600 is set.
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838ec8[];
extern "C" IPackageData* BGSPackageDataList_GetByUID(void* p, char key);  // 14044bcd0
extern "C" char* sub_14044d790(void* a, void* b, void* c);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033cd10(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033cd10_arg2* packageUid /* src: GUESS (low) */, Opaque_14033cd10_unused3* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) (written 0 or 1.0 double) */) {
    ModuleTlsBlock* tlsContext = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (TLS slot block)
    char tempBuffer[24];  // src: GUESS (low) (scratch passed to sub_14044d790)
    *((unsigned long long*)outValue) = 0;
    if (tlsContext->scopeActor) {
        if (tlsContext->scopePackageDataList) {
            char* packageData = (char*)BGSPackageDataList_GetByUID(tlsContext->scopePackageDataList, (char)packageUid);  // src: GUESS (medium) (retail passes it (Hex-Rays dropped the argument, 2026-11-11))
            if (packageData) {
                sub_14044d790(tempBuffer, tlsContext->scopeActor, tlsContext->scopeQuest);
                // a zero result from the vtable check means the package is null, so outValue becomes 1.0
                if (!(*(unsigned char (**)(void*, void*))(*(char**)packageData + 0x28))(packageData, tempBuffer))
                    *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;
            }
        }
    }
    // debug flag at tls+0x600 enables logging of the result
    if (tlsContext->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsNullPackageDataF, *(double*)outValue);
    return 1;
}
