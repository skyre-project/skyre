// name: hkbNamedRealEventPayload_finishLoadedObject  // src: EXE (hkTypeInfo record 14325ca10 "hkbNamedRealEventPayload": finish function)
#include "types/hkbNamedRealEventPayload.h"
extern "C" char DAT_1419dd3f8[];
extern "C" char DAT_1419dd418[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

// hkbNamedRealEventPayload ctor: base vptr, base ctor at +0x10, derived vptr
extern "C" void* sub_140add490(hkbNamedRealEventPayload* self) {
    if (self) {
        *(void**)self = DAT_1419dd3f8;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        *(void**)self = DAT_1419dd418;
        return DAT_1419dd418;
    }
    return 0;
}
