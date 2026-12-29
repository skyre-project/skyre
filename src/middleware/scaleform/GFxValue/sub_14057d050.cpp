// name: BNetAccountMenu_OnLegalDocuments  // src: GUESS (confidence: medium) (for code 0 keeps the documents and shows them, else the error)
// Dispatch: nonzero a1 tail-calls sub_14057bcb0; zero initialises via sub_140575240 then tail-calls sub_14057b9c0(true).
#include "global_names.h"  // global names
extern "C" long long BNetAccountMenu_OnLoginError(long long);  // 14057bcb0
extern "C" void BSTArray_ContentReference_Assign(void*, void*);  // 140575240
extern "C" char DAT_143204da0[];
extern "C" long long BNetAccountMenu_ShowEULA(bool);  // 14057b9c0

extern "C" long long sub_14057d050(long long error /* src: GUESS (medium) */, long long a2, long long* srcArr /* src: GUESS (medium) */) {
    if ((int)error != 0)
        return BNetAccountMenu_OnLoginError(error);
    BSTArray_ContentReference_Assign(srcArr, g_StaticInit_ScopedSetup_BSTArrayHeapAllocator);
    return BNetAccountMenu_ShowEULA(true);
}
