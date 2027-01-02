// name: hkbNamedRealEventPayload_finishLoadedObject  // src: EXE (hkTypeInfo record 14325ca10 "hkbNamedRealEventPayload": finish function)
#include "types/hkbNamedIntEventPayload.h"
#include "global_names.h"
#include "types/hkbNamedRealEventPayload.h"
extern "C" char DAT_1419dd3f8[];
extern "C" char DAT_1419dd418[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void sub_140add490(hkbNamedIntEventPayload* a) {
    if (a) {
        *(void**)a = hkbNamedEventPayload_vftable;
        hkStringPtr_ctor_a77c0((char*)&a->name);
        *(void**)a = hkbNamedRealEventPayload_vftable;
    }
}
