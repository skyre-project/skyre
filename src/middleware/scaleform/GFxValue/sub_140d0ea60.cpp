// name: GASValue::ToResolveHandler  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.873, 1 matched callees agree; declared GASFunctionRef GASValue::ToResolveHandler(void)const)
#include "types/GFxValueTaggedSlot.h"
#include "types/Struct_140d0da30.h"
#include "types/GASValue.h"
#include <windows.h>
// Opaque_140d0ea60_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d0ea60_r;
extern "C" void GASFunctionRefBase_SetLocalFrame(GFxValueTaggedSlot* v, char* ref, char weak);  // 140d17890
extern "C" GFxValueTaggedSlot* sub_140d0ea60(GASValue* source /* src: GUESS (high) */, GFxValueTaggedSlot* handler /* src: GUESS (low) */) {
    char c = source->T;
    handler->type = 0;
    if (c == 0xC) {
        Struct_140d0da30* p = (Struct_140d0da30*)source->payload;
        *(void**)&handler->objectInterface = p;
        if (!(handler->type & 2)) {
            if (p)
                p->unk10 = (p->unk10 + 1) & 0x8fffffffu;
        }
        *(void**)&handler->value = 0;
        Opaque_140d0ea60_r* r = (Opaque_140d0ea60_r*)source->localFrame;
        if (r) {
            GASFunctionRefBase_SetLocalFrame(handler, (char*)r, (char)source->weakFlags & 1);
            return handler;
        }
    } else {
        *(void**)&handler->objectInterface = 0;
        *(void**)&handler->value = 0;
    }
    return handler;
}
