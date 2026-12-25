// name: libScePad::ForgetOtherPaths_140ea7eb0  // src: GUESS (confidence: medium) (frees the entries of 1432807f0 that are not marked as present)
// Forgets the second ways to pads that were not found any more when the devices were listed.
#include "sce_pad_devices.h"

static __forceinline void ForgetOtherPathOf(const unsigned char* address) {
    for (int i = 0; i < pad::kMaxDevices; ++i) {
        pad::Device& device = DAT_14327f870[i];
        if (!device.report || !scePad_IsSupportedDevice(device.vendorId, device.productId, device.versionNumber) ||
            !pad::IsSameAddress(device.address, address))
            continue;
        if (scePad_LockDeviceTable() == 0) {
            device.hasOtherPath = false;
            scePad_UnlockDeviceTable();
        }
        return;
    }
}

extern "C" void sub_140ea7eb0() {
    for (int i = 0; i < pad::kMaxOtherPaths; ++i) {
        pad::OtherPath& other = DAT_1432807f0[i];
        if (!other.path || other.isPresent)
            continue;
        if (pad::IsKnownAddress(other.address))
            ForgetOtherPathOf(other.address);
        if (other.path)
            pad::Free(other.path);
        other = pad::OtherPath();
    }
}
