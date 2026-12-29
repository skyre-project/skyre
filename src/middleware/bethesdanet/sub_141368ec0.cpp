// name: bnet::Mods::ListContentRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af5fe0 and stores the arguments; class from base of the content list requests)
// sub_141368ec0: ctor-like init; sets vtable, moves 16-byte src pair, adds "Accept: application/json" header.
#include "types/Struct_14134dc00.h"
#include <windows.h>
#include "global_names.h"

extern "C" void bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_5e8a0(void* self);  // 14135e8a0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" char DAT_141af5fe0[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];

extern "C" void* sub_141368ec0(Struct_14134dc00* self, int a2, void* a3, int a4, const wchar_t* a5, unsigned char a6, unsigned char a7) {
    try {
        bnet_Request_ctor_d39a0(self, a2, a3, a4, a6, a7);
        self->unk00 = bnet_Mods_ListContentRequest_Base_vftable;
        JsonWriter_ctor_ffec0(&self->unk21FB8);
        self->unk23028 = *(void**)a5;
        self->unk23030 = *((void**)a5 + 1);
        *(void**)a5 = 0;
        *((void**)a5 + 1) = 0;
        self->unk23038 = 0;
        bnet_Request_AddAgentHeader_5e8a0(self);
        a5 = (const wchar_t*)wstr_ApplicationJson;
        bnet_Request_AddHeader_49740((char*)self, wstr_Accept, (void**)&a5);
    } catch (...) {
        throw;
    }
    return self;
}
