#include "global_names.h"
// name: hkpSerializedAgentNnEntry_getVtable  // src: EXE (hkTypeInfo record 143265f80 "hkpSerializedAgentNnEntry": its vtable comes from this function)
// sub_140b9ca20 -- Havok class "get vtable" helper: finish-loading temporary on the stack (member ctor sub_140b70380 at
// +0x40 of the object) and return its vptr 0x1419fa800.
extern "C" char DAT_1419fa800[];
extern "C" void* sub_140b70380(void* member, int finishFlag);

extern "C" void* sub_140b9ca20() {
    char t[0x198];  // retail stack frame (object at rsp+0x20)
    sub_140b70380(&t[0x60], 0);
    return hkpSerializedAgentNnEntry_vftable;
}
