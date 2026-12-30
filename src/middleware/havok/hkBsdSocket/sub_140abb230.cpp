// name: hkBsdNetworkInit  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 3 matched callees agree; declared void hkBsdNetworkInit(void))
// One-time WSAStartup(2.2) init for hkBsdSocket; logs and debugbreaks on failure.
#include "types/hkError.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" int WSAStartup_ac77e(unsigned int, void*);  // 140eac77e
extern "C" char DAT_14325bb01;
extern "C" void* DAT_14325a898;
extern "C" char DAT_1419bfee0[];
extern "C" char DAT_1419bff08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140abb230() {
    void* errStream[4];
    char assertBuf[512] /* name src: FO4_PDB */;
    char WSAData[400];
    if (!DAT_14325bb01) {
        if (WSAStartup_ac77e(0x202u, WSAData) == -1) {
            hkErrStream_ctor(errStream, assertBuf, 0x200);
            ((void* (*)(void*, const char*))hkOstream_write_char_const)(errStream, str_WindowsWSAStartupFailedWithError);
            void* g = hkSingleton_hkError_s_instance;
            if (((hkError*)g)->message(3, 0x321825f8u, assertBuf, str_SystemIoSocketBsdHkBsdSocketCpp, 0x52)) {
                __debugbreak();
            }
            hkOstream_dtor_aeed0(errStream);
        }
        DAT_14325bb01 = 1;
    }
}
