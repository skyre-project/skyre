// name: GetStaticInstance  // src: GUESS (confidence: low) (magic-static guard around DAT_143699e58; ctor-like call on object, atexit-registered dtor; class unk)
// Magic-static accessor: TLS-guarded init of the object at DAT_143699e58, atexit-registered dtor.
#include "types/BSMsgDialogSystemUtility.h"
#include <windows.h>
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" char DAT_143699e58[];
extern "C" int DAT_143699e70;
extern "C" void BSMsgDialogSystemUtility_AtExit(void);  // 1417c7460
extern "C" char* BSMsgDialogSystemUtility_ctor(char* obj /* src: GUESS (low) */);  // 14159f420
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" BSMsgDialogSystemUtility* sub_14159daf0() {
    if (GetStaticInstance_guard <= _Init_thread_epoch)
        return (BSMsgDialogSystemUtility*)g_BSMsgDialogSystemUtility;
    crt_Init_thread_header(&GetStaticInstance_guard);
    if (GetStaticInstance_guard != -1)
        return (BSMsgDialogSystemUtility*)g_BSMsgDialogSystemUtility;
    try {
        BSMsgDialogSystemUtility_ctor(g_BSMsgDialogSystemUtility);
        crt_atexit(BSMsgDialogSystemUtility_AtExit);
        crt_Init_thread_footer(&GetStaticInstance_guard);
    } catch (...) {
        throw;
    }
    return (BSMsgDialogSystemUtility*)g_BSMsgDialogSystemUtility;
}
