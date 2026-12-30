// name: hkaAnimation::getDataChunks  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkaAnimation; Havok's name for it; CommonLib: GetDataChunks)
// sub_140bfba70: Havok hkaAnimation getDataChunks assert/debugbreak path; returns sub_140aaeed0(&v1)
#include "types/hkError.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" char DAT_141a0b950[];
extern "C" char DAT_141a0b900[];
extern "C" void* DAT_14325a898;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140bfba70(void) {
    void* errStream[4];
    char buf[0x200];
    hkErrStream_ctor(errStream, buf, 0x200);
    ((void* (*)(void*, const char*))hkOstream_write_char_const)(errStream, str_getDataChunksNotImplementedForThisTypeOf);
    if (((hkError*)hkSingleton_hkError_s_instance)->message(3, 0x54e32124, buf, str_CProjectsTESVHavokSourceAnimation, 0x25))
        __debugbreak();
    return ((void** (*)(void**))hkOstream_dtor_aeed0)(errStream);
}
