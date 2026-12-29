// name: hkbNamedStringEventPayload_finishLoadedObject  // src: EXE (hkTypeInfo record 14325cb10 "hkbNamedStringEventPayload": finish function)
// sub_140add530: hkbNamedStringEventPayload-style ctor; sets vptrs and inits two sub-objects (+0x10, +0x18)
#include "types/hkbNamedStringEventPayload.h"
#include "global_names.h"
extern "C" char DAT_1419dd3f8[];
extern "C" char DAT_1419dd458[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" char* sub_140add530(hkbNamedStringEventPayload* self, int arg) {
    if (!self)
        return 0;
    *(void**)self = hkbNamedEventPayload_vftable;
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)&self->name, arg);
    *(void**)self = hkbNamedStringEventPayload_vftable;
    return ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)&self->data, arg);
}
