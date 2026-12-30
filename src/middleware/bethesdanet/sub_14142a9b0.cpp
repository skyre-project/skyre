// name: bnet::JsonValue::GetRoot  // src: GUESS (confidence: low) (build {callee-result pair, sub_1414261c0} record via IAT allocator; returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14142a9b0: build {callee-result pair, sub_1414261c0} record via IAT allocator; returns a2
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" void bnet_JsonValue_FreeCallback(char* a);  // 1414261c0
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" void* sub_14142a9b0(long long** context /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */) {
    // FIX (audit constlocal): one 16-byte out record -- retail zeroes [rsp+0x28] and
    // [rsp+0x30], passes lea r8,[rsp+0x28] and copies both qwords out after the call. Two separate locals let the
    // compiler fold the second to 0.
    struct {
        unsigned long long a, b;
    } rec = {0, 0};
    bnet_JsonNode_ReadStringView((void*)**context, path, &rec.a);
    unsigned long long& textStart = rec.a;
    unsigned long long& textLength = rec.b;
    unsigned long long* newValue = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x10);
    unsigned long long savedLength = textLength;
    *newValue = textStart;
    newValue[1] = savedLength;
    *out = newValue;
    out[1] = (void*)bnet_JsonValue_FreeCallback;
    return out;
}
