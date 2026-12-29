// name: BSPlatform_RegisterHandlerAndForward  // src: GUESS (confidence: low) (builds handler record {sub_1412557e0,0}, registers it with global service id 7, then tail-calls sub_)
// Thunk: registers handler record {sub_1412557e0,0} with global service via sub_1405f50c0(7,...), then tail-calls sub_14010d6a0(a2+1).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140594e80_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140594e80_args {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140594e80_args) == 0x10, "Struct_140594e80_args layout");
}

// Opaque_140594e80_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140594e80_ctx;

extern "C" void* DAT_1432049c0;
extern "C" long long BSPlatform_BSBethesdaPlatform_RequestFollowed_557e0(char* self, char* a2);  // 1412557e0
extern "C" unsigned long long BNETRequester_StartRequest_f50c0(void* svc, unsigned int id, const void* rec, int val);  // 1405f50c0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

namespace {
struct Slot {
    void (*fn)();
    int v;
};
}

extern "C" void sub_140594e80(Opaque_140594e80_ctx* ctx /* src: GUESS (low) */, Struct_140594e80_args* args /* src: GUESS (low) */) {
    try {
        Slot s;
        s.fn = (void (*)())BSPlatform_BSBethesdaPlatform_RequestFollowed_557e0;
        s.v = 0;
        BNETRequester_StartRequest_f50c0(g_pRequester, 7, &s, args->unk00);
    } catch (...) {
        throw;
    }
    FreeBlockAndNull(&args->unk08);
}
