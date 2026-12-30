// name: bnet::Request::IsLogWanted  // src: GUESS (confidence: medium) (returns (a1->flag_0x217C0 && sub_14128c380() && (int)sub_14128c340(DAT_1420d5020) > 0))
// sub_1413d6af0: returns (a1->flag_0x217C0 && sub_14128c380() && (int)sub_14128c340(DAT_1420d5020) > 0)
#include "global_names.h"  // global names

namespace {
// Struct_1413d6af0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d6af0_a1 {
    unsigned char _pad_0[0x217C0];
    unsigned char isLoggingEnabled[0x8];  // 217C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413d6af0_a1) == 0x217C8, "Struct_1413d6af0_a1 layout");
}
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int DAT_1420d5020;

extern "C" bool sub_1413d6af0(Struct_1413d6af0_a1* self /* src: GUESS (medium) */) {
    if (!*(char*)&self->isLoggingEnabled)
        return false;
    if (!bnet_Logger_IsStarted())
        return false;
    return (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_WebSocketJob_CheckReceiveFrame_index) > 0;
}
