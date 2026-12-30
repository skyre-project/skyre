// name: RegisterEventCallbackIfReady  // src: GUESS (confidence: medium) (passes key, copied callback, priority and cookie to RegisterEventCallback only while the registry is on, then destroys the callback)
// sub_1415e4910 -- invoke sub_14012a020(a, &callable, b, c), building the callable wrapper from obj->+0x38 through its vtbl[0] when the
// global debug flag is on; afterwards release obj->+0x38 via vtbl[4](h, h != obj) and clear it.
#include "global_names.h"  // global names

namespace {
// Struct_1415e4910_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e4910_obj {
    unsigned char _pad_0[0x38];
    long long functorImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e4910_obj) == 0x40, "Struct_1415e4910_obj layout");
}
extern "C" void RegisterEventCallback(unsigned, void*, unsigned, long long);  // 14012a020
extern "C" char DAT_14369aca2;
extern "C" void sub_1415e4910(unsigned a /* src: GUESS (low) */, Struct_1415e4910_obj* obj /* src: GUESS (low) */, unsigned b /* src: GUESS (low) */, long long c /* src: GUESS (low) */) {
    long long* h;  // src: GUESS (medium) (handle read from obj+0x38, released at the end)
    if (g_InitGlobalTables_flag == 0) {
        h = (long long*)obj->functorImpl;
    } else {
        char buf[0x40];  // src: GUESS (medium) (0x40-byte callable wrapper; the callee moves the +0x38 pointer too)
        long long impl = 0;  // src: GUESS (low) (result of the wrapper's vtbl[0] call)
        long long* p = (long long*)obj->functorImpl;  // src: GUESS (medium) (object at obj+0x38)
        if (p != 0) impl = (*(long long (**)(void*, void*)) * (long long*)p)(p, buf);
        RegisterEventCallback(a, buf, b, c);
        h = (long long*)obj->functorImpl;
    }
    if (h != 0) {
        (*(void (**)(void*, bool))(*(long long*)h + 0x20))(h, h != (long long*)obj);
        obj->functorImpl = 0;
    }
}
