// name: std::vector::_Change_array_1413e4f00  // src: GUESS (confidence: high) (destroys the 0x108-byte elements, frees the old block and stores the new one with size and capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Destroys elements in the array at *a1 (0x680-byte stride, teardown at +0x448 and base), then rebinds begin/end/cap.
#include "global_names.h"  // global names
extern "C" void bnet_HttpConnection_dtor(void* p);  // 1413d2cf0
extern "C" void bnet_ServerAddress_dtor(void* p);  // 1412f9f40
extern "C" char DAT_143356368[];
extern "C" void (*DAT_143356370)(void*);

extern "C" __int64 sub_1413e4f00(__int64* self /* src: GUESS (medium) */, __int64 buf /* src: GUESS (low) */, __int64 count /* src: GUESS (low) */, __int64 idx /* src: GUESS (low) */) {
    __int64 position = *self;
    if (position) {
        __int64 last = self[1];
        if (position != last) {
            do {
                if (position) {
                    bnet_HttpConnection_dtor((void*)(position + 0x448));
                    bnet_ServerAddress_dtor((void*)position);
                }
                position += 0x680;
            } while (position != last);
            position = *self;
        }
        if (*(__int64*)g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)position);
    }
    self[0] = buf;
    self[1] = buf + 0x680 * count;
    __int64 result = buf + 0x680 * idx;
    self[2] = result;
    return result;
}
