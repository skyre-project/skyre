// name: GFxPlaceObject::CheckForCxForm  // src: SCALEFORM_SDK (called from a matched function 0.847; declared void GFxPlaceObject::CheckForCxForm(unsigned __int64))
// sub_140d45100: builds ref {a1+9,-1}, calls helpers, stores (count < a2-1) to a1[8]
#include "types/GFxPlaceObject.h"
struct BR;
extern "C" void GFxMatrix2D_SetIdentity(void* out);  // 140d03aa0
extern "C" int GFxStreamContext_ReadMatrix(BR* self, char* out);  // 140d78f30
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" bool sub_140d45100(GFxPlaceObject* self, unsigned long long dataSz) {
    struct Frame {
        unsigned long long v5[2];
        volatile unsigned long long v6;
        unsigned int v7;
        unsigned long long v8[3];
    } f;
    f.v5[1] = 0xFFFFFFFFFFFFFFFFULL;
    f.v5[0] = (unsigned long long)(&self->pData);
    f.v6 = 0;
    f.v7 = 0;
    GFxMatrix2D_SetIdentity(f.v8);
    unsigned long long t = f.v6;
    if (f.v7 != 0)
        t = t + 1;
    t = t + 4;
    f.v6 = t;
    GFxStreamContext_ReadMatrix((BR*)f.v5, (char*)f.v8);
    bool result = f.v6 < dataSz - 1;
    self->HasCxForm = result;
    return result;
}
