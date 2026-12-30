// name: GetThreadLocalCombatBase  // src: GUESS (confidence: low) (reads TLS slot via gs:[0x58], follows module pointer to record at +0x128, returns base+offset)
// sub_140889b10: cloned from sub_1408d7270 (same instruction shape; address references re-pointed by shapeclone.py)
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140889b10_module: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140889b10_module {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140889b10_module) == 0x130, "Struct_140889b10_module layout");
}

extern "C" int DAT_14369a278;

namespace {
struct TlsRec16 {
    long long p;
    unsigned int d;
    unsigned int e;
};
}

extern "C" __int64 sub_140889b10(void) {
    // Per-thread block from the TLS slot index stored in DAT_14369a278
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    Struct_140889b10_module* module = (Struct_140889b10_module*)tlsBlock->currentThread;  // src: GUESS (low)
    TlsRec16 rec = *(TlsRec16*)module->unk128;  // src: GUESS (medium)
    if (rec.p)
        return *(long long*)rec.p + (unsigned __int64)rec.d;
    return 0;
}
