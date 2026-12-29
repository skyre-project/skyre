// name: hkbNamedIntEventPayload_finishLoadedObject  // src: EXE (hkTypeInfo record 14325ca90 "hkbNamedIntEventPayload": finish function)
// sub_140add4e0: hkbNamedIntEventPayload teardown (vptr swap around member dtor at +0x10), null-guarded
#include "types/hkbNamedIntEventPayload.h"
#include "global_names.h"
extern "C" char DAT_1419dd3f8[];
extern "C" char DAT_1419dd438[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void sub_140add4e0(hkbNamedIntEventPayload* a) {
    if (a) {
        *(void**)a = hkbNamedEventPayload_vftable;
        hkStringPtr_ctor_a77c0((char*)&a->name);
        *(void**)a = hkbNamedIntEventPayload_vftable;
    }
}
