// name: bnet::SecureSocket::OnMessage_Callback  // src: GUESS (confidence: medium) (copies message record to stack and dispatches via bnet::SecureSocket::ReportError_Receive)
// Reconstruct sub_1414853b0: copies message record to stack and dispatches via sub_141486810.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414853b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414853b0_a1 {
    unsigned char _pad_0[0x8];
    void* socketTask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414853b0_a1) == 0x10, "Struct_1414853b0_a1 layout");
}

extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" long long bnet_SecureSocket_ReportError_Receive(void** self, long long a2, long long text);  // 141486810

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {
struct StackRecord {
    long long f0;
    long long f8;
    long long f10;
    long long str[4];
    char sso[0x200];
    long long f238;

    __forceinline StackRecord(long long* src) {
        f0 = src[0];
        f10 = src[2];
        FixedString_FixedString_Move_60320(str, src + 3);
        f238 = src[0x47];
    }

    __forceinline ~StackRecord() {
        if (str[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(str[0]);
        }
    }
};
}  // namespace

extern "C" void sub_1414853b0(Struct_1414853b0_a1* self /* src: GUESS (medium) */, long long* record /* src: GUESS (medium) */) {
    StackRecord rec(record);
    StackRecord* volatile pRec = &rec;
    (void)pRec;
    if (rec.f10) {
        char* s = rec.sso;
        if (rec.str[2] != rec.str[0]) {
            s = (char*)rec.str[0];
        }
        bnet_SecureSocket_ReportError_Receive((void**)self->socketTask, rec.f10, (long long)s);
    }
}
