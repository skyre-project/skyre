// name: hkxSparselyAnimatedBool_InitTypeInfo  // src: GUESS (confidence: medium) (stores a type-info object plus name strings and two function pointers into fixed globals, sets size )
// sub_1400e2c90: type-info record init thunk (hkxSparselyAnimatedBool), returns sub_140c49890() result
#include "global_names.h"  // global names
struct Opaque_1400e2c90_r;
extern "C" void* GetGlobal_49890();  // 140c49890
extern "C" void hkxSparselyAnimatedBool_dtor_46fe0(char* a);  // 140c46fe0
extern "C" void sub_140c47000(char* a);
extern "C" char DAT_141a15370[];
extern "C" char str_141a15388[];
extern "C" void* DAT_143271ed0;
extern "C" void* DAT_143271eb0;
extern "C" void* DAT_143271eb8;
extern "C" void* DAT_143271ec0;
extern "C" void* DAT_143271ec8;
extern "C" long long DAT_143271ed8;

extern "C" void* sub_1400e2c90() {
    Opaque_1400e2c90_r* r = (Opaque_1400e2c90_r*)(GetGlobal_49890());
    DAT_143271ed0 = r;
    hkxSparselyAnimatedBoolTypeInfo = (void*)str_hkxSparselyAnimatedBool;
    DAT_143271eb8 = (void*)str_hkxSparselyAnimatedBool_2;
    DAT_143271ec0 = (void*)hkxSparselyAnimatedBool_dtor_46fe0;
    DAT_143271ec8 = (void*)sub_140c47000;
    DAT_143271ed8 = 0x30;
    return r;
}
