// name: GFxLogBase<GFxLoadProcess>::LogWarning  // src: SCALEFORM_SDK (called from a matched function 0.718; declared void GFxLogBase<GFxLoadProcess>::LogWarning(char const *,...)const)
#include "skd_ints.h"

namespace {
// Struct_140e0ec00_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0ec00_owner {
    unsigned char _pad_0[0x18];
    char* log;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0ec00_owner) == 0x20, "Struct_140e0ec00_owner layout");
}

// Opaque_140e0ec00_vaList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0ec00_vaList;
// sub_140e0ec00: variadic forwarder; resolves owner object (a1-8, or 0x18 when a1==0), calls vfunc[1] of its +0x18 sub-object with fmt and va_list ptr.
extern "C" __int64 sub_140e0ec00(s64 ownerLink /* src: GUESS (low) */, const char* fmt /* src: GUESS (high) */, ...) {
    Opaque_140e0ec00_vaList* vaList = (Opaque_140e0ec00_vaList*)((char*)&fmt + 8);  // src: GUESS (medium)
    __int64 ownerAddr = ownerLink - 8;  // src: GUESS (low)
    if (!ownerLink)
        ownerAddr = 0x18;  // null link falls back to the fixed +0x18 slot
    Struct_140e0ec00_owner* owner = (Struct_140e0ec00_owner*)*(__int64*)ownerAddr;  // src: GUESS (medium)
    char* subObj = owner->log;  // src: GUESS (medium)
    if (subObj)
        return (*(__int64 (**)(char*, unsigned int, const char*, void*))(*(char**)subObj + 8))(subObj, 0x11, fmt, &vaList);
    return (__int64)owner;  // src: GUESS (low)
}
