// name: GASPointObject::SetProperties  // src: SCALEFORM_SDK (called from a matched function 0.833; declared void GASPointObject::SetProperties(GASEnvironment *,GPoint<double> const &))
#include "types/GASPointObject.h"
#include "types/GASEnvironment.h"

extern "C" void GASValue_dtor(char* a);  // 140d0be30

extern "C" void sub_140daf960(GASPointObject* pointObject /* src: GUESS (high) */, GASEnvironment* env /* src: GUESS (medium) */, double* pos /* src: GUESS (low) */) {
    struct Loc {
        char tag;
        double v;
    };
    Loc loc;
    char flag;
    char* obj = (char*)&pointObject->objectInterface;
    char* p = (char*)&(void*)env->StringContext_pContext;
    char* vt = *(char**)obj;
    loc.v = *pos;
    char* r8 = *(char**)p + 0x418;
    loc.tag = 3;
    flag = 0;
    (*(void (**)(void*, void*, void*, char*, char*))(vt + 0x50))(obj, p, r8, &loc.tag, &flag);
    GASValue_dtor(&loc.tag);
    vt = *(char**)obj;
    char* r9 = *(char**)p + 0x420;
    loc.v = pos[1];
    loc.tag = 3;
    flag = 0;
    (*(void (**)(void*, void*, void*, char*, char*))(vt + 0x50))(obj, p, r9, &loc.tag, &flag);
    GASValue_dtor(&loc.tag);
}
