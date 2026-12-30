// name: GASEnvironment::LocalRegisterPtr  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.935, 1 matched callees agree; declared GASValue * GASEnvironment::LocalRegisterPtr(unsigned int))
// sub_140d2b780: local-register slot lookup (stack-indexed 0x20-byte entries), with error report on out-of-range index
#include "types/GASEnvironment.h"
#include "types/GASValue.h"
#include "global_names.h"

extern "C" void GFxLogBase_GASEnvironment_LogError(void* self, const char* fmt, unsigned int idx, unsigned int count);  // 140d2b860
extern "C" char DAT_141a29558[];

extern "C" GASValue* sub_140d2b780(GASEnvironment* self, unsigned int reg) {
    unsigned long long unkD8 = self->LocalRegister_Size;
    if ((unsigned long long)reg < unkD8)
        return &((GASValue*)self->LocalRegister)[(unkD8 - (unsigned long long)reg - 1)];
    GFxLogBase_GASEnvironment_LogError(self, str_InvalidLocalRegisterStackOnlyHasEntries, reg, unkD8);
    return (GASValue*)&self->invalidRegister;
}
