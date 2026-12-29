// name: NiNPShortPoint3::GetZERO  // src: GUESS (confidence: high) (returns a lazily made static triple of zero shorts copied into object bounds; LE and FO4 name)
// sub_1402792b0 -- function-local static singleton (zero-init 6-byte struct), hand-expanded thread-safe-static guard (CRT _Init_thread_header/footer by VA).
#include "global_names.h"  // global names

namespace {
// Struct_1402792b0_DAT_1431a54a8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402792b0_DAT_1431a54a8 {
    unsigned char _pad_0[0x4];
    short unk04;  // 04
};
static_assert(sizeof(Struct_1402792b0_DAT_1431a54a8) == 0x6, "Struct_1402792b0_DAT_1431a54a8 layout");
}
extern "C" int DAT_1431a54b0;
extern "C" char DAT_1431a54a8[];
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(void*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void*);  // 1415a7cac
extern "C" void* sub_1402792b0() {
    // Run the zero-init only once: the guard word is set to -1 when initialization completes.
    if (_Init_thread_epoch < GetSingleton_guard) {
        crt_Init_thread_header(&GetSingleton_guard);
        if (GetSingleton_guard == -1) {
            *(int*)GetSingleton_static_data = 0;
            ((Struct_1402792b0_DAT_1431a54a8*)GetSingleton_static_data)->unk04 = 0;
            crt_Init_thread_footer(&GetSingleton_guard);
            return GetSingleton_static_data;
        }
    }
    return GetSingleton_static_data;
}
