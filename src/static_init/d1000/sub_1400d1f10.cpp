// name: `dynamic initializer for 'hkbNamedEventPayloadTypeInfo''  // src: LE_MAP (??__EhkbNamedEventPayloadTypeInfo@@YAXXZ, matched by unique string "!hkbNamedEventPayload")
// sub_1400d1f10 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325c990: class name
// "hkbNamedEventPayload", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6970) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d1f10_r;
extern "C" void* hkbNamedEventPayload_getVtable(void);  // 140ae6970
extern "C" void hkbNamedEventPayload_dtor_dd460(void);  // 140add460
extern "C" void sub_140add480(void);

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
extern "C" TypeInfoRec DAT_14325c990;

extern "C" void sub_1400d1f10(void)
{
    Opaque_1400d1f10_r* r = (Opaque_1400d1f10_r*)(hkbNamedEventPayload_getVtable());
    hkbNamedEventPayloadTypeInfo.name = "hkbNamedEventPayload";
    hkbNamedEventPayloadTypeInfo.scopedName = "!hkbNamedEventPayload";
    hkbNamedEventPayloadTypeInfo.ctor = hkbNamedEventPayload_dtor_dd460;
    hkbNamedEventPayloadTypeInfo.dtor = sub_140add480;
    hkbNamedEventPayloadTypeInfo.result = r;
    hkbNamedEventPayloadTypeInfo.size = 0x18;
}
