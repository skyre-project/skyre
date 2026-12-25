// name: `dynamic initializer for 'hkbNamedRealEventPayloadTypeInfo''  // src: LE_MAP (??__EhkbNamedRealEventPayloadTypeInfo@@YAXXZ, matched by unique string "!hkbNamedRealEventPayload")
// sub_1400d20b0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325ca10: class name
// "hkbNamedRealEventPayload", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae69d0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d20b0_r;
extern "C" void* hkbNamedRealEventPayload_getVtable(void);  // 140ae69d0
extern "C" void hkbNamedRealEventPayload_finishLoadedObject(void);  // 140add490
extern "C" void sub_140add4d0(void);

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
extern "C" TypeInfoRec DAT_14325ca10;

extern "C" void sub_1400d20b0(void)
{
    Opaque_1400d20b0_r* r = (Opaque_1400d20b0_r*)(hkbNamedRealEventPayload_getVtable());
    hkbNamedRealEventPayloadTypeInfo.name = "hkbNamedRealEventPayload";
    hkbNamedRealEventPayloadTypeInfo.scopedName = "!hkbNamedRealEventPayload";
    hkbNamedRealEventPayloadTypeInfo.ctor = hkbNamedRealEventPayload_finishLoadedObject;
    hkbNamedRealEventPayloadTypeInfo.dtor = sub_140add4d0;
    hkbNamedRealEventPayloadTypeInfo.result = r;
    hkbNamedRealEventPayloadTypeInfo.size = 0x20;
}
