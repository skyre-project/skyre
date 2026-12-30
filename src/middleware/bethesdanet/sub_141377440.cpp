// name: bnet::SimpleDownloadRequest::SimpleDownloadRequest_141377440  // src: GUESS (confidence: medium) (Constructor: vtable set, member init, move 16-byte source pair, call Accept header setter)
// Constructor: vtable set, member init, move 16-byte source pair, call Accept header setter.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_141377440_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141377440_a1 {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    void* error;                     // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_141377440_a1) == 0x23040, "Struct_141377440_a1 layout");
}

extern "C" void bnet_Request_ctor_d3800(char* self, void* a2, int a3, void* path, int a5, char a7, char a8, char a9);  // 1413d3800
extern "C" void JsonWriter_ctor_ffec0(char* p);  // 1412ffec0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" char DAT_141afb810[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];

extern "C" void* sub_141377440(Struct_141377440_a1* self, long long a2, int port /* src: GUESS (low) */, long long path /* src: GUESS (medium) */, int a5, void* callbackRef /* src: GUESS (low) */, char a7, char a8, char a9) {
    bnet_Request_ctor_d3800((char*)self, (void*)a2, port, (void*)path, a5, a7, a8, a9);
    self->vtbl = bnet_DownloadRequest_Base_vftable;
    JsonWriter_ctor_ffec0((char*)&self->jsonWriter);
    self->callback = *(void**)callbackRef;
    self->callbackDeleter = ((void**)callbackRef)[1];
    ((void**)callbackRef)[0] = 0;
    ((void**)callbackRef)[1] = 0;
    self->error = 0;
    callbackRef = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &callbackRef);
    return self;
}
