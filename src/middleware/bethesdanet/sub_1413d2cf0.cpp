// name: bnet::HttpConnection::~HttpConnection  // src: GUESS (confidence: medium) (Calls HttpConnection::Close, then if [a1+0x18] is set runs the global hook on it and clears [a1+0x18..0x28])
// Calls sub_1413d2d70, then if [a1+0x18] is set runs the global hook on it and clears [a1+0x18..0x28].
#include "global_names.h"  // global names

namespace {
// Struct_1413d2cf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d2cf0_self {
    unsigned char _pad_0[0x18];
    void* entriesBegin;                        // 18  src: GUESS (medium)
    long long entriesEnd;                    // 20  src: GUESS (medium)
    long long capacityEnd;                    // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d2cf0_self) == 0x30, "Struct_1413d2cf0_self layout");
}
extern "C" long long HttpConnection_Close(void*);  // 1413d2d70
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

extern "C" long long sub_1413d2cf0(void* object /* src: GUESS (low) */) {
    long long result;
    try {
        result = HttpConnection_Close(object);
        Struct_1413d2cf0_self* self = (Struct_1413d2cf0_self*)object;
        void* unk18 = self->entriesBegin;
        if (unk18) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk18);
            }
            self->entriesBegin = 0;
            self->entriesEnd = 0;
            self->capacityEnd = 0;
            return 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
