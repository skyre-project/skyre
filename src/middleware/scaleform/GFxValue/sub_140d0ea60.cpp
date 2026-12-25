// name: GASValue::ToResolveHandler  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.873, 1 matched callees agree; declared GASFunctionRef GASValue::ToResolveHandler(void)const)
#include "types/GFxValueTaggedSlot.h"
#include "types/Struct_140d0da30.h"
#include "types/GASValue.h"
#include <windows.h>
// Opaque_140d0ea60_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d0ea60_r;
extern "C" void GASFunctionRefBase_SetLocalFrame(GFxValueTaggedSlot* v, char* ref, char weak);  // 140d17890
extern "C" GFxValueTaggedSlot* sub_140d0ea60(GASValue* a1, GFxValueTaggedSlot* a2) {
    char c = a1->T;
    a2->type = 0;
    if (c == 0xC) {
        Struct_140d0da30* p = (Struct_140d0da30*)a1->unk08;
        *(void**)&a2->objectInterface = p;
        if (!(a2->type & 2)) {
            if (p)
                p->unk10 = (p->unk10 + 1) & 0x8fffffffu;
        }
        *(void**)&a2->value = 0;
        Opaque_140d0ea60_r* r = (Opaque_140d0ea60_r*)a1->unk10;
        if (r) {
            GASFunctionRefBase_SetLocalFrame(a2, (char*)r, (char)a1->unk18 & 1);
            return a2;
        }
    } else {
        *(void**)&a2->objectInterface = 0;
        *(void**)&a2->value = 0;
    }
    return a2;
}
