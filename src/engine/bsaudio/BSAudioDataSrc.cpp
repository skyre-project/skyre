// BSAudioDataSrc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioDataSrc.h
#include "types/BSAudioDataSrc.h"
#include "types/BSAudioListener.h"
#include "types/BSAudio.h"
#include <intrin.h>
#include <windows.h>
#include "types/bsaudio.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a216a0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" BSAudio* BSAudioDataSrc_BSXAudio2DataSrc_delete(BSAudio* self /* src: GUESS (high) */, char freeFlag /* src: GUESS (medium) */);  // 140cdc860

// sub_140cdc860  name: BSAudioDataSrc<BSXAudio2DataSrc>::`scalar deleting destructor'  // src: FO4_PDB (BSAudioDataSrc<BSXAudio2DataSrc>::`scalar deleting destructor', Diaphora partial match (Same constants, ratio 0.733), agrees with candidate rank 1)
BSAudio* BSAudioDataSrc::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140cdc860);
    BSAudio* self /* src: GUESS (high) */ = (BSAudio*)this;
    (*(void**)self) = BSAudioDataSrc_BSXAudio2DataSrc_vftable;
    BSAudioListener* listener = self->audioListener;  // src: GUESS (low)
    if (listener) {
        volatile long* refCount = (volatile long*)&listener->listenerPosition.z;  // src: GUESS (medium)
        long cur = *refCount;  // src: GUESS (low)
        long expected;  // src: GUESS (low)
        long next;  // src: GUESS (low)
        do {
            expected = cur;
            next = cur - 0x1000;
            cur = _InterlockedCompareExchange(refCount, next, expected);
        } while (cur != expected);
        if ((next & 0xFFFFF000) == 0)
            ((void (*)(void*, int))(*(BSAudioListener_vtbl**)(listener))->__vecDelDtor)(listener, 1);
    }
    if ((freeFlag & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
