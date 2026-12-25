// name: JsonWriter::WriteTextMember  // src: GUESS (confidence: high) (calls BeginMember and WriteKey, then appends the text as JSON; its callers build JSON bodies between BeginObject and EndObject)
// sub_14128ab20 -- builds a formatted-string temporary in a 0x730-byte stack stream object (ctor'd by sub_141300150),
// passes its (inline-or-heap) buffer to sub_14128b8d0(self, str). The stream's dtor frees the heap buffer
// through a global hook (DAT_143356370) only if DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void JsonWriter_BeginMember(void*);  // 1413006c0
extern "C" void JsonWriter_WriteKey(void*, void*);  // 1413005b0
extern "C" long long* JsonText_FromString(void*, void*);  // 141300150
extern "C" void FixedString_Append_8b8d0(void*, void*);  // 14128b8d0
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct StreamBuf {
    long long data[0xE6];  // 0x730 bytes; data[0] = heap buffer ptr (0 when inline)
    __forceinline StreamBuf(void* b, long long*& out) { out = JsonText_FromString(data, b); }
    ~StreamBuf() {
        if (data[0] != 0 && g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr != 0)
            g_bnet_ModDetails_dtor_ptr((void*)data[0]);
    }
};
}

extern "C" void sub_14128ab20(void* self, void* a, void* b) {
    JsonWriter_BeginMember(self);
    JsonWriter_WriteKey(self, a);
    long long* r;
    StreamBuf sb(b, r);
    long long* s = (long long*)r[0];
    if ((long long*)r[2] == s) {
        FixedString_Append_8b8d0(self, r + 4);
    } else
        FixedString_Append_8b8d0(self, s);
}
