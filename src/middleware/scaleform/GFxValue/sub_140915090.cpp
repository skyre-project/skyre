// name: ItemList_Item::GetFilterFlag  // src: GUESS (confidence: medium) (reads the number filterFlag from the entry's movie object)
#include "types/GFxValue__ObjectInterface.h"
#include "types/ContainerMenuItemEntry.h"
#include "global_names.h"
struct VObj;
extern "C" bool GFxValue_ObjectInterface_GetMember(GFxValue__ObjectInterface* ctx, VObj* obj, void* x, char* var, bool flag);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char DAT_14196f618[];

namespace {
struct FilterVar {
    void* p;
    unsigned int flags;
    double val;
};
}

extern "C" unsigned int sub_140915090(ContainerMenuItemEntry* entry /* src: GUESS (high) */) {
    unsigned int r = 0;
    FilterVar v;
    v.p = 0;
    v.flags = 0;
    GFxValue_ObjectInterface_GetMember(entry->objectInterface, (VObj*)entry->menuObject, str_filterFlag, (char*)&v, (entry->refHandle & 0x8F) == 8);
    if ((v.flags & 0x8F) == 3)
        r = (unsigned int)(int)v.val;
    if ((v.flags & 0x40) != 0)
        GFxValue_ObjectInterface_ObjectRelease(v.p, (char*)&v, (int*)*(long long*)&v.val);
    return r;
}
