// name: hkHingeConstraintCinfo::`scalar deleting destructor'  // src: LE_MAP (??_GhkHingeConstraintCinfo@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
#include <windows.h>
#include "global_names.h"

extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141864f48[];

extern "C" char* sub_1407f5330(char* a1, char a2) {
    try {
        *(char**)a1 = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData(a1, 0);
        if ((a2 & 1) != 0)
            ((void (*)(char*, int))operator_delete_sized)(a1, 0x28);
    } catch (...) {
        throw;
    }
    return a1;
}
