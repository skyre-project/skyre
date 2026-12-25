// name: bnet::TextBuffers::Clear  // src: GUESS (confidence: medium) (reset two heap-backed arrays inside a container object: the array at qword[0x204..0x206] (begin/end/cap) and the array at qword[0..2]. For each: if non-empty)
// sub_14128b600 -- reset two heap-backed arrays inside a container object: the array at
// qword[0x204..0x206] (begin/end/cap) and the array at qword[0..2]. For each: if non-empty,
// release the storage through the optional global free hook (DAT_143356370, gated by
// DAT_143356368) and zero begin/end/cap. Also zeroes the cursor at qword[0x207].
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_14128b600(void** self) {
    void* a = self[0x204];
    if (a != self[0x205])
        self[0x205] = a;
    self[0x207] = 0;
    if (a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            try {
                g_bnet_ModDetails_dtor_ptr(a);
            } catch (...) { throw; }
        }
        self[0x204] = 0;
        self[0x205] = 0;
        self[0x206] = 0;
    }
    void* b = self[0];
    if (b) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            try {
                g_bnet_ModDetails_dtor_ptr(b);
            } catch (...) { throw; }
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
    }
}
