// name: MagicFavoriteEntry_GetFilterFlag  // src: GUESS (confidence: medium) (reads the number filterFlag from the movie object)
// sub_140956d10: reads a numeric "filterFlag" variable from a1's object and returns it truncated to int when its tag is numeric.
#include "types/GFxValue__ObjectInterface.h"
#include "types/MagicFavoriteEntry.h"
#include "global_names.h"
struct VObj;
extern "C" bool GFxValue_ObjectInterface_GetMember(GFxValue__ObjectInterface* ctx, VObj* obj, void* x, char* var, bool flag);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char DAT_14196f618[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140956d10(MagicFavoriteEntry* favoriteEntry /* src: GUESS (medium) */) {
    struct Var {
        void* p;
        unsigned t;
        unsigned pad;
        double d;
    };
    unsigned int filterResult = 0;
    Var v;
    v.p = 0;
    v.t = 0;
    try {
        GFxValue_ObjectInterface_GetMember(favoriteEntry->unk20, (VObj*)favoriteEntry->unk30, str_filterFlag, (char*)&v, (favoriteEntry->unk28 & 0x8f) == 8);
        if ((v.t & 0x8f) == 3)
            filterResult = (unsigned int)(int)v.d;
        if ((v.t & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease(v.p, (char*)&v, *(int**)&v.d);
    } catch (...) {
        throw;
    }
    return filterResult;
}
