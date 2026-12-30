// name: hkDataObjectUtil::toObject  // src: HAVOK_SDK (declared in hkDataObjectUtil.h; toObjectWithRegistry with the builtin type registry)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143260f70;
extern "C" long long hkDataObjectUtil_toObjectWithRegistry(long long srcObj, long long a2, long long typeReg);  // 140c65ec0
extern "C" long long sub_140c65e60(long long dataObject /* src: GUESS (medium) */) {
    void* g = hkSingleton_hkBuiltinTypeRegistry_s_instance;
    long long r1 = (*(long long (**)(void*))(*(char**)g + 0x18))(g);
    long long r2 = (*(long long (**)(void*))(*(char**)g + 0x20))(g);
    return hkDataObjectUtil_toObjectWithRegistry(dataObject, r2, r1);
}
