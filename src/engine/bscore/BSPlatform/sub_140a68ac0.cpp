// name: BSPlatformCheck_IsReadyForWork  // src: GUESS (confidence: low) (checks a global via sub_140608090, calls sub_140604cf0, and tests self+0x44 <= 0; intent unclear)
// sub_140a68ac0: returns true if sub_140608090(DAT) and sub_140604cf0() both succeed and *(int*)(a1+0x44) <= 0.
#include "types/Struct_140a67f20.h"
#include "global_names.h"  // global names
extern "C" bool sub_140608090(void* a);
extern "C" unsigned char sub_140604cf0();
extern "C" char* DAT_143210eb0;

extern "C" bool sub_140a68ac0(Struct_140a67f20* self /* src: GUESS (low) */) {
    if (!sub_140608090(g_pInstalledContent))
        return 0;
    bool result = sub_140604cf0();
    if (!result || self->unk44 > 0)
        return 0;
    return result;
}
