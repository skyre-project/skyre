// name: MagicFavoriteEntry_GetFilterFlag  // src: GUESS (confidence: medium) (reads the number filterFlag from the movie object)
// sub_140956d10: reads a numeric "filterFlag" variable from a1's object and returns it truncated to int when its tag is numeric.
#include "types/Struct_140cf5a40.h"
#include "types/MagicFavoriteEntry.h"
#include "global_names.h"
struct VObj;
extern "C" bool GFxValue_ObjectInterface_GetMember(Struct_140cf5a40* ctx, VObj* obj, void* x, char* var, bool flag);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char DAT_14196f618[];

extern "C" unsigned int sub_140956d10(MagicFavoriteEntry* a1) {
    struct Var {
        void* p;
        unsigned t;
        unsigned pad;
        double d;
    };
    unsigned int v1 = 0;
    Var v;
    v.p = 0;
    v.t = 0;
    try {
        GFxValue_ObjectInterface_GetMember(a1->unk20, (VObj*)a1->unk30, str_filterFlag, (char*)&v, (a1->unk28 & 0x8f) == 8);
        if ((v.t & 0x8f) == 3)
            v1 = (unsigned int)(int)v.d;
        if ((v.t & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease(v.p, (char*)&v, *(int**)&v.d);
    } catch (...) {
        throw;
    }
    return v1;
}
