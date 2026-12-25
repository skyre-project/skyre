// name: `dynamic initializer for 'hkbStringEventPayloadTypeInfo''  // src: LE_MAP (??__EhkbStringEventPayloadTypeInfo@@YAXXZ, matched by unique string "!hkbStringEventPayload")
// sub_1400d3f00 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325c910: class name
// "hkbStringEventPayload", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6ec0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3f00_r;
extern "C" void* hkbStringEventPayload_getVtable(void);  // 140ae6ec0
extern "C" void hkbStringEventPayload_dtor_dd430(void);  // 140add430
extern "C" void sub_140add450(void);

namespace {
struct TypeInfoRec {
    const char* name;
    const char* scopedName;
    void (*ctor)(void);
    void (*dtor)(void);
    void* result;
    unsigned long long size;
};
}
extern "C" TypeInfoRec DAT_14325c910;

extern "C" void sub_1400d3f00(void)
{
    Opaque_1400d3f00_r* r = (Opaque_1400d3f00_r*)(hkbStringEventPayload_getVtable());
    hkbStringEventPayloadTypeInfo.name = "hkbStringEventPayload";
    hkbStringEventPayloadTypeInfo.scopedName = "!hkbStringEventPayload";
    hkbStringEventPayloadTypeInfo.ctor = hkbStringEventPayload_dtor_dd430;
    hkbStringEventPayloadTypeInfo.dtor = sub_140add450;
    hkbStringEventPayloadTypeInfo.result = r;
    hkbStringEventPayloadTypeInfo.size = 0x18;
}
