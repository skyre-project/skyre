// name: bnet::Mods::GetCuratedListRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af5188 and stores the arguments; class named after the one behind it, GetCuratedListRequest)
// sub_1413598f0: ctor-like init; sets vtable, moves 16-byte src into self+0x23028, registers "Accept: application/json" header.
#include "types/Struct_14134dc00.h"
#include "global_names.h"
extern "C" char DAT_141af5188[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void* bnet_Request_AddAgentHeader_5a2e0(void* a1);  // 14135a2e0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0

extern "C" void* sub_1413598f0(Struct_14134dc00* self, int a2, void* a3, int a4, void* a5, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, a2, a3, a4, a6, a7);
    self->unk00 = bnet_Mods_GetCuratedListRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->unk21FB8);
    self->unk23028 = ((void**)a5)[0];
    self->unk23030 = ((void**)a5)[1];
    ((void**)a5)[0] = 0;
    ((void**)a5)[1] = 0;
    self->unk23038 = 0;
    bnet_Request_AddAgentHeader_5a2e0(self);
    a5 = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &a5);
    return self;
}
