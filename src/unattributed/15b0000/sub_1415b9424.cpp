// name: HidD_GetAttributes  // src: EXE (import thunk: jumps to HidD_GetAttributes of HID.DLL through the import table)
// sub_1415b9424: IAT thunk for HidD_GetAttributes
#include <stdint.h>

// Opaque_1415b9424_Attributes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b9424_Attributes;

// Opaque_1415b9424_HidDeviceObject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b9424_HidDeviceObject;

extern "C" __declspec(dllimport) unsigned char HidD_GetAttributes(void* HidDeviceObject, void* Attributes);

extern "C" unsigned char sub_1415b9424(Opaque_1415b9424_HidDeviceObject* HidDeviceObject, Opaque_1415b9424_Attributes* Attributes) {
    return HidD_GetAttributes(HidDeviceObject, Attributes);
}
