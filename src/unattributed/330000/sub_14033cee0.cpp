// name: GetWithinPackageLocation_Condition  // src: EXE (script command table entry 142085020 "GetWithinPackageLocation": its condition function)
// sub_14033cee0: GetNumericPackageData - looks up a TLS-cached package object and writes 1.0 to *out on success, logging the value when the debug byte is set.
#include "types/IAIWorldLocationHandle.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSPackageDataList.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct IPackageData;

// Opaque_14033cee0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cee0_key;

// Opaque_14033cee0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cee0_unused;

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" IPackageData* BGSPackageDataList_GetByUID(void*, char);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033cee0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033cee0_key* key /* src: GUESS (low) */, Opaque_14033cee0_unused* unused /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    unsigned int slotIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[slotIndex];  // src: GUESS (medium) per-thread data block
    *((unsigned long long*)out) = 0;
    if (tlsData->scopeActor) {
        BGSPackageDataList* pkgList = (BGSPackageDataList*)tlsData->scopePackageDataList;  // src: GUESS (medium)
        if (pkgList) {
            char* found = (char*)BGSPackageDataList_GetByUID(pkgList, (char)key);  // src: GUESS (medium) lookup result
            if (found) {
                void* args[3];  // src: GUESS (medium) call argument block
                args[0] = tlsData->scopeActor;
                args[1] = tlsData->scopePackageDataList;
                args[2] = tlsData->scopeQuest;
                IAIWorldLocationHandle* pkg = (IAIWorldLocationHandle*)(found - 8);  // src: GUESS (medium) object base before header
                if (pkg->IsRefAtLocation(args, self))
                    *((unsigned long long*)out) = 0x3FF0000000000000ULL;  // 1.0
            }
        }
    }
    if (tlsData->systemOutput)  // debug flag
        ConsoleLog_PrintLine(g_pConsoleLog, "GetNumericPackageData >> %0.2f", *(double*)out);
    return 1;
}
