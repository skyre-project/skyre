// name: XInputSetState  // src: GUESS (confidence: high) (import thunk)
// sub_140d0403b: import thunk for XInputSetState
// Opaque_140d0403b_pVibration: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d0403b_pVibration;
// Retail imports xinput1_3 by ordinal; the build does not map that IAT slot (DAT_1417c8c40 stays null), so call the
// SDK import (xinput.lib -> XINPUT1_4.dll) like sub_140e7ad4b does.
#pragma comment(lib, "xinput.lib")
extern "C" __declspec(dllimport) unsigned long __stdcall XInputSetState(unsigned long dwUserIndex, void* pVibration);

extern "C" unsigned int sub_140d0403b(unsigned int dwUserIndex, Opaque_140d0403b_pVibration* pVibration) {
    return XInputSetState(dwUserIndex, pVibration);
}
