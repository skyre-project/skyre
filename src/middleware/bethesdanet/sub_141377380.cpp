// name: bnet::SimpleDownloadRequest::SimpleDownloadRequest_141377380  // src: GUESS (confidence: medium) (ctor-like init; sets vtable, runs base/member init, moves 16-byte payload from a6, adds "Accept: application/json" header; returns this)
// sub_141377380: ctor-like init; sets vtable, runs base/member init, moves 16-byte payload from a6, adds "Accept: application/json" header; returns this.
#include "types/Struct_14134b2f0.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af2038[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];

extern "C" void bnet_Request_ctor_d3800(void* self, void* a2, int a3, void* path, int a5, char a7, char a8, char a9);  // 1413d3800
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740

extern "C" void* sub_141377380(Struct_14134b2f0* self, long long a2, int port /* src: GUESS (low) */, long long path /* src: GUESS (medium) */, int a5, void* callbackRef /* src: GUESS (low) */, char a7, char a8, char a9) {
    bnet_Request_ctor_d3800(self, (void*)a2, port, (void*)path, a5, a7, a8, a9);
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    JsonWriter_ctor_ffec0(&(*(unsigned char*)&self->jsonWriter));
    unsigned long long* src = (unsigned long long*)callbackRef;
    (self->callback) = src[0];
    (self->callbackDeleter) = src[1];
    src[0] = 0;
    src[1] = 0;
    (self->unk23038) = 0;
    callbackRef = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &callbackRef);
    return self;
}
