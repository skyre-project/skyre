// name: std::vector::~vector_1413dff00  // src: GUESS (confidence: high) (release/zero a 3-slot handle at this[0..2], calling a global release hook; returns member-call result)
// sub_1413dff00: release/zero a 3-slot handle at this[0..2], calling a global release hook; returns member-call result.
#include "global_names.h"  // global names
extern "C" void* bnet_JsonNode_ClearChildren(void*);  // 141343410
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_1413dff00(void** self /* src: GUESS (medium) */) noexcept {
    long long result = (long long)bnet_JsonNode_ClearChildren(self + 0x2F7);
    if (self[0]) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self[0]);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
        return 0;
    }
    return result;
}
