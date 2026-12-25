// name: Papyrus_Sound_SetInstanceVolume  // src: EXE (Papyrus native registration "Sound"."SetInstanceVolume")
// sub_140a62980: if a4 is nonzero, build a {int,char,int} record and call sub_140cc9850(&rec, volume); otherwise tail-call the object's vfunc+0x10 with an error string.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>

// Opaque_140a62980_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a62980_ctx;

extern "C" void BSSoundHandle_SetVolume(void* rec, float volume);  // 140cc9850

namespace {
struct SoundVolArg {
    int v;
    char f;
    int z;
};
}

// sub_140cc9850 is BSSoundHandle::SetVolume; the record holds the sound instance id.
extern "C" void sub_140a62980(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int errorFlags /* src: GUESS (low) */, Opaque_140a62980_ctx* ctx /* src: GUESS (low) */, int instanceId /* src: GUESS (medium) */, float volume /* src: GUESS (high) */) {
    if (instanceId) {
        SoundVolArg s;
        s.v = instanceId;
        s.f = 0;
        s.z = 0;
        BSSoundHandle_SetVolume(&s, volume);
    } else {
        self->PostErrorToLogger_2("Attempting to set the volume of an invalid sound instance", errorFlags, 2);
    }
}
