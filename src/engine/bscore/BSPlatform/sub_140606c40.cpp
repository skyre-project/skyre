// name: BSPlatform::RegisterCallbackOrReset  // src: GUESS (confidence: low) (a flag either calls a cleanup helper with zeros or registers a stack-built function object with a gl)
// sub_140606c40: if (a1) return sub_140607700(0,0); else register stack no-alloc func object via sub_140648f30
#include "types/Struct_140352f10.h"
#include "global_names.h"  // global names
extern "C" void* CreationsMenu_OnDownloadsFinished(bool a, bool b);  // 140607700
extern "C" long long sub_140648f30(void* a, void* b, void* c);
extern "C" Struct_140352f10* sub_140606890(int a1, long long a2);
extern "C" char DAT_1419051b8[];
extern "C" char DAT_1432207e8[];
extern "C" void* DAT_143220820;

extern "C" Struct_140352f10* sub_140606c40(int reset /* src: GUESS (low) */) {
    void* funcObj[9];  // src: GUESS (medium) - function object record on the stack
    if (reset)
        return (Struct_140352f10*)CreationsMenu_OnDownloadsFinished(0, 0);  // reset path: clean up with null arguments
    funcObj[0] = std_BSPlatform_BNetResult_int_vftable_2;
    funcObj[1] = reinterpret_cast<void*>(sub_140606890);
    funcObj[7] = funcObj;  // self-reference used by the registration call
    return (Struct_140352f10*)sub_140648f30(g_GlobalSingleton_ctor_ptr, g_CreationClubUpdate_Shutdown_BSTArrayHeapAllocator, funcObj);
}
