// name: GetThreadLocalRecordAddress  // src: GUESS (confidence: low) (reads gs:0x58 TLS block, then a 16-byte record; returns *p + d, else 0)
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1408d7270_moduleCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d7270_moduleCtx {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d7270_moduleCtx) == 0x130, "Struct_1408d7270_moduleCtx layout");
}

extern "C" int DAT_14369a278;

namespace {
struct TlsRec16 {
    long long p;
    unsigned int d;
    unsigned int e;
};
}

extern "C" __int64 sub_1408d7270(void) {
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread TLS block selected by module TLS index
    Struct_1408d7270_moduleCtx* moduleCtx = (Struct_1408d7270_moduleCtx*)tlsBlock->currentThread;  // src: GUESS (medium) per-module context pointer from TLS block
    TlsRec16 rec = *(TlsRec16*)moduleCtx->unk128;  // src: GUESS (medium) 16-byte record stored in module context
    if (rec.p)
        return *(long long*)rec.p + (unsigned __int64)rec.d;
    return 0;
}
