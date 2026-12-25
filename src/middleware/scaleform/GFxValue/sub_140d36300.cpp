// name: GFxCharacter::OnEventLoad  // src: SCALEFORM_SDK (slot of a matched vtable 0.737; declared void GFxCharacter::OnEventLoad(void))
// sub_140d36300: builds {1, 0xFF000000, 0} on the stack and forwards it to vtbl[+0x100] of arg0.
#include "types/GFxCharacter.h"
extern "C" __int64 sub_140d36300(GFxCharacter* a1) {
    struct Tmp {
        long long a;
        unsigned int b;
        unsigned short c;
    };
    Tmp v;
    v.a = 1;
    v.b = 0xFF000000u;
    v.c = 0;
    return ((__int64 (*)(GFxCharacter*, void*))a1->vtbl->Unk_20)(a1, &v);
}
