// name: GASMovieClipObject::ActsAsButton  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875; declared bool GASMovieClipObject::ActsAsButton(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5b6a0: linked-list walk over +0x30 nodes with vfunc(+0x20) == 0xB search; returns 1/0 per flags.
#include "types/GASMovieClipObject.h"
#include "types/Struct_140d5b6a0.h"

extern "C" char sub_140d5b6a0(GASMovieClipObject* self) {
    Struct_140d5b6a0* i = (Struct_140d5b6a0*)self;
    if (self->ButtonEventMask == 0) {
        for (;;) {
            if (i->unk72 != 0)
                break;
            char** linkSlot = (char**)&i->prototype;
            i = (Struct_140d5b6a0*)i->prototype;
            for (;;) {
                if (!i)
                    return 0;
                char* obj = *(char**)linkSlot + 0x20;
                if ((*(unsigned int (**)(void*))(*(char**)obj + 0x10))(obj) == 0xB)
                    break;
                i = (Struct_140d5b6a0*)i->prototype;
            }
            if (i->unk70 == 0)
                continue;
            break;
        }
    }
    return 1;
}
