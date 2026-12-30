// name: GASMovieClipObject::TrackMemberButtonHandler  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.808; declared void GASMovieClipObject::TrackMemberButtonHandler(GASStringContext *,GASString const &,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d67440: conditional flag update on a1+0x70 via vtable predicate at a1+0x20 and sub_140d60db0.
#include "types/GASMovieClipObject.h"
#include "types/GASStringContext.h"

namespace {
// Struct_140d67440_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d67440_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d67440_p) == 0x20, "Struct_140d67440_p layout");
}

namespace {
// Struct_140d67440_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d67440_q {
    char unk00;                         // 00
    char unk01;                         // 01
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140d67440_q) == 0x8, "Struct_140d67440_q layout");
}
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned short GASMovieClipObject_GetButtonEventNameMask(void* a2, void* nameKey);  // 140d60db0

extern "C" void sub_140d67440(GASMovieClipObject* self, GASStringContext* stringContext, char** name, char deleteFlag) {
    char buffer[40];
    Struct_140d67440_p* p = (Struct_140d67440_p*)*name;
    if (p->unk18 > 2u) {
        Struct_140d67440_q* q = (Struct_140d67440_q*)p->unk00;
        if (q->unk00 == 0x6f && q->unk01 == 0x6e) {
            buffer[0] = 0;
            unsigned char ok = (*(unsigned char (**)(void*, void*, void*, char*))((char*)self->objectInterface + 0x58))(
                (char**)&self->objectInterface, stringContext, name, buffer);
            if (ok) {
                if (deleteFlag) goto L8;
            } else if (!deleteFlag) {
                goto L8;
            }
            goto FIN;
        L8: {
            short eventMask = GASMovieClipObject_GetButtonEventNameMask(stringContext, name);
            if (eventMask) {
                short unk70 = self->ButtonEventMask;
                if (deleteFlag)
                    self->ButtonEventMask = unk70 & ~eventMask;
                else
                    self->ButtonEventMask = eventMask | unk70;
            }
        }
        FIN:
            GASValue_dtor(buffer);
            return;
        }
    }
}
