// name: bnet::StartFileDownload  // src: GUESS (confidence: medium) (allocate 0x23050-byte request object, construct, and submit to manager +0x1A70)
// Reconstructs sub_1412ef960: allocate 0x23050-byte request object, construct, and submit to manager +0x1A70.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ef960_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ef960_mgr {
    unsigned char _pad_0[0x1A70];
    char* unk1A70;  // 1A70
};
static_assert(sizeof(Struct_1412ef960_mgr) == 0x1A78, "Struct_1412ef960_mgr layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_FileDownloadRequest_ctor_78260(char* a1, void* a2, char* a3, char* a4, char* a5);  // 141378260
extern "C" void* bnet_DeleteObject_ede90(void* p);  // 1412ede90
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0

namespace {
struct ScopedPtr {
    void* ptr;
    void* (*del)(void*);
    ~ScopedPtr() {
        if (del)
            del(ptr);
    }
};
}  // namespace

extern "C" void* sub_1412ef960(void* a1, void* a2, char* a3, char* a4, char* a5) {
    char* mem = (char*)g_bnet_ModDetails_dtor_pItem(0x23050);
    ScopedPtr sp;
    sp.ptr = bnet_FileDownloadRequest_ctor_78260(mem, a2, a3, a4, a5);
    sp.del = &bnet_DeleteObject_ede90;
    Struct_1412ef960_mgr* mgr = (Struct_1412ef960_mgr*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(mgr->unk1A70, a1, &sp);
    return a1;
}
