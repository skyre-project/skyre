// BSReadWriteLock -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/BSReadWriteLock/BSReadWriteLock.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSReadWriteLock {
    SKD_METHOD unsigned int* Construct_140ce3230();     // sub_140ce3230
    SKD_METHOD void LockForRead();                      // sub_140ce3250
    SKD_METHOD void LockForWrite();                     // sub_140ce32d0
    SKD_METHOD unsigned long LockForReadAndWrite();     // sub_140ce3360
    SKD_METHOD unsigned int StartWriteLock();           // sub_140ce33d0
    SKD_METHOD bool TryLockForRead();                   // sub_140ce3450
    SKD_METHOD bool TryLockForWrite();                  // sub_140ce34c0
    SKD_METHOD bool IsWritingThread();                  // sub_140ce3540
    SKD_METHOD void UnlockForRead();                    // sub_140ce3510
};
