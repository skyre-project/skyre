// name: UIMessageQueue_FormatAndShowMessage  // src: GUESS (confidence: medium) (formats "%s %s" or "%s %d %s" into a buffer, then forwards it to ShowHUDMessage)
// Formats "%s %s" or "%s (%d) %s" into a 260-byte buffer (optional alt string) and forwards it to sub_140991a30.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" char* DAT_1420abea0;
extern "C" char* DAT_1420abe88;

extern "C" void sub_140935e60(const char* text /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */, bool useAltSuffix /* src: GUESS (medium) */) {
    char* suffix = sRemoveItemfromInventory;  // src: GUESS (medium) default suffix string
    char buffer[280];  // src: GUESS (medium) message buffer, 0x104 bytes are written
    if (value <= 1) {
        if (useAltSuffix)
            suffix = sAddItemtoInventory;
        crt_sprintf_s_18990(buffer, 0x104u, "%s %s", text, suffix);
    } else {
        if (useAltSuffix)
            suffix = sAddItemtoInventory;
        crt_sprintf_s_18990(buffer, 0x104u, "%s (%d) %s", text, value, suffix);
    }
    SendHUDMessage_ShowHUDMessage(buffer, 0, true);
}
