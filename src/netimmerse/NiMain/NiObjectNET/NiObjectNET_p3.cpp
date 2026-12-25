// NiObjectNET: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiObjectNET.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiObjectNET.cpp.
#include "mem_tag_high_counted_ref_rwlock.h"
#include "types/NiObjectNET.h"
#include "global_names.h"  // global names
extern "C" char DAT_14331c618[];
extern "C" void crt_NiFree(const char*);  // 140eaca30

// sub_140eeb0f0  name: NiObjectNET::RemoveAllExtraData  // src: GUESS (confidence: medium) (loops over extra-data ref array releasing each entry, frees buffer, zeroes size and pointer)
// sub_140eeb0f0 -- clear a BSTArray<ref*> (data +0x20, u16 size +0x28): under global lock DAT_14331c618, remove each element
// from the back (release ref, shift down), then free the buffer (sub_140eaca30) and zero data/size.
void NiObjectNET::RemoveAllExtraData() {
    SKD_FN(140eeb0f0);
    if (this->extraDataSize > 0) {
        LockG outer(ExtraDataLock);
        short i = this->extraDataSize;
        while (--i >= 0) {
            LockG inner(ExtraDataLock);
            if ((unsigned short)i >= this->extraDataSize) continue;
            {
                ReleaseV1(((char**)this->extra)[(unsigned short)i]);
                unsigned short j = i;
                unsigned short n = this->extraDataSize;
                if ((int)j < (int)(n - 1)) {
                    do {
                        ((long long*)this->extra)[j] = ((long long*)this->extra)[j + 1];
                        j++;
                        n = this->extraDataSize;
                    } while ((int)j < (int)(n - 1));
                }
                this->extraDataSize = n - 1;
                ((long long*)this->extra)[(unsigned short)(n - 1)] = 0;
            }
        }
    }
    crt_NiFree((const char*)this->extra);
    this->extra = nullptr;
    // extraDataSize and maxSize are zeroed together with one 32-bit store
    *(unsigned*)&this->extraDataSize = 0;
}
