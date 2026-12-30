// name: hkaBoneAttachment::InitTypeInfo  // src: GUESS (confidence: medium) (stores name strings, function pointers, RTTI result from sub_140bfbb80, size 0x80 into globals)
// Initializes the hkaBoneAttachment type-info record (name, "!"-name, fn ptrs, RTTI result, size 0x80).
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1400dee10_r;
extern "C" void* hkaBoneAttachment_getVtable(void);  // 140bfbb80
extern "C" char* hkaBoneAttachment_finishLoadedObject(char* self, unsigned int edx);  // 140bfafd0
extern "C" void sub_140bfb020(char* a);
extern "C" char str_141a0c1c8[];
extern "C" char str_141a0c1e0[];
extern "C" void* DAT_1432704e0;
extern "C" void* DAT_1432704e8;
extern "C" void* DAT_1432704f0;
extern "C" void* DAT_1432704f8;
extern "C" void* DAT_143270500;
extern "C" long long DAT_143270508;

extern "C" void* sub_1400dee10(void) {
    Opaque_1400dee10_r* r = (Opaque_1400dee10_r*)(hkaBoneAttachment_getVtable());
    DAT_143270500 = r;
    hkaBoneAttachmentTypeInfo = (void*)str_hkaBoneAttachment;
    DAT_1432704e8 = (void*)str_hkaBoneAttachment_2;
    DAT_1432704f0 = (void*)&hkaBoneAttachment_finishLoadedObject;
    DAT_1432704f8 = (void*)&sub_140bfb020;
    DAT_143270508 = 0x80;
    return r;
}
