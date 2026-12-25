// name: hkxMesh::UserChannelInfo::InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, two function pointers, and size 0x30; a one-shot static )
// sub_1400e2820: init hkxMesh::UserChannelInfo type-info record (name, !name, 2 fn ptrs, f(), size 0x30)
#include "global_names.h"  // global names
extern "C" long long hkxMeshUserChannelInfo_getVtable();  // 140c49790
extern "C" char* hkxMeshUserChannelInfo_finishLoadedObject(char* p, unsigned int v);  // 140c477a0
extern "C" void sub_140c477f0(char* a);
extern "C" char desc_141a15ae8[];
extern "C" char desc_141a15b00[];
extern "C" void* DAT_143272b40;
extern "C" void* DAT_143272b48;
extern "C" void* DAT_143272b50;
extern "C" void* DAT_143272b58;
extern "C" long long DAT_143272b60;
extern "C" long long DAT_143272b68;

extern "C" long long sub_1400e2820() {
    long long r = hkxMeshUserChannelInfo_getVtable();
    hkxMeshUserChannelInfoTypeInfo = (void*)desc_141a15ae8;
    DAT_143272b48 = (void*)desc_141a15b00;
    DAT_143272b50 = (void*)hkxMeshUserChannelInfo_finishLoadedObject;
    DAT_143272b58 = (void*)sub_140c477f0;
    DAT_143272b68 = 0x30;
    DAT_143272b60 = r;
    return r;
}
