// name: `dynamic initializer for 'hkbNamedIntEventPayloadTypeInfo''  // src: LE_MAP (??__EhkbNamedIntEventPayloadTypeInfo@@YAXXZ, matched by unique string "!hkbNamedIntEventPayload")
// sub_1400d1fe0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325ca90: class name
// "hkbNamedIntEventPayload", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae69a0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d1fe0_r;
extern "C" void* hkbNamedIntEventPayload_getVtable(void);  // 140ae69a0
extern "C" void hkbNamedIntEventPayload_finishLoadedObject(void);  // 140add4e0
extern "C" void sub_140add520(void);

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
extern "C" TypeInfoRec DAT_14325ca90;

extern "C" void sub_1400d1fe0(void)
{
    Opaque_1400d1fe0_r* r = (Opaque_1400d1fe0_r*)(hkbNamedIntEventPayload_getVtable());
    hkbNamedIntEventPayloadTypeInfo.name = "hkbNamedIntEventPayload";
    hkbNamedIntEventPayloadTypeInfo.scopedName = "!hkbNamedIntEventPayload";
    hkbNamedIntEventPayloadTypeInfo.ctor = hkbNamedIntEventPayload_finishLoadedObject;
    hkbNamedIntEventPayloadTypeInfo.dtor = sub_140add520;
    hkbNamedIntEventPayloadTypeInfo.result = r;
    hkbNamedIntEventPayloadTypeInfo.size = 0x20;
}
