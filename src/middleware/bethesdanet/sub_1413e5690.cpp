// name: bnet::MakeWinHttpRequest  // src: GUESS (confidence: medium) (conditional cache update on *a2, allocate 0x3008 via IAT, construct result into a1 (+8 = bnet::DeleteObject_1413e5520))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413e5690: conditional cache update on *a2, allocate 0x3008 via IAT, construct result into a1 (+8 = sub_1413e5520).
#include "global_names.h"  // global names

namespace {
// Struct_1413e5690_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e5690_v6 {
    unsigned char _pad_0[0x217A0];
    long long priority;  // 217A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1413e5690_v6) == 0x217A8, "Struct_1413e5690_v6 layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* WinHttpRequest_ctor(void* obj, void* body, void* pv);  // 141446840
extern "C" void* bnet_DeleteObject_e5520(void* p);  // 1413e5520

extern "C" void* sub_1413e5690(void** out /* src: GUESS (medium) */, char** body /* src: GUESS (medium) */, long long priority /* src: GUESS (medium) */, char* optionalValue /* src: GUESS (medium) */) {
    long long v9 = priority;
    Struct_1413e5690_v6* requestBody = (Struct_1413e5690_v6*)*body;
    if (((char*)requestBody)[0x217a8]) {
        if (optionalValue[8])
            requestBody->priority = *(long long*)optionalValue;
        else
            ((char*)requestBody)[0x217a8] = 0;
    } else if (optionalValue[8]) {
        requestBody->priority = *(long long*)optionalValue;
        ((char*)requestBody)[0x217a8] = 1;
    }
    void* memory = g_bnet_ModDetails_dtor_pItem(0x3008);
    out[0] = WinHttpRequest_ctor(memory, body, &v9);
    out[1] = (void*)bnet_DeleteObject_e5520;
    return out;
}
