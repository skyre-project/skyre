// name: scePad_SendFeatureReport_WithByte  // src: GUESS (confidence: low) (makes a 64-byte feature report for the controller with one setting and sends it; error 0x809200FF when that fails)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea3580: lookup via sub_140ea47c0, build 64-byte request record, call sub_140ea6320; maps nonzero to 0x809200FF
#include <string.h>

namespace {
// Struct_140ea3580_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea3580_v5 {
    unsigned char _pad_0[0x2];
    unsigned char featureValue[0x6];  // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea3580_v5) == 0x8, "Struct_140ea3580_v5 layout");
}

namespace {
// Struct_140ea3580_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea3580_v3 {
    unsigned char _pad_0[0x8];
    unsigned int handle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ea3580_v3) == 0x10, "Struct_140ea3580_v3 layout");
}
#pragma strict_gs_check(on)

extern "C" unsigned long long DAT_1420da488;
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* FindEntryById(void* id, bool b);  // 140ea47c0
extern "C" int scePad_SetFeatureReport(unsigned int id, void* buf, int n);  // 140ea6320

extern "C" int sub_140ea3580(void* deviceId /* src: GUESS (medium) */, int featureByte /* src: GUESS (medium) */) {
    unsigned long long destination[8];
    Struct_140ea3580_v3* entry = (Struct_140ea3580_v3*)FindEntryById(deviceId, true);
    if (!entry) {
        return 0x80920007;
    }
    memset(destination, 0, sizeof(destination));
    *(unsigned short*)&destination[0] = 0xE0;
    *((unsigned char*)((Struct_140ea3580_v5*)destination)->featureValue) = featureByte;
    int r = scePad_SetFeatureReport(entry->handle, destination, 3);
    return r ? 0x809200FF : r;
}
