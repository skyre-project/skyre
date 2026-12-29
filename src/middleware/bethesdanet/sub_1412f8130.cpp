// name: bnet::Log_BDK_Engine_State  // src: GUESS (confidence: medium) (when its level is on, logs the formatted text in the category BDK_Engine_State)
#include <stdint.h>
#include "global_names.h"
extern "C" void bnet_Logger_Write(void*, unsigned int, const char*, char*, char*);  // 14128c3f0
extern "C" char DAT_1420d5018;
extern "C" unsigned int DAT_143351354;
extern "C" char str_141ae6398[];
// BDK engine state dump: forwards varargs to sub_14128c3f0 when enabled.
extern "C" void sub_1412f8130(void* object /* src: GUESS (low) */, char* format /* src: GUESS (medium) */, ...) {
    char* va = (char*)&format + 8;
    if (DAT_1420d5018)
        bnet_Logger_Write(object, g_bnet_LogCategory_BdkEngineState, str_BDKEngineState, format, va);
}
