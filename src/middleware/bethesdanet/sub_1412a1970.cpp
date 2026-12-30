// name: bnet::FixedVector<0x60>::~FixedVector  // src: GUESS (confidence: medium) (Clears a 0x60-stride entry array and releases the head block via the DAT_143356370 free hook)
// Clears a 0x60-stride entry array and releases the head block via the DAT_143356370 free hook.
#include "global_names.h"  // global names

namespace {
// Struct_1412a1970_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a1970_a1 {
    unsigned char _pad_0[0x78];
    unsigned char hasValue[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412a1970_a1) == 0x80, "Struct_1412a1970_a1 layout");
}
extern "C" void* std_Destroy_range_a32d0(void* p, char* first, char* last);  // 1412a32d0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412a1970(void* p) {
    Struct_1412a1970_a1* self = (Struct_1412a1970_a1*)p;
    if (((unsigned long long*)self)[0] == ((unsigned long long*)self)[1]) {
        unsigned long long i = 0;
        if (((unsigned long long*)self)[3]) {
            char* b = (char*)&self->hasValue;
            do {
                if (*b)
                    *b = 0;
                void* q = *(void**)(b - 0x40);
                if (q) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        void* f = g_bnet_ModDetails_dtor_ptr;
                        if (f)
                            ((void (*)(void*))f)(q);
                    }
                    *(unsigned long long*)(b - 0x40) = 0;
                    *(unsigned long long*)(b - 0x38) = 0;
                    *(unsigned long long*)(b - 0x30) = 0;
                }
                ++i;
                b += 0x60;
            } while (i < ((unsigned long long*)self)[3]);
        }
    } else {
        std_Destroy_range_a32d0(p, (char*)((unsigned long long*)self)[0], (char*)((unsigned long long*)self)[1]);
        ((unsigned long long*)self)[1] = ((unsigned long long*)self)[0];
    }
    ((unsigned long long*)self)[3] = 0;
    if (((unsigned long long*)self)[0]) {
        std_Destroy_range_a32d0(p, (char*)((unsigned long long*)self)[0], (char*)((unsigned long long*)self)[1]);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)((void*)((unsigned long long*)self)[0]);
        }
        ((unsigned long long*)self)[0] = 0;
        ((unsigned long long*)self)[1] = 0;
        ((unsigned long long*)self)[2] = 0;
    }
}
