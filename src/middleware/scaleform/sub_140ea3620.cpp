// name: scePad_SendFeatureReport_FromRecord  // src: GUESS (confidence: low) (makes a 0x17-byte feature report from a record and sends it to the controller)
// sub_140ea3620: build a 0x17-byte request from the record at a2 and forward it to sub_140ea6320 using the handle from sub_140ea47c0.
#pragma strict_gs_check(push, on)
#include <intrin.h>
#include <string.h>

namespace {
// Struct_140ea3620_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea3620_a1 {
    unsigned char _pad_0[0x8];
    unsigned char linkKey[0x8];  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140ea3620_buf_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea3620_buf_b {
    unsigned char _pad_0[0x7];
    unsigned char linkKey[0x8];  // 07  src: GUESS (low)
};
}

namespace {
// Struct_140ea3620_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea3620_buf {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140ea3620_buf) == 0x40, "Struct_140ea3620_buf layout");
}

namespace {
// Struct_140ea3620_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea3620_p {
    unsigned char _pad_0[0x8];
    unsigned int deviceHandle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ea3620_p) == 0x10, "Struct_140ea3620_p layout");
}

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* FindEntryById(void* id, bool f);  // 140ea47c0
extern "C" int scePad_SetFeatureReport(unsigned int id, void* buf, unsigned int size);  // 140ea6320

extern "C" int sub_140ea3620(void* deviceId /* src: GUESS (medium) */, const unsigned char* inputBytes /* src: GUESS (medium) */) {
    unsigned char buf[0x40];
    Struct_140ea3620_p* p = (Struct_140ea3620_p*)FindEntryById(deviceId, true);
    if (!p)
        return 0x80920007;
    __m128i v = _mm_loadu_si128((const __m128i*)&((Struct_140ea3620_a1*)inputBytes)->linkKey[0]);
    ((Struct_140ea3620_buf*)buf)->unk00 = 0;
    ((Struct_140ea3620_buf*)buf)->unk10 = 0;
    ((Struct_140ea3620_buf*)buf)->unk18 = 0;
    ((Struct_140ea3620_buf*)buf)->unk20 = 0;
    ((Struct_140ea3620_buf*)buf)->unk28 = 0;
    ((Struct_140ea3620_buf*)buf)->unk30 = 0;
    ((Struct_140ea3620_buf*)buf)->unk38 = 0;
    buf[6] = inputBytes[0];
    buf[5] = inputBytes[1];
    buf[4] = inputBytes[2];
    buf[3] = inputBytes[3];
    buf[2] = inputBytes[4];
    buf[1] = inputBytes[5];
    buf[0] = 0x13;
    _mm_storeu_si128((__m128i*)&((Struct_140ea3620_buf_b*)buf)->linkKey[0], v);
    int r = scePad_SetFeatureReport(p->deviceHandle, buf, 0x17);
    if (r)
        return 0x809200FF;
    return r;
}
#pragma strict_gs_check(pop)
