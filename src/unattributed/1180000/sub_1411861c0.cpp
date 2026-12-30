// name: GFxPngReadData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.904; declared int GFxPngReadData(GFxPngContext *,unsigned char * *))
#include "task_msg_ref28_spin_guard.h"
#include <setjmp.h>

namespace {
// Struct_1411861c0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411861c0_t {
    void* pngStruct;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411861c0_t) == 0x8, "Struct_1411861c0_t layout");
}

extern "C" void png_read_image(void*, void*);  // 141197e80
extern "C" void png_read_end(void*, unsigned long long);  // 141197bf0
extern "C" int sub_1411861c0(Struct_1411861c0_t* t, void** a) {
    if (setjmp(*(jmp_buf*)t->pngStruct) != 0) return false;
    png_read_image(t->pngStruct, a);
    png_read_end(t->pngStruct, 0);
    return true;
}
