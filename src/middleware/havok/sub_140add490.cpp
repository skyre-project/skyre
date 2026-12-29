// name: hkbNamedRealEventPayload_finishLoadedObject  // src: EXE (hkTypeInfo record 14325ca10 "hkbNamedRealEventPayload": finish function)
#include "types/hkbNamedRealEventPayload.h"
#include "global_names.h"
extern "C" char DAT_1419dd3f8[];
extern "C" char DAT_1419dd418[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

// hkbNamedRealEventPayload ctor: base vptr, base ctor at +0x10, derived vptr
extern "C" void* sub_140add490(hkbNamedRealEventPayload* self) {
    if (self) {
        *(void**)self = hkbNamedEventPayload_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        *(void**)self = hkbNamedRealEventPayload_vftable;
        return hkbNamedRealEventPayload_vftable;
    }
    return 0;
}
