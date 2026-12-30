// name: BSGraphics_ResetGlobalsForwardSubObject  // src: GUESS (confidence: low) (clears two globals around a single call forwarding obj+0x10, returns callee result)
// sub_141563ce0: clear byte flag, forward (a1+0x10) to sub_141564330, clear qword global, return callee result.
#include "global_names.h"  // global names

namespace {
// Struct_141563ce0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563ce0_obj {
    unsigned char _pad_0[0x10];
    unsigned char materialTable[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141563ce0_obj) == 0x18, "Struct_141563ce0_obj layout");
}
extern "C" char DAT_143698a68;
extern "C" long long DAT_1432309d8;
extern "C" long long sub_141564330(char* p);

extern "C" long long sub_141563ce0(Struct_141563ce0_obj* obj /* src: GUESS (low) */) {
    g_BSMaterialManager_ctor_flag = 0;
    // Forward the sub-object at +0x10 to the callee.
    long long calleeResult = sub_141564330((char*)&obj->materialTable);  // src: GUESS (high)
    BSMaterialManager_pInstance = 0;
    return calleeResult;  // src: GUESS (low)
}
