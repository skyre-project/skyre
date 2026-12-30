// name: GASBlurFilterObject::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 1 matched callees agree; declared bool GASBlurFilterObject::GetMember(GASEnvironment *,GASString const &,GASValue *))
// GASBlurFilterObject::GetMember
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a3a6c0.h"
#include <stdint.h>
#include <string.h>

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890

extern "C" char sub_140de2330(GVClass_141a3a6c0* self, GASEnvironment* environment, const char*** namePtr /* src: GUESS (medium) */, GASValue* value) {
    const char* name = **namePtr;

    if (strcmp(name, "blurX") == 0) {
        float val = self->unk54;
        if (*(unsigned char*)value >= 5u)
            GASValue_DropRefs((unsigned char*)value);
        *(unsigned char*)value = 3;
        *(double*)&value->payload = val;
        return 1;
    }
    if (strcmp(name, "blurY") == 0) {
        float val = self->unk58;
        if (*(unsigned char*)value >= 5u)
            GASValue_DropRefs((unsigned char*)value);
        *(unsigned char*)value = 3;
        *(double*)&value->payload = val;
        return 1;
    }
    if (strcmp(name, "quality") == 0) {
        uint32_t q = self->unk5C;
        if (*(unsigned char*)value >= 5u)
            GASValue_DropRefs((unsigned char*)value);
        *(unsigned char*)value = 4;
        *(uint32_t*)(double*)&value->payload = q;
        return 1;
    }
    return ((char (*)(char*, char*, const char***, unsigned char*))GASObjectInterface_GetMember)((char*)self, (char*)environment, namePtr, (unsigned char*)value);
}
