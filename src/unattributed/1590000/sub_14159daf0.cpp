// name: GetStaticInstance  // src: GUESS (confidence: low) (magic-static guard around DAT_143699e58; ctor-like call on object, atexit-registered dtor; class unk)
// Magic-static accessor: TLS-guarded init of the object at DAT_143699e58, atexit-registered dtor.
#include "types/BSMsgDialogSystemUtility.h"
#include <windows.h>
#include <stdlib.h>
#include "function_static.h"
#include "global_names.h"  // global names

extern "C" void BSMsgDialogSystemUtility_dtor(void* obj);  // 14159f400
extern "C" void BSMsgDialogSystemUtility_ctor(void* obj) throw(...);  // 14159f420

extern "C" BSMsgDialogSystemUtility* sub_14159daf0() throw(...) {
    static StaticObject<0x18, BSMsgDialogSystemUtility_ctor, BSMsgDialogSystemUtility_dtor> utility;
    return (BSMsgDialogSystemUtility*)&utility;
}
