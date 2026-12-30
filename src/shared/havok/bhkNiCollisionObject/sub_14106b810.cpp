// name: bhkNiCollisionObject::UpdateWorldDataWithTLSFlag  // src: GUESS (confidence: low) (saves TLS flag, sets it, calls UpdateWorldDataRecursiveobject,0, restores flag)
// TLS scope guard: sets thread-local int at TLS+0x9E8 to flag around sub_14106bb20(object, 0), returns its result.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" long long NiAVObject_UpdateWorldDataRecursive(NiAVObject* self, int forceUpdate);  // 14106bb20

extern "C" long long sub_14106b810(NiAVObject* object /* src: GUESS (low) */, int flag /* src: GUESS (medium) */) {
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread data block
    int* tlsFlag = (int*)&tlsBlock->syncMode;  // src: GUESS (medium) TLS flag slot
    int savedFlag = *tlsFlag;  // src: GUESS (medium) previous flag value, restored on exit
    *tlsFlag = flag;
    s64 result = NiAVObject_UpdateWorldDataRecursive(object, 0);  // src: GUESS (medium) UpdateWorldDataRecursive result
    *tlsFlag = savedFlag;
    return result;
}
