// name: scePad_CloseDeviceRecord  // src: GUESS (confidence: medium) (closes the handles of a 0x1E8-byte device record and clears it)
// sub_140ea5ba0: release handle/buffer in a 0x1E8-byte record and zero it (returns memset result).
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
// Opaque_140ea5ba0_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ea5ba0_v2;
// Opaque_140ea5ba0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ea5ba0_result;

namespace {
// Struct_140ea5ba0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea5ba0_a1 {
    void* buffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* handle;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    char isExternalHandle;  // 28  src: GUESS (low)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140ea5ba0_a1) == 0x30, "Struct_140ea5ba0_a1 layout");
}

extern "C" void* crt_memset(void* p, int c, size_t n);  // 1415a97f8
extern "C" void (*DAT_143280d90)(void*);
extern "C" __declspec(dllimport) void free(void* p);

extern "C" void* sub_140ea5ba0(Struct_140ea5ba0_a1* object /* src: GUESS (low) */) {
    Opaque_140ea5ba0_result* result;
    if (object) {
        if (!object->isExternalHandle)
            CloseHandle(object->handle);
        Opaque_140ea5ba0_v2* unk00 = (Opaque_140ea5ba0_v2*)(object->buffer);
        if (unk00) {
            if (g_scePad_Shutdown_data)
                g_scePad_Shutdown_data(unk00);
            else
                free(unk00);
        }
        return crt_memset(object, 0, 0x1E8);
    }
    return result;
}
