// name: `dynamic initializer for 'hkbNamedStringEventPayloadTypeInfo''  // src: LE_MAP (??__EhkbNamedStringEventPayloadTypeInfo@@YAXXZ, matched by unique string "!hkbNamedStringEventPayload")
// sub_1400d2180 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325cb10: class name
// "hkbNamedStringEventPayload", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6a00) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d2180_r;
extern "C" void* hkbNamedStringEventPayload_getVtable(void);  // 140ae6a00
extern "C" void hkbNamedStringEventPayload_finishLoadedObject(void);  // 140add530
extern "C" void sub_140add580(void);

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
extern "C" TypeInfoRec DAT_14325cb10;

extern "C" void sub_1400d2180(void)
{
    Opaque_1400d2180_r* r = (Opaque_1400d2180_r*)(hkbNamedStringEventPayload_getVtable());
    hkbNamedStringEventPayloadTypeInfo.name = "hkbNamedStringEventPayload";
    hkbNamedStringEventPayloadTypeInfo.scopedName = "!hkbNamedStringEventPayload";
    hkbNamedStringEventPayloadTypeInfo.ctor = hkbNamedStringEventPayload_finishLoadedObject;
    hkbNamedStringEventPayloadTypeInfo.dtor = sub_140add580;
    hkbNamedStringEventPayloadTypeInfo.result = r;
    hkbNamedStringEventPayloadTypeInfo.size = 0x20;
}
