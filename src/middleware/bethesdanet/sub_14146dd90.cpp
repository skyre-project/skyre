// name: std::vector<bnet::SocketPeer>::_Change_array  // src: GUESS (confidence: high) (destroys the 0xC0-byte elements, frees the old block and stores the new one)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void bnet_SocketPeer_dtor(void* p);  // 1414619c0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_14146dd90(char** self, char* buf, __int64 n, __int64 cap) {
    char* b = *self;
    if (b) {
        char* e = self[1];
        if (b != e) {
            do {
                if (b)
                    bnet_SocketPeer_dtor(b);
                b += 0xC0;
            } while (b != e);
            b = *self;
        }
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(b);
    }
    self[0] = buf;
    self[1] = buf + 0xC0 * n;
    __int64 r = (__int64)(buf + 0xC0 * cap);
    self[2] = (char*)r;
    return r;
}
