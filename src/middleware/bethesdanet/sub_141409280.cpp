// name: bnet::CustomData::Value::New_Kind5  // src: GUESS (confidence: medium) (Allocates a 0x18-byte object, runs sub_141458770(obj, 5), sets vtable and +0x10=0, returns obj)
// Allocates a 0x18-byte object, runs sub_141458770(obj, 5), sets vtable and +0x10=0, returns obj.
#include "global_names.h"  // global names
extern "C" char* sub_141458770(char* a, char* b);
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char off_141B10648[];

extern "C" void** sub_141409280() {
    void** v0 = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    sub_141458770((char*)v0, (char*)5);
    v0[2] = 0;
    *v0 = off_141B10648;
    return v0;
}
