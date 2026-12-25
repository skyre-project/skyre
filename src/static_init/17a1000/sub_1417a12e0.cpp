// name: InitStaticObjectPair  // src: GUESS (confidence: low) (calls one init routine on a global, then tail-calls another on a second global; no names pin it down)
// sub_1417a12e0: calls sub_140810d20 on DAT_143254378, then tail-calls sub_140810ea0 on DAT_143254348.
#include <windows.h>
extern "C" void ClearCountedArray_10d20(void*);  // 140810d20
extern "C" __int64 BSTArray_Destroy_10ea0(void*);  // 140810ea0
extern "C" char DAT_143254378[];
extern "C" char DAT_143254348[];
extern "C" __int64 sub_1417a12e0() {
    ClearCountedArray_10d20((void*)DAT_143254378);
    return BSTArray_Destroy_10ea0((void*)DAT_143254348);
}
