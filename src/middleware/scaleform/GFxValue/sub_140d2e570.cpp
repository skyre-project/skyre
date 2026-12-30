// name: GASExecutionContext::SetTargetOpCode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.751, 5 matched callees agree; declared void GASExecutionContext::SetTargetOpCode(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2e570: tag-dispatched resolve of a value into a record's slot at +0xE8/+0xF8, then stack pop.
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
#include "types/Struct_140d2e570.h"
#include "types/GASExecutionContext.h"

namespace {
// Struct_140d2e570_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d2e570_unk08 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d2e570_v17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2e570_v17 {
    unsigned char _pad_0[0x8];
    long long stringNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2e570_v17) == 0x10, "Struct_140d2e570_v17 layout");
}

namespace {
// Struct_140d2e570_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2e570_unk00 {
    unsigned char _pad_0[0x10];
    char* stackTop;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2e570_unk00) == 0x18, "Struct_140d2e570_unk00 layout");
}

namespace {
// Struct_140d2e570_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2e570_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d2e570_v21) == 0x20, "Struct_140d2e570_v21 layout");
}
struct Obj;
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long* GASValue_ToStringVersioned(char* v, long long* out, long long ctx, unsigned int flag);  // 140d0ef80
extern "C" void GASEnvironment_GetVariable(long long ctx, long long* out, char* presult, long long** pwithStack, long long** outv20, void* x, int y);  // 140d27e80
extern "C" unsigned char GFxCharacter_GetVersion(void* p);  // 140d35710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d2e570(GASExecutionContext* self) {
    Struct_140d2e570* unk00 = (Struct_140d2e570*)self->environment;
    void* ppnewTarget = 0;
    Struct_140d2e570_v21* varname = 0;
    alignas(8) unsigned char v17_ff[0x20];  // frame_fix: retail frame object topVal (topVal), class 20
    typedef char v17_ff_t[0x10];
    v17_ff_t& topVal = *reinterpret_cast<v17_ff_t*>(v17_ff + 0x0);
    void* presult[4];
    char ch;
    long long* targetText;
    void* unk08;
    Struct_140d2e570_v21* targetNode;
    int unk18;
    Struct_140d2e570_v21* nameNode;
    void* unkE8;
    GASEnvironment* environment;

    GASValue_ctor_0b700(topVal, (char*)unk00->unk10);
    ch = topVal[0];
    if (ch == 5)
        goto L11;
    if (ch != 7) {
        targetText = GASValue_ToStringVersioned(topVal, (long long*)&varname, (long long)self->environment, self->unk60);
        if ((unsigned char)topVal[0] >= 5)
            GASValue_DropRefs((unsigned char*)topVal);
        topVal[0] = 5;
        ((Struct_140d2e570_v17*)topVal)->stringNode = *targetText;
        ++((Struct_140d2e570_unk08*)(((Struct_140d2e570_v17*)topVal)->stringNode))->refCount;
        targetNode = varname;
        if ((targetNode->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)targetNode);
        ch = topVal[0];
    }
    if (ch == 5) {
    L11:
        GASValue_ToStringImpl(topVal, (long long*)&varname, (long long)self->environment, -1, 0);
        unk18 = varname->length;
        if ((varname->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)varname);
        if (!unk18) {
            unk08 = self->originalTarget;
            ppnewTarget = unk08;
            goto L19;
        }
        {
            char* pwithStack = (char*)self->unk38;
            Struct_140d2e570* frameEnv = (Struct_140d2e570*)self->environment;
            *(char*)presult = 0;
            GASValue_ToStringImpl((char*)frameEnv->unk10, (long long*)&varname, (long long)frameEnv, -1, 0);
            GASEnvironment_GetVariable((long long)self->environment, (long long*)&varname, (char*)presult, (long long**)pwithStack, (long long**)&ppnewTarget, 0, 0);
            nameNode = varname;
            if ((nameNode->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)nameNode);
            GASValue_dtor((char*)presult);
        }
    } else if (ch == 7) {
        unk08 = GASValue_ToASCharacter(((Struct_140d2e570_unk00*)self->environment)->stackTop, self->environment);
        ppnewTarget = unk08;
        goto L19;
    }
    unk08 = ppnewTarget;
L19:
    environment = (GASEnvironment*)self->environment;
    if (unk08) {
        *(char*)&environment->environmentFlags &= ~2u;
        unkE8 = unk08;
        environment->Target = (GFxASCharacter*)unk08;
    } else {
        unkE8 = self->originalTarget;
        *(char*)&environment->environmentFlags |= 2u;
        environment->Target = (GFxASCharacter*)unkE8;
    }
    environment->StringContext_SWFVersion = GFxCharacter_GetVersion(unkE8);
    {
        GASEnvironment* currentEnvironment = (GASEnvironment*)self->environment;
        GASValue_dtor(((Struct_140d2e570_unk00*)self->environment)->stackTop);
        *(long long*)&currentEnvironment->Stack -= 0x20;
        if ((unsigned long long)(void*)currentEnvironment->Stack < (uint64_t)currentEnvironment->Stack_pPageStart)
            GASPagedStack_GASValue_32_PopPage((long long*)&(void*)currentEnvironment->Stack);
    }
    GASValue_dtor(topVal);
}
