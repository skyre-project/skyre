// name: ToggleWireframe_Execute  // src: EXE (script command table entry 14208d6d0 "ToggleWireframe": its execute function)
// sub_14036e7d0: toggle wireframe/opaque flag bytes; if TLS debug byte set, log the new mode.
#include "types/ShadowSceneNode.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char str_1417f40fc[];
extern "C" char str_1417f4100[];
extern "C" char str_141840610[];
extern "C" char str_141840618[];
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0: ConsoleLog::PrintLine

extern "C" char sub_14036e7d0() {
    ShadowSceneNode* scene = g_pMainShadowSceneNode;  // src: GUESS (medium)
    char opaqueBefore = *(char*)&g_pMainShadowSceneNode->opaqueWireframe;  // src: GUESS (medium)
    char wireBefore = *(char*)&g_pMainShadowSceneNode->wireframe;  // src: GUESS (medium)
    char newOpaque = wireBefore & (opaqueBefore == 0);  // src: GUESS (medium)
    char bothSet = opaqueBefore & wireBefore;  // src: GUESS (medium)
    *(char*)&g_pMainShadowSceneNode->opaqueWireframe = newOpaque;
    *(char*)&scene->wireframe = bothSet == 0;
    // Log the new mode only when the TLS debug byte is set.
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        const char* modeLabel;  // src: GUESS (medium)
        if (bothSet) {
            modeLabel = str_1417f40fc;
        } else {
            modeLabel = str_1417f4100;
            if (newOpaque)
                modeLabel = str_Opaque;
        }
        ConsoleLog_PrintLine(g_pConsoleLog, str_WireframeS, modeLabel);
    }
    return 1;
}
