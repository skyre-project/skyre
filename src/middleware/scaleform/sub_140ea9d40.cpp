// name: pad::ReopenDevice  // src: GUESS (confidence: medium) (140eaa200 calls it when a pad that is connected in two ways loses one: the entry starts again on the other path)
// sub_140ea9d40: A pad goes on by its other path. With the devices locked: keeps what is known about the pad (its kind, version,
// Bluetooth address and the rest of its state), closes the old entry (140ea5ba0), and fills the pad's entry again with a copy
// of `path`, the open `file` and the kept fields; the entry is no longer closed and has no other path. Null when the lock
// fails, the device or its handle is not valid, the entry is still taken or no memory is left for the path.
#include <stddef.h>
#include <string.h>
#include <wchar.h>
#include <windows.h>
#include "sce_pad_devices.h"
#include "global_names.h"

extern "C" int scePad_LockDeviceTable(void);  // 140ea49b0: locks the devices; 0 if that worked
extern "C" void scePad_UnlockDeviceTable(void);  // 140ea49e0: and unlocks them
extern "C" void scePad_CloseDeviceRecord(pad::Device* device);  // 140ea5ba0: closes the device and frees its entry
extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset

namespace {

constexpr int kKeptBytes = 0x1B3 - 0x30;  // unk30 up to 1B2: the pad's state

}  // namespace

extern "C" pad::Device* sub_140ea9d40(pad::Device* device /* src: GUESS (high) */, const wchar_t* path /* src: GUESS (high) */,
                                      HANDLE file /* src: GUESS (high) */) {
    if (scePad_LockDeviceTable()) return nullptr;
    if (!device) {
        scePad_UnlockDeviceTable();
        return nullptr;
    }
    const int handle = device->handle;
    if ((unsigned)(handle - 1) > pad::kMaxDevices - 1) {
        scePad_UnlockDeviceTable();
        return nullptr;
    }

    const unsigned versionNumber = device->versionNumber;
    unsigned char address[pad::kAddressSize];
    for (int i = 0; i < pad::kAddressSize; ++i) address[i] = device->address[i];
    const unsigned short vendorId = device->vendorId;
    const unsigned short productId = device->productId;
    unsigned char kept[kKeptBytes];
    memcpy(kept, device->unk30, kKeptBytes);
    scePad_CloseDeviceRecord(device);

    pad::Device* entry = &g_PadDevices[handle - 1];
    wchar_t*& entryPath = *(wchar_t**)&entry->report;  // the entry's first field: here a copy of its path
    if (entryPath == nullptr) {
        const size_t count = wcslen(path) + 1;
        const size_t bytes = count * sizeof(wchar_t);
        entryPath = (wchar_t*)pad::Allocate(bytes);
        if (entryPath) {
            crt_memset(entryPath, 0, bytes);
            wcsncpy_s(entryPath, count, path, _TRUNCATE);
            entry->handle = handle;
            entry->versionNumber = versionNumber;
            entry->file = file;
            entry->vendorId = vendorId;
            entry->productId = productId;
            entry->isClosed = false;
            entry->hasOtherPath = false;
            for (int i = 0; i < pad::kAddressSize; ++i) entry->address[i] = address[i];
            memcpy(entry->unk30, kept, kKeptBytes);
        } else {
            entry = nullptr;
        }
    } else {
        entry = nullptr;
    }
    scePad_UnlockDeviceTable();
    return entry;
}
