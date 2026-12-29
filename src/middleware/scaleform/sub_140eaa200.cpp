// name: libScePad::SwitchOrDeletePad_140eaa200  // src: GUESS (confidence: medium) (opens the other path of the pad and starts its thread, or calls _libpadDeleteDevice)
// A pad has gone: goes on with its second way if it is connected in two ways, otherwise the pad is deleted.
#include <process.h>
#include <windows.h>
#include "sce_pad_devices.h"
#include "global_names.h"

extern "C" int crt_libpadDeleteDevice(int handle);  // 140ea4000: _libpadDeleteDevice
extern "C" void scePad_CloseDeviceRecord(pad::Device* device);  // 140ea5ba0: closes the device and frees its entry
extern "C" pad::Device* pad_ReopenDevice(pad::Device* device, const wchar_t* path, HANDLE file);  // 140ea9d40: a new entry that takes over from the old one
extern "C" int libScePad_RememberThread(uintptr_t thread);  // 140ea6a40: puts the thread into the list
extern "C" void pad_ReadThread(void* device);  // 140ea8040: reads the reports of the pad

static __forceinline const wchar_t* FindOtherPath(const unsigned char* address) {
    if (!pad::IsKnownAddress(address))
        return nullptr;
    for (int i = 0; i < pad::kMaxOtherPaths; ++i) {
        const pad::OtherPath& other = g_PadOtherPaths[i];
        if (other.path && pad::IsSameAddress(other.address, address))
            return other.path;
    }
    return nullptr;
}

static __forceinline HANDLE OpenPad(const wchar_t* path) {
    return CreateFileW(path, GENERIC_READ | GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr, OPEN_EXISTING, 0, nullptr);
}

extern "C" void sub_140eaa200(pad::Device* device) {
    constexpr uintptr_t kNoThread = ~(uintptr_t)0;
    const wchar_t* path = FindOtherPath(device->address);
    const HANDLE file = path ? OpenPad(path) : INVALID_HANDLE_VALUE;
    if (file == INVALID_HANDLE_VALUE) {
        if (device->isClosed)
            crt_libpadDeleteDevice(device->handle);
        if (scePad_LockDeviceTable() == 0) {
            scePad_CloseDeviceRecord(device);
            scePad_UnlockDeviceTable();
        }
        return;
    }

    pad::Device* newDevice = pad_ReopenDevice(device, path, file);
    if (!newDevice)
        return;
    if (g_bPadReadThreadsAllowed) {
        const uintptr_t thread = _beginthread(pad_ReadThread, 0, newDevice);
        newDevice->thread = (void*)thread;
        if (thread != kNoThread) {
            libScePad_RememberThread(thread);
            return;
        }
    }
    CloseHandle(file);
}
