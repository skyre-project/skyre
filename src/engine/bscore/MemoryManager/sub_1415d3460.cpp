// name: BSRenderer::BeginDrawRecord  // src: GUESS (confidence: low) (resets cached dispatch state, copies a 52-byte record, calls a vtable draw slot; caller is SubmitDra)
// Resets the cached state at DAT_14369acb0, copies a 52-byte record from DAT_1420db6f0 into a local block, and calls vtable +0x60 on DAT_14369ae18.
#include <windows.h>
#include "global_names.h"  // global names
struct GFxDrawTextManager;

extern "C" int DAT_14369acb0;
extern "C" int DAT_14369acb4;
extern "C" void* DAT_14369ae18;
extern "C" void* DAT_14369ade0;
extern "C" char DAT_1420db6f0[];
extern "C" int DAT_1420db700;
extern "C" int DAT_1420db704;
extern "C" float DAT_1420db718;
extern "C" float DAT_1420db71c;
extern "C" long long GFxDrawTextManager_EndDisplay(GFxDrawTextManager*);  // 141181bb0: known name: GFxDrawTextManager::EndDisplay

extern "C" long long sub_1415d3460() {
    int state = g_MenuManager_UpdateViewportLayout_int_5;  // src: GUESS (medium) (cached dispatch state)
    long long ret;  // src: GUESS (medium) (return value of vtable call)
    if (state != 1) {
        if (state) {
            if (state == 1) {
                (*(void (**)(void*))(*(char**)g_pGRenderer + 0x68))(g_pGRenderer);
            } else if (state == 2) {
                GFxDrawTextManager_EndDisplay((GFxDrawTextManager*)g_pGFxDrawTextManager);
            }
            g_MenuManager_UpdateViewportLayout_int_5 = 0;
        }
        // splitlocal_fix: retail stack record rsp+0x90..0x94 {flagA +0x0, flagB +0x1, flagC +0x3} as ONE object (were separate locals)
        alignas(16) unsigned char flagBlock[0x0 + 0x10];  // src: GUESS (medium) (stack block holding the three flag fields)
        using slf_v7_t0 = unsigned char;
        slf_v7_t0& flagA = *reinterpret_cast<slf_v7_t0*>(flagBlock + 0x0 + 0x0);  // src: GUESS (low) (zeroed flag byte)
        static_assert(sizeof(slf_v7_t0) <= 0x1, "splitlocal_fix: v7 overruns its retail slot");
        using slf_v7_t1 = unsigned short;
        slf_v7_t1& flagB = *reinterpret_cast<slf_v7_t1*>(flagBlock + 0x0 + 0x1);  // src: GUESS (low) (zeroed flag word)
        static_assert(sizeof(slf_v7_t1) <= 0x2, "splitlocal_fix: v8 overruns its retail slot");
        using slf_v7_t2 = unsigned char;
        slf_v7_t2& flagC = *reinterpret_cast<slf_v7_t2*>(flagBlock + 0x0 + 0x3);  // src: GUESS (low) (zeroed flag byte)
        static_assert(sizeof(slf_v7_t2) <= 0x1, "splitlocal_fix: v9 overruns its retail slot");
        flagB = 0;
        flagA = 0;
        flagC = 0;
        int* record = (int*)(g_MenuManager_UpdateViewportLayout_vector + 0x34LL * g_MenuManager_UpdateViewportLayout_int_6);  // src: GUESS (medium) (52-byte entry indexed by DAT_14369acb4)
        int rec10 = record[0xA];  // src: GUESS (low)
        int rec11 = record[0xB];  // src: GUESS (low)
        int recCopy[18];  // src: GUESS (medium) (local copy of the 52-byte record)
        recCopy[0] = record[0];
        recCopy[1] = record[1];
        recCopy[2] = record[2];
        recCopy[3] = record[3];
        recCopy[4] = record[4];
        recCopy[5] = record[5];
        recCopy[6] = record[6];
        int rec7 = record[7];  // src: GUESS (low)
        recCopy[0xA] = rec10;
        recCopy[7] = rec7;
        recCopy[8] = record[8];
        int rec9 = record[9];  // src: GUESS (low)
        recCopy[0xB] = rec11;
        recCopy[9] = rec9;
        recCopy[0xC] = record[0xC];
        float scaleA = (float)g_MenuManager_UpdateViewportLayout_vector_2 / (g_BSRenderer_BeginDrawRecord_float * g_BSRenderer_BeginDrawRecord_float_2);  // src: GUESS (low) (ratio of globals)
        float scaleB = (float)g_BSRenderer_BeginDrawRecord_int / g_BSRenderer_BeginDrawRecord_float;  // src: GUESS (low) (ratio of globals)
        ret = (*(long long (**)(void*, char*, int*, float, float, float, float))(*(char**)g_pGRenderer + 0x60))(
            g_pGRenderer, (char*)&flagA, recCopy, 0.0f, scaleA, 0.0f, scaleB);
        g_MenuManager_UpdateViewportLayout_int_5 = 1;
    }
    return ret;  // src: GUESS (low)
}
