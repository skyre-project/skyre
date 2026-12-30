// name: bnet::Url::AppendQuery_1412f4df0  // src: GUESS (confidence: low) (adds the next parameter's separator, its name and its value to an address)
// locals: src: GUESS (confidence: medium) (named from their use)
// Locates an entry via sub_141300380, calls sub_14128b8d0, then invokes the global release callback if set.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Buf;

extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" void* JsonText_FromInt64(void* self, long long number);  // 141300380
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct TempBuf {
    void* ptr;
    unsigned long long pad[229];

    __forceinline TempBuf(long long key) {
        JsonText_FromInt64(this, key);
    }

    __forceinline ~TempBuf() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};
}

extern "C" void sub_1412f4df0(Buf* object /* src: GUESS (low) */, const void* mid /* src: GUESS (medium) */, long long number /* src: GUESS (medium) */) {
    JsonWriter_BeginMember((char*)object);
    JsonWriter_WriteKey(object, mid);
    TempBuf numberText(number);
    const char* s = (const char*)numberText.ptr;
    if ((const char*)numberText.pad[1] == s)
        s = (const char*)&numberText.pad[3];
    FixedString_Append_8b8d0(object, s);
}
