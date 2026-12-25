// name: HidD_GetHidGuid  // src: EXE (import thunk: jumps to HidD_GetHidGuid of HID.DLL through the import table)
// sub_1415b942a: HidD_GetHidGuid import thunk

// Opaque_1415b942a_HidGuid: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b942a_HidGuid;

extern "C" __declspec(dllimport) void __stdcall HidD_GetHidGuid(void* HidGuid);

extern "C" void sub_1415b942a(Opaque_1415b942a_HidGuid* HidGuid) {
    HidD_GetHidGuid(HidGuid);
}
