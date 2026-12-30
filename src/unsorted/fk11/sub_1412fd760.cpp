// name: bnet::Library::AddEvent  // src: GUESS (confidence: medium) (passes event number, error and text to the network object's event list if the library runs)
// sub_1412fd760: forwards (a1, a2, a3) to sub_1413486a0 on *(DAT_143356608 + 0x1A70) if non-null
#include "global_names.h"  // global names

namespace {
// Struct_1412fd760_DAT_143356608: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412fd760_DAT_143356608 {
    unsigned char _pad_0[0x1A70];
    char* client;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fd760_DAT_143356608) == 0x1A78, "Struct_1412fd760_DAT_143356608 layout");
}

// Opaque_1412fd760_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412fd760_a2;

// Opaque_1412fd760_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412fd760_a3;

// Opaque_1412fd760_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412fd760_v;
extern "C" char* DAT_143356608;
extern "C" void bnet_Client_AddEvent(void* self, int unk00, void* error, const char* text);  // 1413486a0

extern "C" void sub_1412fd760(int code /* src: GUESS (low) */, Opaque_1412fd760_a2* error /* src: GUESS (medium) */, Opaque_1412fd760_a3* message /* src: GUESS (low) */) {
    Opaque_1412fd760_v* v = (Opaque_1412fd760_v*)((Struct_1412fd760_DAT_143356608*)g_bnet_Library_Create_ptr)->client;
    if (v)
        bnet_Client_AddEvent(v, code, error, (const char*)message);
}
