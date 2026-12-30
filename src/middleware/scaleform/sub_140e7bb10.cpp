#include "global_names.h"
// name: scePadResetOrientation  // src: GUESS (confidence: low) (checks library and handle, looks the controller up and resets a part of it)
// sub_140e7bb10: gated init/query wrapper; calls sub_140ea4380 for a pointer at +0x118 and releases via sub_140ea4a30.
extern "C" char DAT_1432768f6[];
extern "C" unsigned int libpadGiantLock();  // 140ea4a00
extern "C" int crt_libpadCheckValidHandle(unsigned int);  // 140ea3c80
extern "C" unsigned int scePad_FindHandle(unsigned int, long long*, bool);  // 140ea4380
extern "C" unsigned int sub_140ea4bd0(char* a);
extern "C" void libpadGiantUnlock();  // 140ea4a30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140e7bb10(unsigned int handle /* src: GUESS (medium) */) {
    long long padRecord = 0;
    if (!g_bScePadInitialized[0])
        return 0x80920005u;
    if (libpadGiantLock())
        return 0x809200ffu;
    if (crt_libpadCheckValidHandle(handle) >= 0) {
        if (!scePad_FindHandle(handle, &padRecord, true))
            sub_140ea4bd0((char*)(padRecord + 0x118));
        libpadGiantUnlock();
        return 0;
    } else {
        libpadGiantUnlock();
        return 0x80920003u;
    }
}
