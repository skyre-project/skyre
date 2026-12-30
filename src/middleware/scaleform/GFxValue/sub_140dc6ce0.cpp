// name: GASAmpMarkerCtorFunction::GetMember  // src: SCALEFORM_SDK (slot 4 of GASAmpMarkerCtorFunction's vtable 141a370c0 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "global_names.h"

namespace {
// Struct_140dc6ce0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6ce0_a2 {
    unsigned char _pad_0[0xF0];
    unsigned char stringContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc6ce0_a2) == 0xF8, "Struct_140dc6ce0_a2 layout");
}
// Dispatch "addMarker" via strcmp; else forward to sub_140d12890; on match build marker and return 1.
extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c
extern "C" GASValue* GASValue_ctor_0bc20(void* out, void* p, void* fn);  // 140d0bc20
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890
extern "C" char GASAmpMarkerCtorFunction_AddMarker(char* a1);  // 140dc6480
extern "C" char DAT_141a36d28[];

extern "C" char sub_140dc6ce0(char* self, Struct_140dc6ce0_a2* environment, const char*** name, unsigned char* pval) {
    unsigned char valueStorage[40];
    if (crt_strcmp(**name, str_addMarker)) {
        return ((char (*)(char*, char*, const char***, unsigned char*))GASObjectInterface_GetMember)(self, (char*)environment, name, pval);
    }
    GASValue* value = GASValue_ctor_0bc20(valueStorage, &environment->stringContext, (void*)GASAmpMarkerCtorFunction_AddMarker);
    GASValue_assign(pval, (unsigned char*)value);
    GASValue_dtor((char*)valueStorage);
    return 1;
}
