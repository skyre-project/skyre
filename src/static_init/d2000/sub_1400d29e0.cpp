// name: `dynamic initializer for 'hkbRealEventPayloadTypeInfo''  // src: LE_MAP (??__EhkbRealEventPayloadTypeInfo@@YAXXZ, matched by unique string "!hkbRealEventPayload")
// sub_1400d29e0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325c810: class name
// "hkbRealEventPayload", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6c10) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d29e0_r;
extern "C" void* GetGlobal_e6c10(void);  // 140ae6c10
extern "C" void hkbRealEventPayload_dtor_dd3d0(void);  // 140add3d0
extern "C" void sub_140add3f0(void);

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
extern "C" TypeInfoRec DAT_14325c810;

extern "C" void sub_1400d29e0(void)
{
    Opaque_1400d29e0_r* r = (Opaque_1400d29e0_r*)(GetGlobal_e6c10());
    hkbRealEventPayloadTypeInfo.name = "hkbRealEventPayload";
    hkbRealEventPayloadTypeInfo.scopedName = "!hkbRealEventPayload";
    hkbRealEventPayloadTypeInfo.ctor = hkbRealEventPayload_dtor_dd3d0;
    hkbRealEventPayloadTypeInfo.dtor = sub_140add3f0;
    hkbRealEventPayloadTypeInfo.result = r;
    hkbRealEventPayloadTypeInfo.size = 0x18;
}
