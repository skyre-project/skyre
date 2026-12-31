// sce_pad_status.h -- the checks every public function of the DualShock 4 pad library (libScePad) starts and ends with.
// Function names src: FO4_PDB; the meaning of the codes is read off the checks that return them (GUESS (confidence: medium)).
#pragma once

extern "C" unsigned char DAT_1432768f6;              // the library is initialised
extern "C" int libpadGiantLock(void);  // 140ea4a00: libpadGiantLock: 0 when the lock was taken
extern "C" void libpadGiantUnlock(void);  // 140ea4a30: releases that lock
extern "C" int crt_libpadCheckValidHandle(int handle);  // 140ea3c80: _libpadCheckValidHandle: negative for a bad handle

enum ScePadStatus : unsigned int {
    kScePadInvalidArgument = 0x80920001,
    kScePadInvalidHandle = 0x80920003,
    kScePadNotInitialized = 0x80920005,
    kScePadNotConnected = 0x80920007,
    kScePadNoHandle = 0x80920008,
    kScePadFatal = 0x809200FF,
};

// Ends a locked call: any internal error becomes the general one.
static __forceinline int ScePadUnlock(int status) {
    libpadGiantUnlock();
    return status < 0 ? (int)kScePadFatal : status;
}
