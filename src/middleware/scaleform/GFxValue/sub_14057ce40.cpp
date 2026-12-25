// name: BNetAccountMenu_Close  // src: GUESS (confidence: medium) (calls the callback 143204dd0 and, when asked, sends the hide message (3) for the menu)
// sub_14057ce40: optional hook call (DAT_143204dd0), then if flag tail-call sub_1401b47f0(DAT_1421a05c0, DAT_1421a05c8+0x1a0, 3, 0)
#include "global_names.h"  // global names
extern "C" void UIMessageQueue_AddMessage(char* self, void* src, int type, void* data);  // 1401b47f0
extern "C" char* DAT_1421a05c8;
extern "C" char* DAT_1421a05c0;
extern "C" void* DAT_143204dd0;

extern "C" void* sub_14057ce40(char* self, char flag) {
    void* result = g_MenuManager_OpenMenuWithCallback_ptr;
    if (result)
        result = ((void* (*)(char*))result)(self);
    if (flag)
        return ((void* (*)(char*, void*, int, void*))UIMessageQueue_AddMessage)(g_pUIMessageQueue, g_pInterfaceStrings + 0x1a0, 3, 0);
    return result;
}
