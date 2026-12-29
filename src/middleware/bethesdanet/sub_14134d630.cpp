// name: JsonWriter::WriteNumberMember  // src: GUESS (confidence: high) (calls BeginMember and WriteKey, then appends the number; its callers write "amount", "content_length" and the like into JSON bodies)
// sub_14134d630: initializes a1 from a2 and appends a formatted string from a3 via a temporary scratch buffer.
#include "global_names.h"  // global names
#pragma strict_gs_check(on)

struct Buf;

namespace {
}

extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" void* JsonText_FromUInt64(void* self, unsigned long long a2);  // 1413003d0
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0

extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(unsigned long long);

namespace {
struct TempBuf {
    unsigned long long data[228];

    __forceinline TempBuf(unsigned long long a3) {
        JsonText_FromUInt64(data, a3);
    }

    __forceinline ~TempBuf() {
        if (data[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data[0]);
        }
    }

    __forceinline const char* c_str() const {
        unsigned long long v = data[0];
        if (data[2] == v)
            v = (unsigned long long)(data + 4);
        return (const char*)v;
    }
};
}

extern "C" void sub_14134d630(Buf* object /* src: GUESS (low) */, const void* mid /* src: GUESS (medium) */, unsigned long long val /* src: GUESS (low) */) {
    JsonWriter_BeginMember((char*)object);
    JsonWriter_WriteKey(object, mid);
    TempBuf tmp(val);
    FixedString_Append_8b8d0(object, tmp.c_str());
}
