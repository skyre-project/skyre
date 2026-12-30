// name: hkaAnimation::samplePartialTracks  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkaAnimation; Havok's name for it; CommonLib: SamplePartialTracks)
// sub_140bfbcb0: Havok hkaAnimation samplePartialPose assert-failure path (builds message, dispatches to logger, debugbreaks on true, tears down).
#include "types/hkError.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" char* DAT_14325a898;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bfbcb0() {
    void* errStream[4];
    char buf[520];
    hkErrStream_ctor(errStream, buf, 0x200);
    ((void* (*)(char*, const char*))(void*)hkOstream_write_char_const)((char*)errStream, "samplePartialPose not implemented for this type of animation");
    if (((hkError*)hkSingleton_hkError_s_instance)->message(3, 0x54E32123, buf, "C:\\Projects\\TESV\\Havok\\Source\\Animation/Animation/Animation/hkaAnimation.inl", 0x19)) {
        __debugbreak();
    }
    hkOstream_dtor_aeed0(errStream);
}
