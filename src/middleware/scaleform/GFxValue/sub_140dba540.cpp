// name: GASDateProto::DateGetYear_Local  // src: GUESS (confidence: medium) (ActionScript getYear: the local year less 1900)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dba540: if sub_140d0c840(self,0x23) then latch (int)(*(rax+0x6c)-0x76c) into self->d8 and set state 3, else tail-call sub_140d0dd80(self,"Date").
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140dba540_rax: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dba540_rax {
    unsigned char _pad_0[0x6C];
    unsigned char year[0x4];  // 6C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dba540_rax) == 0x70, "Struct_140dba540_rax layout");
}

namespace {
// Struct_140dba540_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dba540_v5 {
    int year;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140dba540_v5) == 0x8, "Struct_140dba540_v5 layout");
}
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char DAT_141a2d528[];

extern "C" void sub_140dba540(GASFnCall* self /* src: GUESS (medium) */) {
    if (GASFnCall_CheckThisPtr(self, 0x23)) {
        Struct_140dba540_rax* rax = (Struct_140dba540_rax*)self->ThisPtr;
        GASValue* rbx = self->Result;
        Struct_140dba540_v5* unk6C = (Struct_140dba540_v5*)&rax->year;
        if (!rax)
            unk6C = (Struct_140dba540_v5*)0x8c;
        double year = unk6C->year - 0x76c;
        if ((unsigned char)(char)rbx->T >= 5)
            GASValue_DropRefs((unsigned char*)rbx);
        *(double*)&rbx->payload = year;
        rbx->T = 3;
    } else {
        GASFnCall_ThisPtrError((char*)self, str_Date, 0, 0);
    }
}
