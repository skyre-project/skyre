// name: CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestFlight@@VCombatPathDestinationRef@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestFlight@@VCombatPathDestinationRef@@)
// sub_1408efd70: function-local static init (guard at 1432559d4, result at 1432559d0), returns cached unsigned.
#include "types/CombatPathT.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408efd70_threadBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408efd70_threadBase {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408efd70_threadBase) == 0x2A10, "Struct_1408efd70_threadBase layout");
}

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatPathDestinationRefID();  // 14089d820
extern "C" int DAT_1432559d4;
extern "C" unsigned DAT_1432559d0;
extern "C" unsigned DAT_14369a278;

extern "C" unsigned sub_1408efd70() {
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) index of this thread's TLS slot
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TEB->ThreadLocalStoragePointer
        Struct_1408efd70_threadBase* threadBase = (Struct_1408efd70_threadBase*)tlsSlots[tlsIndex];  // src: GUESS (medium) per-thread data block
        if (CombatPathT_GetObjectType_efd70_guard <= threadBase->unk2A08)
            return CombatPathT_GetObjectType_efd70_static_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_efd70_guard);
        if (CombatPathT_GetObjectType_efd70_guard != -1)
            return CombatPathT_GetObjectType_efd70_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatPathT");  // src: GUESS (medium) hash of the type name
        unsigned mixed = CombatPathT::GetStaticNameHash() ^ nameHash;  // src: GUESS (low) combined with a second value
        CombatPathT_GetObjectType_efd70_static_int = mixed ^ GetCombatPathDestinationRefID();
        crt_Init_thread_footer(&CombatPathT_GetObjectType_efd70_guard);
        return CombatPathT_GetObjectType_efd70_static_int;
    } catch (...) {
        throw;
    }
}
