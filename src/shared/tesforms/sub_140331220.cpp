// name: SameSex_Condition  // src: EXE (script command table entry 14207f850 "SameSex": its condition function)
// sub_140331220: SameSex pair check; sets *a4 = 1.0 when both match, logs under TLS flag 0x600.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct TESNPC;
struct Opaque_140331220_rhsType;

// Opaque_140331220_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331220_context;

extern "C" int TESActorBase_GetSex(TESNPC* a);  // 1403afeb0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0: ConsoleLog::PrintLine
extern "C" unsigned int _tls_index;  // this thread's TLS slot index, read directly
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837030[];

extern "C" char sub_140331220(TESObjectREFR* self /* src: GUESS (medium) */, Actor* rhs /* src: GUESS (medium) */, Opaque_140331220_context* context /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    TESBoundObject* lhsType = 0;  // src: GUESS (medium)
    Opaque_140331220_rhsType* rhsType = 0;  // src: GUESS (medium)
    int lhsKey;  // src: GUESS (medium)
    *((unsigned long long*)result) = 0;
    if (self) {
        TESBoundObject* lhsBase = self->data.objectReference;  // src: GUESS (medium)
        if ((char)lhsBase->formType == 0x2b)
            lhsType = lhsBase;
    }
    if (rhs) {
        TESBoundObject* rhsBase = rhs->data.objectReference;  // src: GUESS (medium)
        if ((char)rhsBase->formType == 0x2b)
            rhsType = (Opaque_140331220_rhsType*)(rhsBase);
    }
    if (lhsType) {
        if (rhsType) {
            lhsKey = TESActorBase_GetSex((TESNPC*)rhsType);
            // both keys must match before the result is set to 1.0
            if (TESActorBase_GetSex((TESNPC*)lhsType) == lhsKey)
                *((unsigned long long*)result) = 0x3ff0000000000000ULL;
        }
    }
    // read this thread's TLS slot to check the logging flag at 0x600
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned)_tls_index * 8);  // src: GUESS (medium)
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_SameSexF, *(double*)result);
    return 1;
}
