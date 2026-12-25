// name: BSPlatform::EnumerateEntries  // src: GUESS (confidence: low) (builds a stack callback object with a function pointer, passes it plus global context to sub_140648f)
// sub_140606a90: stack-built std::function-style callback object; returns (sub_140648f30(ctx, a1, &cb) == 0)
#include "types/Struct_140352f10.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419051b8[];
extern "C" void* DAT_143220820;
extern "C" Struct_140352f10* sub_140606890(int a1, long long a2);
extern "C" unsigned int sub_140648f30(void*, void*, void*);

extern "C" bool sub_140606a90(long long arg /* src: GUESS (low) */) {
    void* callbackObj[9];  // src: GUESS (medium) stack callback object
    callbackObj[0] = std_BSPlatform_BNetResult_int_vftable_2;
    callbackObj[1] = (void*)sub_140606890;  // callback target: UpdateCachedStateAndDispatch
    callbackObj[7] = callbackObj;
    return (unsigned int)sub_140648f30(g_GlobalSingleton_ctor_ptr, (void*)arg, callbackObj) == 0;
}
