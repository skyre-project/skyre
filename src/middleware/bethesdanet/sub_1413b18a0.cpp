// name: bnet::DeleteSessionTokenRequest_1413b18a0  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// sub_1413b18a0: teardown of a polymorphic object (vtable reset, callback, member/base dtors, global hook)
#include "types/Struct_14134b620.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b04770[];
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(char*);
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413b18a0(Struct_14134b620* a1) {
    if (a1) {
        a1->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
        void (*v2)(void*) = *(void (**)(void*))(&a1->unk23030);
        if (v2)
            v2(a1->unk23028);
        a1->unk23028 = 0;
        bnet_TextBuffers_Clear((void**)&a1->unk21FB8);
        bnet_Request_dtor_283c0((char*)a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((char*)a1);
        }
    }
}
