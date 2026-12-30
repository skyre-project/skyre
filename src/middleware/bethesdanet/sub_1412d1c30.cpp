// name: bnet::FileChunk::~FileChunk  // src: GUESS (confidence: low) (release two owned slots (+0x60 and +0x00) via global release hook after bnet::Buffer::Close(this+0xc0))
// sub_1412d1c30: release two owned slots (+0x60 and +0x00) via global release hook after sub_14126dff0(this+0xc0).
#include "global_names.h"  // global names

namespace {
// Struct_1412d1c30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d1c30_self {
    void* begin;                        // 00  src: GUESS (low)
    void* end;                        // 08  src: GUESS (low)
    void* capacityEnd;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x48];
    void* otherBegin;                        // 60  src: GUESS (low)
    void* otherEnd;                        // 68  src: GUESS (low)
    void* otherCapacityEnd;                        // 70  src: GUESS (low)
    unsigned char _pad_78[0x48];
    unsigned char buffer[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d1c30_self) == 0xC8, "Struct_1412d1c30_self layout");
}
typedef void (*release_fn_1412d1c30)(void*);
extern "C" void bnet_Buffer_Close_6dff0(void*);  // 14126dff0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412d1c30(Struct_1412d1c30_self* self) {
    try {
        bnet_Buffer_Close_6dff0(&self->buffer);
        void* v = self->otherBegin;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((release_fn_1412d1c30)g_bnet_ModDetails_dtor_ptr)(v);
            }
            self->otherBegin = 0;
            self->otherEnd = 0;
            self->otherCapacityEnd = 0;
        }
        v = self->begin;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((release_fn_1412d1c30)g_bnet_ModDetails_dtor_ptr)(v);
            }
            self->begin = 0;
            self->end = 0;
            self->capacityEnd = 0;
        }
    } catch (...) {
        throw;
    }
}
