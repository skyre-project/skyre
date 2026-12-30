// name: GASObjectProto::ToString  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 3 matched callees agree; declared static void GASObjectProto::ToString(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0f9e0: vtable-dispatched slot update of a1[1] from a1[6]->+0xF0 table or a temp lookup
#include "types/GASValue.h"
#include "types/GASObjectInterface.h"
#include "types/Struct_140d0d0d0.h"
#include "types/GASFnCall.h"
#include "types/GFxTaggedValueSlot.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d0f9e0_rdi: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0f9e0_rdi {
    unsigned char _pad_0[0x2A8];
    void* functionText;  // 2A8  src: GUESS (low)
    unsigned char _pad_2B0[0x8];
    void* objectText;  // 2B8  src: GUESS (low)
};
static_assert(sizeof(Struct_140d0f9e0_rdi) == 0x2C0, "Struct_140d0f9e0_rdi layout");
}

namespace {
// Struct_140d0f9e0_rbx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0f9e0_rbx {
    unsigned char _pad_0[0x8];
    void* stringNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0f9e0_rbx) == 0x10, "Struct_140d0f9e0_rbx layout");
}

namespace {
// Struct_140d0f9e0_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0f9e0_r {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0f9e0_r) == 0x14, "Struct_140d0f9e0_r layout");
}

namespace {
// Struct_140d0f9e0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0f9e0_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0f9e0_v12) == 0x14, "Struct_140d0f9e0_v12 layout");
}
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bc90(char* a, __int64 b);  // 140d0bc90
extern "C" void* GASValue_GetCharacterNamePath(void* a, void* b);  // 140d0cf70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d0f9e0(GASFnCall* fnCall) {
    if (((unsigned (*)(GASObjectInterface*))fnCall->ThisPtr->vtbl->GASObjectInterface_02)(fnCall->ThisPtr) == 0x17) {
        Struct_140d0f9e0_rbx* rbx = (Struct_140d0f9e0_rbx*)fnCall->Result;
        Struct_140d0f9e0_rdi* rdi = (Struct_140d0f9e0_rdi*)*(char**)&fnCall->Env->StringContext_pContext;
        if ((unsigned char)*(char*)rbx >= 5) GASValue_DropRefs((GASValue*)rbx);
        *(char*)rbx = 5;
        Struct_140d0f9e0_r* r = (Struct_140d0f9e0_r*)rdi->functionText;
        rbx->stringNode = r;
        ++r->refCount;
    } else if (((unsigned (*)(GASObjectInterface*))fnCall->ThisPtr->vtbl->GASObjectInterface_02)(fnCall->ThisPtr) - 2 > 3) {
        Struct_140d0f9e0_rbx* rbx = (Struct_140d0f9e0_rbx*)fnCall->Result;
        Struct_140d0f9e0_rdi* rdi = (Struct_140d0f9e0_rdi*)*(char**)&fnCall->Env->StringContext_pContext;
        if ((unsigned char)*(char*)rbx >= 5) GASValue_DropRefs((GASValue*)rbx);
        *(char*)rbx = 5;
        Struct_140d0f9e0_r* r = (Struct_140d0f9e0_r*)rdi->objectText;
        rbx->stringNode = r;
        ++r->refCount;
    } else {
        char buf[40];
        __int64 thisObject = (long long)fnCall->ThisPtr;
        __int64 characterBase = thisObject - 0x98;
        if (!thisObject) characterBase = 0;
        GFxTaggedValueSlot* value = GASValue_ctor_0bc90(buf, characterBase);
        Struct_140d0d0d0* characterNamePath = (Struct_140d0d0d0*)GASValue_GetCharacterNamePath(value, fnCall->Env);
        GASValue* rb = fnCall->Result;
        if ((unsigned char)(char)rb->T >= 5) GASValue_DropRefs(rb);
        rb->T = 5;
        Struct_140d0f9e0_v12* unk00 = (Struct_140d0f9e0_v12*)characterNamePath->unk00;
        rb->payload = unk00;
        ++unk00->refCount;
        GASValue_dtor(buf);
    }
}
