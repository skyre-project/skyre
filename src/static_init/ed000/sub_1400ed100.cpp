// name: InitStaticTableAndRegisterAtexit  // src: GUESS (confidence: medium) (memsets a 0xC20-byte global, zeroes fields, stores a table pointer, then tail-calls atexit with a cl)
// sub_1400ed100: memset 0xC20 bytes at DAT_143337af8, zero fields, store table ptr, tail-call atexit-style registrar.
#include "global_names.h"  // global names

namespace {
// Struct_1400ed100_DAT_143337af8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400ed100_DAT_143337af8 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    char* unk10;                        // 10
    unsigned char _pad_18[0xC00];
    long long unkC18;                   // C18
};
static_assert(sizeof(Struct_1400ed100_DAT_143337af8) == 0xC20, "Struct_1400ed100_DAT_143337af8 layout");
}
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void sub_1417b4fc0(void);
extern "C" char DAT_143337af8[];
extern "C" char DAT_1420d2400[];

extern "C" int sub_1400ed100(void) {
    crt_memset(g_HavokThreadMemorySink_ProcessEvent_data_2, 0, 0xC20u);
    *(long long*)((Struct_1400ed100_DAT_143337af8*)g_HavokThreadMemorySink_ProcessEvent_data_2)->unk04 = 0;
    ((Struct_1400ed100_DAT_143337af8*)g_HavokThreadMemorySink_ProcessEvent_data_2)->unk0C = 0;
    ((Struct_1400ed100_DAT_143337af8*)g_HavokThreadMemorySink_ProcessEvent_data_2)->unkC18 = 0;
    ((Struct_1400ed100_DAT_143337af8*)g_HavokThreadMemorySink_ProcessEvent_data_2)->unk10 = DAT_1420d2400;
    return crt_atexit(sub_1417b4fc0);
}
