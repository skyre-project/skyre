// BSAudio: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudio.h
#include "types/BSAudio.h"
#include "types/bsaudio.h"
#include "types/BSAudioListener.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141a204c8[];
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" char DAT_1420ced88[];

// sub_140cd4be0  name: BSAudio::~BSAudio  // src: COMMONLIB (vtable slot 0x0: virtual ~BSAudio())
// sub_140cd4be0 -- BSAudio (deleting) destructor: set the vtable, free the 0x18-byte object when flags&1.
BSAudio* BSAudio::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140cd4be0);
    (*(void**)this) = vtbl_141a204c8;
    if (flags & 1) operator_delete_sized(this, 0x18);
    return this;
}

// sub_140cd4b80  name: BSAudio::GetAudioListenerData  // src: GUESS (confidence: low) (returns member pointer +8 if set, else a static default; the field name and meaning are guessed)
// sub_140cd4b80 -- &this->ptr[+8] when this+0x10 is set, else the address of the static default DAT_1420ced88.
void* BSAudio::GetAudioListenerData() {
    SKD_FN(140cd4b80);
    // Byte-level pointer: the +8 offset is in bytes, so keep this as char*.
    BSAudioListener* listener = this->audioListener;  // src: GUESS (medium)
    if (listener) return &listener->listenerPosition;
    return NiPoint3_INFINITY_POINT3;
}
