// name: bnet::FullObj::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Releases two owned slots (+0x7a0, +0x738), runs two cleanup calls, optionally calls sub_1415a743c(this, 0x800); returns this)
// Releases two owned slots (+0x7a0, +0x738), runs two cleanup calls, optionally calls sub_1415a743c(this, 0x800); returns this.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14126fe60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126fe60_self {
    unsigned char _pad_0[0x738];
    void* itemsBegin;                       // 738  src: GUESS (low)
    void* itemsEnd;                       // 740  src: GUESS (low)
    void* itemsCapacity;                       // 748  src: GUESS (low)
    unsigned char _pad_750[0x50];
    void* entriesBegin;                       // 7A0  src: GUESS (low)
    void* entriesEnd;                       // 7A8  src: GUESS (low)
    void* entriesCapacity;                       // 7B0  src: GUESS (low)
};
static_assert(sizeof(Struct_14126fe60_self) == 0x7B8, "Struct_14126fe60_self layout");
}

extern "C" void bnet_FixedVector_clear_747a0(void*);  // 1412747a0
extern "C" void std_vector_dtor_73ee0(void*);  // 141273ee0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14126fe60(void* object /* src: GUESS (low) */, char flags) {
    Struct_14126fe60_self* self = (Struct_14126fe60_self*)object;
    try {
        void* unk7A0 = self->entriesBegin;
        if (unk7A0) {
            if (g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr != 0)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk7A0);
            self->entriesBegin = 0;
            self->entriesEnd = 0;
            self->entriesCapacity = 0;
        }
        void* unk738 = self->itemsBegin;
        if (unk738) {
            if (g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr != 0)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk738);
            self->itemsBegin = 0;
            self->itemsEnd = 0;
            self->itemsCapacity = 0;
        }
        bnet_FixedVector_clear_747a0(object);
        std_vector_dtor_73ee0(object);
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(object, 0x800u);
    } catch (...) {
        throw;
    }
    return object;
}
