// name: MenuManager::QueueRecordAtPosition  // src: GUESS (confidence: low) (copies a 13-dword record, pairs it with a position and virtual-dispatches on a global singleton)
// sub_1415e1b80: copy 13-dword record from a2 to stack, call vtbl[0x60] of global object with (&v8, rec, float args).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_14369ae18;
extern "C" __int64 sub_1415e1b80(float* pos /* src: GUESS (medium) */, unsigned int* rec /* src: GUESS (medium) */, float startValue /* src: GUESS (low) */, float heightScale /* src: GUESS (low) */, float a5 /* src: GUESS (low) */, float depthScale /* src: GUESS (low) */) {
    float value = startValue;  // src: GUESS (low)
    unsigned int recCopy[13];  // src: GUESS (medium) copy of rec, passed to callee
    *(float*)&recCopy[10] = *(float*)&rec[10];
    *(float*)&recCopy[11] = *(float*)&rec[11];
    recCopy[0] = rec[0];
    recCopy[1] = rec[1];
    recCopy[2] = rec[2];
    recCopy[3] = rec[3];
    recCopy[4] = rec[4];
    recCopy[5] = rec[5];
    recCopy[6] = rec[6];
    recCopy[7] = rec[7];
    recCopy[8] = rec[8];
    recCopy[9] = rec[9];
    recCopy[12] = rec[12];
    value = *pos;
    void* obj = g_pGRenderer;  // src: GUESS (low) global singleton
    return (*(__int64 (**)(void*, float*, unsigned int*, float, float, float, float))(*(char**)obj + 0x60))(
        obj, &value, recCopy, 0.0f, heightScale, 0.0f, depthScale);
}
