// name: scePad_RemoveDevice  // src: GUESS (confidence: medium) (under the lock closes a device record)
// sub_140ea7fd0: if sub_140ea49b0() == 0 { if (a1) sub_140ea5ba0(a1); sub_140ea49e0(); }
// Opaque_140ea7fd0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ea7fd0_a1;
extern "C" long long scePad_LockDeviceTable(void);  // 140ea49b0
extern "C" void scePad_CloseDeviceRecord(void* p);  // 140ea5ba0
extern "C" void scePad_UnlockDeviceTable();  // 140ea49e0

extern "C" void sub_140ea7fd0(Opaque_140ea7fd0_a1* deviceRecord /* src: GUESS (medium) */) {
    if (!scePad_LockDeviceTable()) {
        if (deviceRecord)
            scePad_CloseDeviceRecord(deviceRecord);
        scePad_UnlockDeviceTable();
    }
}
